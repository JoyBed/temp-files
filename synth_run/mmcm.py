import gzip,json,sys
# 75/70 MHz MMCM settings (same as nr4..nr7)
RP=json.loads('{"u_mmcm": {"CLKFBOUT_MULT_F": "11.875000", "CLKOUT0_DIVIDE_F": "10.000000", "DIVCLK_DIVIDE": "00000000000000000000000000000010"}, "u_mmcm_c": {"CLKFBOUT_MULT_F": "14.000000", "CLKOUT0_DIVIDE_F": "12.500000", "DIVCLK_DIVIDE": "00000000000000000000000000000010"}, "u_mmcm_v": {"CLKFBOUT_MULT_F": "9.000000", "CLKOUT0_DIVIDE_F": "15.000000", "DIVCLK_DIVIDE": "00000000000000000000000000000001"}}')
d=json.load(open(sys.argv[1]))
m=d['modules']; t=m[[k for k,v in m.items() if 'top' in v.get('attributes',{})][0]]
n=0
for name,c in t['cells'].items():
    if name in RP:
        c['parameters'].update(RP[name]); n+=1
print('mmcm cells',n)
with gzip.open(sys.argv[2],'wt',compresslevel=6) as f: json.dump(d,f)
