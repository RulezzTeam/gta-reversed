_Part 4 of 4_ | [Previous part](NVEventJNIInit_0x4281d0_3.md)

---

    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB96
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB100
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB104
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB108
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB112
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB116
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB115
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB117
    BB117 -->|"fallthrough"| BB120
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB124
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB123
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB125
    BB125 -->|"fallthrough"| BB128
    BB126 -->|"branch false"| BB128
    BB126 -->|"branch true"| BB127
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB129
    BB129 -->|"fallthrough"| BB132
    BB130 -->|"branch false"| BB132
    BB130 -->|"branch true"| BB131
    BB131 -->|"fallthrough"| BB132
    BB132 -->|"branch false"| BB134
    BB132 -->|"branch true"| BB133
    BB133 -->|"fallthrough"| BB136
    BB134 -->|"branch false"| BB136
    BB134 -->|"branch true"| BB135
    BB135 -->|"fallthrough"| BB136
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB137
    BB137 -->|"fallthrough"| BB140
    BB138 -->|"branch false"| BB140
    BB138 -->|"branch true"| BB139
    BB139 -->|"fallthrough"| BB140
    BB140 -->|"branch false"| BB142
    BB140 -->|"branch true"| BB141
    BB141 -->|"fallthrough"| BB144
    BB142 -->|"branch false"| BB144
    BB142 -->|"branch true"| BB143
    BB143 -->|"fallthrough"| BB144
    BB144 -->|"branch false"| BB146
    BB144 -->|"branch true"| BB145
    BB145 -->|"fallthrough"| BB148
    BB146 -->|"branch false"| BB148
    BB146 -->|"branch true"| BB147
    BB147 -->|"fallthrough"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 139 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4281d0 | 0x428200 | 0 | 2 |
| 1 | 0x428204 | 0x42821c | 1 | 2 |
| 2 | 0x428220 | 0x428238 | 1 | 1 |
| 3 | 0x42823c | 0x428254 | 2 | 1 |
| 4 | 0x428258 | 0x4282d0 | 2 | 2 |
| 5 | 0x4282fc | 0x428304 | 1 | 1 |
| 6 | 0x4282d4 | 0x4282ec | 1 | 2 |
| 7 | 0x4282f0 | 0x4282f8 | 1 | 1 |
| 8 | 0x428308 | 0x428334 | 3 | 2 |
| 9 | 0x428360 | 0x428368 | 1 | 1 |
| 10 | 0x428338 | 0x428350 | 1 | 2 |
| 11 | 0x428354 | 0x42835c | 1 | 1 |
| 12 | 0x42836c | 0x428398 | 3 | 2 |
| 13 | 0x4283c4 | 0x4283cc | 1 | 1 |
| 14 | 0x42839c | 0x4283b4 | 1 | 2 |
| 15 | 0x4283b8 | 0x4283c0 | 1 | 1 |
| 16 | 0x4283d0 | 0x4283fc | 3 | 2 |
| 17 | 0x428428 | 0x428430 | 1 | 1 |
| 18 | 0x428400 | 0x428418 | 1 | 2 |
| 19 | 0x42841c | 0x428424 | 1 | 1 |
| 20 | 0x428434 | 0x428460 | 3 | 2 |
| 21 | 0x42848c | 0x428494 | 1 | 1 |
| 22 | 0x428464 | 0x42847c | 1 | 2 |
| 23 | 0x428480 | 0x428488 | 1 | 1 |
| 24 | 0x428498 | 0x4284c4 | 3 | 2 |
| 25 | 0x4284f0 | 0x4284f8 | 1 | 1 |
| 26 | 0x4284c8 | 0x4284e0 | 1 | 2 |
| 27 | 0x4284e4 | 0x4284ec | 1 | 1 |
| 28 | 0x4284fc | 0x428528 | 3 | 2 |
| 29 | 0x428554 | 0x42855c | 1 | 1 |
| 30 | 0x42852c | 0x428544 | 1 | 2 |
| 31 | 0x428548 | 0x428550 | 1 | 1 |
| 32 | 0x428560 | 0x42858c | 3 | 2 |
| 33 | 0x4285b8 | 0x4285c0 | 1 | 1 |
| 34 | 0x428590 | 0x4285a8 | 1 | 2 |
| 35 | 0x4285ac | 0x4285b4 | 1 | 1 |
| 36 | 0x4285c4 | 0x4285f0 | 3 | 2 |
| 37 | 0x42861c | 0x428624 | 1 | 1 |
| 38 | 0x4285f4 | 0x42860c | 1 | 2 |
| 39 | 0x428610 | 0x428618 | 1 | 1 |
| 40 | 0x428628 | 0x428654 | 3 | 2 |
| 41 | 0x428680 | 0x428688 | 1 | 1 |
| 42 | 0x428658 | 0x428670 | 1 | 2 |
| 43 | 0x428674 | 0x42867c | 1 | 1 |
| 44 | 0x42868c | 0x4286b8 | 3 | 2 |
| 45 | 0x4286e4 | 0x4286ec | 1 | 1 |
| 46 | 0x4286bc | 0x4286d4 | 1 | 2 |
| 47 | 0x4286d8 | 0x4286e0 | 1 | 1 |
| 48 | 0x4286f0 | 0x42871c | 3 | 2 |
| 49 | 0x428748 | 0x428750 | 1 | 1 |
| 50 | 0x428720 | 0x428738 | 1 | 2 |
| 51 | 0x42873c | 0x428744 | 1 | 1 |
| 52 | 0x428754 | 0x428780 | 3 | 2 |
| 53 | 0x4287ac | 0x4287b4 | 1 | 1 |
| 54 | 0x428784 | 0x42879c | 1 | 2 |
| 55 | 0x4287a0 | 0x4287a8 | 1 | 1 |
| 56 | 0x4287b8 | 0x4287e4 | 3 | 2 |
| 57 | 0x428810 | 0x428818 | 1 | 1 |
| 58 | 0x4287e8 | 0x428800 | 1 | 2 |
| 59 | 0x428804 | 0x42880c | 1 | 1 |
| 60 | 0x42881c | 0x428848 | 3 | 2 |
| 61 | 0x428874 | 0x42887c | 1 | 1 |
| 62 | 0x42884c | 0x428864 | 1 | 2 |
| 63 | 0x428868 | 0x428870 | 1 | 1 |
| 64 | 0x428880 | 0x4288ac | 3 | 2 |
| 65 | 0x4288d8 | 0x4288e0 | 1 | 1 |
| 66 | 0x4288b0 | 0x4288c8 | 1 | 2 |
| 67 | 0x4288cc | 0x4288d4 | 1 | 1 |
| 68 | 0x4288e4 | 0x428910 | 3 | 2 |
| 69 | 0x42893c | 0x428944 | 1 | 1 |
| 70 | 0x428914 | 0x42892c | 1 | 2 |
| 71 | 0x428930 | 0x428938 | 1 | 1 |
| 72 | 0x428948 | 0x428974 | 3 | 2 |
| 73 | 0x4289a0 | 0x4289a8 | 1 | 1 |
| 74 | 0x428978 | 0x428990 | 1 | 2 |
| 75 | 0x428994 | 0x42899c | 1 | 1 |
| 76 | 0x4289ac | 0x4289d8 | 3 | 2 |
| 77 | 0x428a04 | 0x428a0c | 1 | 1 |
| 78 | 0x4289dc | 0x4289f4 | 1 | 2 |
| 79 | 0x4289f8 | 0x428a00 | 1 | 1 |
| 80 | 0x428a10 | 0x428a3c | 3 | 2 |
| 81 | 0x428a68 | 0x428a70 | 1 | 1 |
| 82 | 0x428a40 | 0x428a58 | 1 | 2 |
| 83 | 0x428a5c | 0x428a64 | 1 | 1 |
| 84 | 0x428a74 | 0x428aa0 | 3 | 2 |
| 85 | 0x428acc | 0x428ad4 | 1 | 1 |
| 86 | 0x428aa4 | 0x428abc | 1 | 2 |
| 87 | 0x428ac0 | 0x428ac8 | 1 | 1 |
| 88 | 0x428ad8 | 0x428b04 | 3 | 2 |
| 89 | 0x428b30 | 0x428b38 | 1 | 1 |
| 90 | 0x428b08 | 0x428b20 | 1 | 2 |
| 91 | 0x428b24 | 0x428b2c | 1 | 1 |
| 92 | 0x428b3c | 0x428b68 | 3 | 2 |
| 93 | 0x428b94 | 0x428b9c | 1 | 1 |
| 94 | 0x428b6c | 0x428b84 | 1 | 2 |
| 95 | 0x428b88 | 0x428b90 | 1 | 1 |
| 96 | 0x428ba0 | 0x428bcc | 3 | 2 |
| 97 | 0x428bf8 | 0x428c00 | 1 | 1 |
| 98 | 0x428bd0 | 0x428be8 | 1 | 2 |
| 99 | 0x428bec | 0x428bf4 | 1 | 1 |
| 100 | 0x428c04 | 0x428c30 | 3 | 2 |
| 101 | 0x428c5c | 0x428c64 | 1 | 1 |
| 102 | 0x428c34 | 0x428c4c | 1 | 2 |
| 103 | 0x428c50 | 0x428c58 | 1 | 1 |
| 104 | 0x428c68 | 0x428c94 | 3 | 2 |
| 105 | 0x428cc0 | 0x428cc8 | 1 | 1 |
| 106 | 0x428c98 | 0x428cb0 | 1 | 2 |
| 107 | 0x428cb4 | 0x428cbc | 1 | 1 |
| 108 | 0x428ccc | 0x428cf8 | 3 | 2 |
| 109 | 0x428d24 | 0x428d2c | 1 | 1 |
| 110 | 0x428cfc | 0x428d14 | 1 | 2 |
| 111 | 0x428d18 | 0x428d20 | 1 | 1 |
| 112 | 0x428d30 | 0x428d5c | 3 | 2 |
| 113 | 0x428d88 | 0x428d90 | 1 | 1 |
| 114 | 0x428d60 | 0x428d78 | 1 | 2 |
| 115 | 0x428d7c | 0x428d84 | 1 | 1 |
| 116 | 0x428d94 | 0x428dc0 | 3 | 2 |
| 117 | 0x428dec | 0x428df4 | 1 | 1 |
| 118 | 0x428dc4 | 0x428ddc | 1 | 2 |
| 119 | 0x428de0 | 0x428de8 | 1 | 1 |
| 120 | 0x428df8 | 0x428e24 | 3 | 2 |
| 121 | 0x428e50 | 0x428e58 | 1 | 1 |
| 122 | 0x428e28 | 0x428e40 | 1 | 2 |
| 123 | 0x428e44 | 0x428e4c | 1 | 1 |
| 124 | 0x428e5c | 0x428e88 | 3 | 2 |
| 125 | 0x428eb4 | 0x428ebc | 1 | 1 |
| 126 | 0x428e8c | 0x428ea4 | 1 | 2 |
| 127 | 0x428ea8 | 0x428eb0 | 1 | 1 |
| 128 | 0x428ec0 | 0x428eec | 3 | 2 |
| 129 | 0x428f18 | 0x428f20 | 1 | 1 |
| 130 | 0x428ef0 | 0x428f08 | 1 | 2 |
| 131 | 0x428f0c | 0x428f14 | 1 | 1 |
| 132 | 0x428f24 | 0x428f50 | 3 | 2 |
| 133 | 0x428f7c | 0x428f84 | 1 | 1 |
| 134 | 0x428f54 | 0x428f6c | 1 | 2 |
| 135 | 0x428f70 | 0x428f78 | 1 | 1 |
| 136 | 0x428f88 | 0x428fb4 | 3 | 2 |
| 137 | 0x428fe0 | 0x428fe8 | 1 | 1 |
| 138 | 0x428fb8 | 0x428fd0 | 1 | 2 |
| 139 | 0x428fd4 | 0x428fdc | 1 | 1 |
| 140 | 0x428fec | 0x429018 | 3 | 2 |
| 141 | 0x429044 | 0x42904c | 1 | 1 |
| 142 | 0x42901c | 0x429034 | 1 | 2 |
| 143 | 0x429038 | 0x429040 | 1 | 1 |
| 144 | 0x429050 | 0x42907c | 3 | 2 |
| 145 | 0x4290a8 | 0x4290b0 | 1 | 1 |
| 146 | 0x429080 | 0x429098 | 1 | 2 |
| 147 | 0x42909c | 0x4290a4 | 1 | 1 |
| 148 | 0x4290b4 | 0x4290e0 | 3 | 2 |
| 149 | 0x42910c | 0x429114 | 1 | 1 |
| 150 | 0x4290e4 | 0x4290fc | 1 | 2 |
| 151 | 0x429100 | 0x429108 | 1 | 1 |
| 152 | 0x429118 | 0x429144 | 3 | 2 |
| 153 | 0x429170 | 0x429178 | 1 | 1 |
| 154 | 0x429148 | 0x429160 | 1 | 2 |
| 155 | 0x429164 | 0x42916c | 1 | 1 |
| 156 | 0x42917c | 0x4291a8 | 3 | 2 |
| 157 | 0x4291d4 | 0x4291dc | 1 | 1 |
| 158 | 0x4291ac | 0x4291c4 | 1 | 2 |
| 159 | 0x4291c8 | 0x4291d0 | 1 | 1 |
| 160 | 0x4291e0 | 0x42920c | 3 | 2 |
| 161 | 0x429238 | 0x429240 | 1 | 1 |
| 162 | 0x429210 | 0x429228 | 1 | 2 |
| 163 | 0x42922c | 0x429234 | 1 | 1 |
| 164 | 0x429244 | 0x429270 | 3 | 2 |
| 165 | 0x42929c | 0x4292a4 | 1 | 1 |
| 166 | 0x429274 | 0x42928c | 1 | 2 |
| 167 | 0x429290 | 0x429298 | 1 | 1 |
| 168 | 0x4292a8 | 0x4292d4 | 3 | 2 |
| 169 | 0x429300 | 0x429308 | 1 | 1 |
| 170 | 0x4292d8 | 0x4292f0 | 1 | 2 |
| 171 | 0x4292f4 | 0x4292fc | 1 | 1 |
| 172 | 0x42930c | 0x429338 | 3 | 2 |
| 173 | 0x429364 | 0x42936c | 1 | 1 |
| 174 | 0x42933c | 0x429354 | 1 | 2 |
| 175 | 0x429358 | 0x429360 | 1 | 1 |
| 176 | 0x429370 | 0x42939c | 3 | 2 |
| 177 | 0x4293c8 | 0x4293d0 | 1 | 1 |
| 178 | 0x4293a0 | 0x4293b8 | 1 | 2 |
| 179 | 0x4293bc | 0x4293c4 | 1 | 1 |
| 180 | 0x4293d4 | 0x429400 | 3 | 2 |
| 181 | 0x42942c | 0x429434 | 1 | 1 |
| 182 | 0x429404 | 0x42941c | 1 | 2 |
| 183 | 0x429420 | 0x429428 | 1 | 1 |
| 184 | 0x429438 | 0x429464 | 3 | 2 |
| 185 | 0x429490 | 0x429498 | 1 | 1 |
| 186 | 0x429468 | 0x429480 | 1 | 2 |
| 187 | 0x429484 | 0x42948c | 1 | 1 |
| 188 | 0x42949c | 0x4294c8 | 3 | 2 |
| 189 | 0x4294f4 | 0x4294fc | 1 | 1 |
| 190 | 0x4294cc | 0x4294e4 | 1 | 2 |
| 191 | 0x4294e8 | 0x4294f0 | 1 | 1 |
| 192 | 0x429500 | 0x42952c | 3 | 2 |
| 193 | 0x429558 | 0x429560 | 1 | 1 |
| 194 | 0x429530 | 0x429548 | 1 | 2 |
| 195 | 0x42954c | 0x429554 | 1 | 1 |
| 196 | 0x429564 | 0x429590 | 3 | 2 |
| 197 | 0x4295bc | 0x4295c4 | 1 | 1 |
| 198 | 0x429594 | 0x4295ac | 1 | 2 |
| 199 | 0x4295b0 | 0x4295b8 | 1 | 1 |
| 200 | 0x4295c8 | 0x4295f4 | 3 | 2 |
| 201 | 0x429620 | 0x429628 | 1 | 1 |
| 202 | 0x4295f8 | 0x429610 | 1 | 2 |
| 203 | 0x429614 | 0x42961c | 1 | 1 |
| 204 | 0x42962c | 0x429658 | 3 | 2 |
| 205 | 0x429684 | 0x42968c | 1 | 1 |
| 206 | 0x42965c | 0x429674 | 1 | 2 |
| 207 | 0x429678 | 0x429680 | 1 | 1 |
| 208 | 0x429690 | 0x4296bc | 3 | 2 |
| 209 | 0x4296e8 | 0x4296f0 | 1 | 1 |
| 210 | 0x4296c0 | 0x4296d8 | 1 | 2 |
| 211 | 0x4296dc | 0x4296e4 | 1 | 1 |
| 212 | 0x4296f4 | 0x429720 | 3 | 2 |
| 213 | 0x42974c | 0x429754 | 1 | 1 |
| 214 | 0x429724 | 0x42973c | 1 | 2 |
| 215 | 0x429740 | 0x429748 | 1 | 1 |
| 216 | 0x429758 | 0x429784 | 3 | 2 |
| 217 | 0x4297b0 | 0x4297b8 | 1 | 1 |
| 218 | 0x429788 | 0x4297a0 | 1 | 2 |
| 219 | 0x4297a4 | 0x4297ac | 1 | 1 |
| 220 | 0x4297bc | 0x4297e8 | 3 | 2 |
| 221 | 0x429814 | 0x42981c | 1 | 1 |
| 222 | 0x4297ec | 0x429804 | 1 | 2 |
| 223 | 0x429808 | 0x429810 | 1 | 1 |
| 224 | 0x429820 | 0x42984c | 3 | 2 |
| 225 | 0x429878 | 0x429880 | 1 | 1 |
| 226 | 0x429850 | 0x429868 | 1 | 2 |
| 227 | 0x42986c | 0x429874 | 1 | 1 |
| 228 | 0x429884 | 0x4298b0 | 3 | 2 |
| 229 | 0x4298dc | 0x4298e4 | 1 | 1 |
| 230 | 0x4298b4 | 0x4298cc | 1 | 2 |
| 231 | 0x4298d0 | 0x4298d8 | 1 | 1 |
| 232 | 0x4298e8 | 0x429914 | 3 | 2 |
| 233 | 0x429940 | 0x429948 | 1 | 1 |
| 234 | 0x429918 | 0x429930 | 1 | 2 |
| 235 | 0x429934 | 0x42993c | 1 | 1 |
| 236 | 0x42994c | 0x429978 | 3 | 2 |
| 237 | 0x4299a4 | 0x4299ac | 1 | 1 |
| 238 | 0x42997c | 0x429994 | 1 | 2 |
| 239 | 0x429998 | 0x4299a0 | 1 | 1 |
| 240 | 0x4299b0 | 0x4299dc | 3 | 2 |
| 241 | 0x429a08 | 0x429a10 | 1 | 1 |
| 242 | 0x4299e0 | 0x4299f8 | 1 | 2 |
| 243 | 0x4299fc | 0x429a04 | 1 | 1 |
| 244 | 0x429a14 | 0x429a40 | 3 | 2 |
| 245 | 0x429a6c | 0x429a74 | 1 | 1 |
| 246 | 0x429a44 | 0x429a5c | 1 | 2 |
| 247 | 0x429a60 | 0x429a68 | 1 | 1 |
| 248 | 0x429a78 | 0x429aa4 | 3 | 2 |
| 249 | 0x429ad0 | 0x429ad8 | 1 | 1 |
| 250 | 0x429aa8 | 0x429ac0 | 1 | 2 |
| 251 | 0x429ac4 | 0x429acc | 1 | 1 |
| 252 | 0x429adc | 0x429b08 | 3 | 2 |
| 253 | 0x429b34 | 0x429b3c | 1 | 1 |
| 254 | 0x429b0c | 0x429b24 | 1 | 2 |
| 255 | 0x429b28 | 0x429b30 | 1 | 1 |
| 256 | 0x429b40 | 0x429b6c | 3 | 2 |
| 257 | 0x429b98 | 0x429ba0 | 1 | 1 |
| 258 | 0x429b70 | 0x429b88 | 1 | 2 |
| 259 | 0x429b8c | 0x429b94 | 1 | 1 |
| 260 | 0x429ba4 | 0x429bd0 | 3 | 2 |
| 261 | 0x429bfc | 0x429c04 | 1 | 1 |
| 262 | 0x429bd4 | 0x429bec | 1 | 2 |
| 263 | 0x429bf0 | 0x429bf8 | 1 | 1 |
| 264 | 0x429c08 | 0x429c34 | 3 | 2 |
| 265 | 0x429c60 | 0x429c68 | 1 | 1 |
| 266 | 0x429c38 | 0x429c50 | 1 | 2 |
| 267 | 0x429c54 | 0x429c5c | 1 | 1 |
| 268 | 0x429c6c | 0x429c98 | 3 | 2 |
| 269 | 0x429cc4 | 0x429ccc | 1 | 1 |
| 270 | 0x429c9c | 0x429cb4 | 1 | 2 |
| 271 | 0x429cb8 | 0x429cc0 | 1 | 1 |
| 272 | 0x429cd0 | 0x429cfc | 3 | 2 |
| 273 | 0x429d28 | 0x429d30 | 1 | 1 |
| 274 | 0x429d00 | 0x429d18 | 1 | 2 |
| 275 | 0x429d1c | 0x429d24 | 1 | 1 |
| 276 | 0x429d34 | 0x429d64 | 3 | 2 |
| 277 | 0x429d90 | 0x429d98 | 1 | 1 |
| 278 | 0x429d68 | 0x429d80 | 1 | 2 |
| 279 | 0x429d84 | 0x429d8c | 1 | 1 |
| 280 | 0x429d9c | 0x429dc8 | 3 | 2 |
| 281 | 0x429df4 | 0x429dfc | 1 | 1 |
| 282 | 0x429dcc | 0x429de4 | 1 | 2 |
| 283 | 0x429de8 | 0x429df0 | 1 | 1 |
| 284 | 0x429e00 | 0x42a3ac | 3 | 2 |
| 285 | 0x42a3b0 | 0x42a3d0 | 1 | 1 |
| 286 | 0x42a3dc | 0x42a458 | 2 | 2 |
| 287 | 0x42a45c | 0x42a460 | 1 | 1 |
| 288 | 0x42a464 | 0x42a49c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 290 | **Edges:** 433

```mermaid
flowchart TD
    BB0["Block 0\n0x4281d0\n0x428203"]
    BB1["Block 1\n0x428204\n0x42821f"]
    BB2["Block 2\n0x428220\n0x42823b"]
    BB3["Block 3\n0x42823c\n0x428257"]
    BB4["Block 4\n0x428258\n0x4282d3"]
    BB5["Block 5\n0x4282d4\n0x4282ef"]
    BB6["Block 6\n0x4282f0\n0x4282fb"]
    BB7["Block 7\n0x4282fc\n0x428307"]
    BB8["Block 8\n0x428308\n0x428337"]
    BB9["Block 9\n0x428338\n0x428353"]
    BB10["Block 10\n0x428354\n0x42835f"]
    BB11["Block 11\n0x428360\n0x42836b"]
    BB12["Block 12\n0x42836c\n0x42839b"]
    BB13["Block 13\n0x42839c\n0x4283b7"]
    BB14["Block 14\n0x4283b8\n0x4283c3"]
    BB15["Block 15\n0x4283c4\n0x4283cf"]
    BB16["Block 16\n0x4283d0\n0x4283ff"]
    BB17["Block 17\n0x428400\n0x42841b"]
    BB18["Block 18\n0x42841c\n0x428427"]
    BB19["Block 19\n0x428428\n0x428433"]
    BB20["Block 20\n0x428434\n0x428463"]
    BB21["Block 21\n0x428464\n0x42847f"]
    BB22["Block 22\n0x428480\n0x42848b"]
    BB23["Block 23\n0x42848c\n0x428497"]
    BB24["Block 24\n0x428498\n0x4284c7"]
    BB25["Block 25\n0x4284c8\n0x4284e3"]
    BB26["Block 26\n0x4284e4\n0x4284ef"]
    BB27["Block 27\n0x4284f0\n0x4284fb"]
    BB28["Block 28\n0x4284fc\n0x42852b"]
    BB29["Block 29\n0x42852c\n0x428547"]
    BB30["Block 30\n0x428548\n0x428553"]
    BB31["Block 31\n0x428554\n0x42855f"]
    BB32["Block 32\n0x428560\n0x42858f"]
    BB33["Block 33\n0x428590\n0x4285ab"]
    BB34["Block 34\n0x4285ac\n0x4285b7"]
    BB35["Block 35\n0x4285b8\n0x4285c3"]
    BB36["Block 36\n0x4285c4\n0x4285f3"]
    BB37["Block 37\n0x4285f4\n0x42860f"]
    BB38["Block 38\n0x428610\n0x42861b"]
    BB39["Block 39\n0x42861c\n0x428627"]
    BB40["Block 40\n0x428628\n0x428657"]
    BB41["Block 41\n0x428658\n0x428673"]
    BB42["Block 42\n0x428674\n0x42867f"]
    BB43["Block 43\n0x428680\n0x42868b"]
    BB44["Block 44\n0x42868c\n0x4286bb"]
    BB45["Block 45\n0x4286bc\n0x4286d7"]
    BB46["Block 46\n0x4286d8\n0x4286e3"]
    BB47["Block 47\n0x4286e4\n0x4286ef"]
    BB48["Block 48\n0x4286f0\n0x42871f"]
    BB49["Block 49\n0x428720\n0x42873b"]
    BB50["Block 50\n0x42873c\n0x428747"]
    BB51["Block 51\n0x428748\n0x428753"]
    BB52["Block 52\n0x428754\n0x428783"]
    BB53["Block 53\n0x428784\n0x42879f"]
    BB54["Block 54\n0x4287a0\n0x4287ab"]
    BB55["Block 55\n0x4287ac\n0x4287b7"]
    BB56["Block 56\n0x4287b8\n0x4287e7"]
    BB57["Block 57\n0x4287e8\n0x428803"]
    BB58["Block 58\n0x428804\n0x42880f"]
    BB59["Block 59\n0x428810\n0x42881b"]
    BB60["Block 60\n0x42881c\n0x42884b"]
    BB61["Block 61\n0x42884c\n0x428867"]
    BB62["Block 62\n0x428868\n0x428873"]
    BB63["Block 63\n0x428874\n0x42887f"]
    BB64["Block 64\n0x428880\n0x4288af"]
    BB65["Block 65\n0x4288b0\n0x4288cb"]
    BB66["Block 66\n0x4288cc\n0x4288d7"]
    BB67["Block 67\n0x4288d8\n0x4288e3"]
    BB68["Block 68\n0x4288e4\n0x428913"]
    BB69["Block 69\n0x428914\n0x42892f"]
    BB70["Block 70\n0x428930\n0x42893b"]
    BB71["Block 71\n0x42893c\n0x428947"]
    BB72["Block 72\n0x428948\n0x428977"]
    BB73["Block 73\n0x428978\n0x428993"]
    BB74["Block 74\n0x428994\n0x42899f"]
    BB75["Block 75\n0x4289a0\n0x4289ab"]
    BB76["Block 76\n0x4289ac\n0x4289db"]
    BB77["Block 77\n0x4289dc\n0x4289f7"]
    BB78["Block 78\n0x4289f8\n0x428a03"]
    BB79["Block 79\n0x428a04\n0x428a0f"]
    BB80["Block 80\n0x428a10\n0x428a3f"]
    BB81["Block 81\n0x428a40\n0x428a5b"]
    BB82["Block 82\n0x428a5c\n0x428a67"]
    BB83["Block 83\n0x428a68\n0x428a73"]
    BB84["Block 84\n0x428a74\n0x428aa3"]
    BB85["Block 85\n0x428aa4\n0x428abf"]
    BB86["Block 86\n0x428ac0\n0x428acb"]
    BB87["Block 87\n0x428acc\n0x428ad7"]
    BB88["Block 88\n0x428ad8\n0x428b07"]
    BB89["Block 89\n0x428b08\n0x428b23"]
    BB90["Block 90\n0x428b24\n0x428b2f"]
    BB91["Block 91\n0x428b30\n0x428b3b"]
    BB92["Block 92\n0x428b3c\n0x428b6b"]
    BB93["Block 93\n0x428b6c\n0x428b87"]
    BB94["Block 94\n0x428b88\n0x428b93"]
    BB95["Block 95\n0x428b94\n0x428b9f"]
    BB96["Block 96\n0x428ba0\n0x428bcf"]
    BB97["Block 97\n0x428bd0\n0x428beb"]
    BB98["Block 98\n0x428bec\n0x428bf7"]
    BB99["Block 99\n0x428bf8\n0x428c03"]
    BB100["Block 100\n0x428c04\n0x428c33"]
    BB101["Block 101\n0x428c34\n0x428c4f"]
    BB102["Block 102\n0x428c50\n0x428c5b"]
    BB103["Block 103\n0x428c5c\n0x428c67"]
    BB104["Block 104\n0x428c68\n0x428c97"]
    BB105["Block 105\n0x428c98\n0x428cb3"]
    BB106["Block 106\n0x428cb4\n0x428cbf"]
    BB107["Block 107\n0x428cc0\n0x428ccb"]
    BB108["Block 108\n0x428ccc\n0x428cfb"]
    BB109["Block 109\n0x428cfc\n0x428d17"]
    BB110["Block 110\n0x428d18\n0x428d23"]
    BB111["Block 111\n0x428d24\n0x428d2f"]
    BB112["Block 112\n0x428d30\n0x428d5f"]
    BB113["Block 113\n0x428d60\n0x428d7b"]
    BB114["Block 114\n0x428d7c\n0x428d87"]
    BB115["Block 115\n0x428d88\n0x428d93"]
    BB116["Block 116\n0x428d94\n0x428dc3"]
    BB117["Block 117\n0x428dc4\n0x428ddf"]
    BB118["Block 118\n0x428de0\n0x428deb"]
    BB119["Block 119\n0x428dec\n0x428df7"]
    BB120["Block 120\n0x428df8\n0x428e27"]
    BB121["Block 121\n0x428e28\n0x428e43"]
    BB122["Block 122\n0x428e44\n0x428e4f"]
    BB123["Block 123\n0x428e50\n0x428e5b"]
    BB124["Block 124\n0x428e5c\n0x428e8b"]
    BB125["Block 125\n0x428e8c\n0x428ea7"]
    BB126["Block 126\n0x428ea8\n0x428eb3"]
    BB127["Block 127\n0x428eb4\n0x428ebf"]
    BB128["Block 128\n0x428ec0\n0x428eef"]
    BB129["Block 129\n0x428ef0\n0x428f0b"]
    BB130["Block 130\n0x428f0c\n0x428f17"]
    BB131["Block 131\n0x428f18\n0x428f23"]
    BB132["Block 132\n0x428f24\n0x428f53"]
    BB133["Block 133\n0x428f54\n0x428f6f"]
    BB134["Block 134\n0x428f70\n0x428f7b"]
    BB135["Block 135\n0x428f7c\n0x428f87"]
    BB136["Block 136\n0x428f88\n0x428fb7"]
    BB137["Block 137\n0x428fb8\n0x428fd3"]
    BB138["Block 138\n0x428fd4\n0x428fdf"]
    BB139["Block 139\n0x428fe0\n0x428feb"]
    BB140["Block 140\n0x428fec\n0x42901b"]
    BB141["Block 141\n0x42901c\n0x429037"]
    BB142["Block 142\n0x429038\n0x429043"]
    BB143["Block 143\n0x429044\n0x42904f"]
    BB144["Block 144\n0x429050\n0x42907f"]
    BB145["Block 145\n0x429080\n0x42909b"]
    BB146["Block 146\n0x42909c\n0x4290a7"]
    BB147["Block 147\n0x4290a8\n0x4290b3"]
    BB148["Block 148\n0x4290b4\n0x4290e3"]
    BB149["Block 149\n0x4290e4\n0x4290ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB44
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB52
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB56
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB60
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB63
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB67
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB68
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB68
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB71
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB72
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB72
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB75
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB76
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB76
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB79
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB80
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB80
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB83
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB84
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB84
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB87
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB88
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB88
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB91
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB92
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB92
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB95
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB96
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"UNCONDITIONAL JUMP"| BB96
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB99
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB100
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"UNCONDITIONAL JUMP"| BB100
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB103
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB104
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"UNCONDITIONAL JUMP"| BB104
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB107
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB108
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"UNCONDITIONAL JUMP"| BB108
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB111
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB112
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"UNCONDITIONAL JUMP"| BB112
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB115
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB116
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"UNCONDITIONAL JUMP"| BB116
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB119
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB120
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"UNCONDITIONAL JUMP"| BB120
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB123
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB124
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"UNCONDITIONAL JUMP"| BB124
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB127
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB128
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"UNCONDITIONAL JUMP"| BB128
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB131
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB132
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"UNCONDITIONAL JUMP"| BB132
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB135
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB136
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"UNCONDITIONAL JUMP"| BB136
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"CONDITIONAL JUMP"| BB139
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB140
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"UNCONDITIONAL JUMP"| BB140
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"CONDITIONAL JUMP"| BB143
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB144
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"UNCONDITIONAL JUMP"| BB144
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"CONDITIONAL JUMP"| BB147
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"CONDITIONAL JUMP"| BB148
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"UNCONDITIONAL JUMP"| BB148
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 140 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4281d0 | 0x428203 | 13 |
| 1 | 0x428204 | 0x42821f | 7 |
| 2 | 0x428220 | 0x42823b | 7 |
| 3 | 0x42823c | 0x428257 | 7 |
| 4 | 0x428258 | 0x4282d3 | 31 |
| 5 | 0x4282d4 | 0x4282ef | 7 |
| 6 | 0x4282f0 | 0x4282fb | 3 |
| 7 | 0x4282fc | 0x428307 | 3 |
| 8 | 0x428308 | 0x428337 | 12 |
| 9 | 0x428338 | 0x428353 | 7 |
| 10 | 0x428354 | 0x42835f | 3 |
| 11 | 0x428360 | 0x42836b | 3 |
| 12 | 0x42836c | 0x42839b | 12 |
| 13 | 0x42839c | 0x4283b7 | 7 |
| 14 | 0x4283b8 | 0x4283c3 | 3 |
| 15 | 0x4283c4 | 0x4283cf | 3 |
| 16 | 0x4283d0 | 0x4283ff | 12 |
| 17 | 0x428400 | 0x42841b | 7 |
| 18 | 0x42841c | 0x428427 | 3 |
| 19 | 0x428428 | 0x428433 | 3 |
| 20 | 0x428434 | 0x428463 | 12 |
| 21 | 0x428464 | 0x42847f | 7 |
| 22 | 0x428480 | 0x42848b | 3 |
| 23 | 0x42848c | 0x428497 | 3 |
| 24 | 0x428498 | 0x4284c7 | 12 |
| 25 | 0x4284c8 | 0x4284e3 | 7 |
| 26 | 0x4284e4 | 0x4284ef | 3 |
| 27 | 0x4284f0 | 0x4284fb | 3 |
| 28 | 0x4284fc | 0x42852b | 12 |
| 29 | 0x42852c | 0x428547 | 7 |
| 30 | 0x428548 | 0x428553 | 3 |
| 31 | 0x428554 | 0x42855f | 3 |
| 32 | 0x428560 | 0x42858f | 12 |
| 33 | 0x428590 | 0x4285ab | 7 |
| 34 | 0x4285ac | 0x4285b7 | 3 |
| 35 | 0x4285b8 | 0x4285c3 | 3 |
| 36 | 0x4285c4 | 0x4285f3 | 12 |
| 37 | 0x4285f4 | 0x42860f | 7 |
| 38 | 0x428610 | 0x42861b | 3 |
| 39 | 0x42861c | 0x428627 | 3 |
| 40 | 0x428628 | 0x428657 | 12 |
| 41 | 0x428658 | 0x428673 | 7 |
| 42 | 0x428674 | 0x42867f | 3 |
| 43 | 0x428680 | 0x42868b | 3 |
| 44 | 0x42868c | 0x4286bb | 12 |
| 45 | 0x4286bc | 0x4286d7 | 7 |
| 46 | 0x4286d8 | 0x4286e3 | 3 |
| 47 | 0x4286e4 | 0x4286ef | 3 |
| 48 | 0x4286f0 | 0x42871f | 12 |
| 49 | 0x428720 | 0x42873b | 7 |
| 50 | 0x42873c | 0x428747 | 3 |
| 51 | 0x428748 | 0x428753 | 3 |
| 52 | 0x428754 | 0x428783 | 12 |
| 53 | 0x428784 | 0x42879f | 7 |
| 54 | 0x4287a0 | 0x4287ab | 3 |
| 55 | 0x4287ac | 0x4287b7 | 3 |
| 56 | 0x4287b8 | 0x4287e7 | 12 |
| 57 | 0x4287e8 | 0x428803 | 7 |
| 58 | 0x428804 | 0x42880f | 3 |
| 59 | 0x428810 | 0x42881b | 3 |
| 60 | 0x42881c | 0x42884b | 12 |
| 61 | 0x42884c | 0x428867 | 7 |
| 62 | 0x428868 | 0x428873 | 3 |
| 63 | 0x428874 | 0x42887f | 3 |
| 64 | 0x428880 | 0x4288af | 12 |
| 65 | 0x4288b0 | 0x4288cb | 7 |
| 66 | 0x4288cc | 0x4288d7 | 3 |
| 67 | 0x4288d8 | 0x4288e3 | 3 |
| 68 | 0x4288e4 | 0x428913 | 12 |
| 69 | 0x428914 | 0x42892f | 7 |
| 70 | 0x428930 | 0x42893b | 3 |
| 71 | 0x42893c | 0x428947 | 3 |
| 72 | 0x428948 | 0x428977 | 12 |
| 73 | 0x428978 | 0x428993 | 7 |
| 74 | 0x428994 | 0x42899f | 3 |
| 75 | 0x4289a0 | 0x4289ab | 3 |
| 76 | 0x4289ac | 0x4289db | 12 |
| 77 | 0x4289dc | 0x4289f7 | 7 |
| 78 | 0x4289f8 | 0x428a03 | 3 |
| 79 | 0x428a04 | 0x428a0f | 3 |
| 80 | 0x428a10 | 0x428a3f | 12 |
| 81 | 0x428a40 | 0x428a5b | 7 |
| 82 | 0x428a5c | 0x428a67 | 3 |
| 83 | 0x428a68 | 0x428a73 | 3 |
| 84 | 0x428a74 | 0x428aa3 | 12 |
| 85 | 0x428aa4 | 0x428abf | 7 |
| 86 | 0x428ac0 | 0x428acb | 3 |
| 87 | 0x428acc | 0x428ad7 | 3 |
| 88 | 0x428ad8 | 0x428b07 | 12 |
| 89 | 0x428b08 | 0x428b23 | 7 |
| 90 | 0x428b24 | 0x428b2f | 3 |
| 91 | 0x428b30 | 0x428b3b | 3 |
| 92 | 0x428b3c | 0x428b6b | 12 |
| 93 | 0x428b6c | 0x428b87 | 7 |
| 94 | 0x428b88 | 0x428b93 | 3 |
| 95 | 0x428b94 | 0x428b9f | 3 |
| 96 | 0x428ba0 | 0x428bcf | 12 |
| 97 | 0x428bd0 | 0x428beb | 7 |
| 98 | 0x428bec | 0x428bf7 | 3 |
| 99 | 0x428bf8 | 0x428c03 | 3 |
| 100 | 0x428c04 | 0x428c33 | 12 |
| 101 | 0x428c34 | 0x428c4f | 7 |
| 102 | 0x428c50 | 0x428c5b | 3 |
| 103 | 0x428c5c | 0x428c67 | 3 |
| 104 | 0x428c68 | 0x428c97 | 12 |
| 105 | 0x428c98 | 0x428cb3 | 7 |
| 106 | 0x428cb4 | 0x428cbf | 3 |
| 107 | 0x428cc0 | 0x428ccb | 3 |
| 108 | 0x428ccc | 0x428cfb | 12 |
| 109 | 0x428cfc | 0x428d17 | 7 |
| 110 | 0x428d18 | 0x428d23 | 3 |
| 111 | 0x428d24 | 0x428d2f | 3 |
| 112 | 0x428d30 | 0x428d5f | 12 |
| 113 | 0x428d60 | 0x428d7b | 7 |
| 114 | 0x428d7c | 0x428d87 | 3 |
| 115 | 0x428d88 | 0x428d93 | 3 |
| 116 | 0x428d94 | 0x428dc3 | 12 |
| 117 | 0x428dc4 | 0x428ddf | 7 |
| 118 | 0x428de0 | 0x428deb | 3 |
| 119 | 0x428dec | 0x428df7 | 3 |
| 120 | 0x428df8 | 0x428e27 | 12 |
| 121 | 0x428e28 | 0x428e43 | 7 |
| 122 | 0x428e44 | 0x428e4f | 3 |
| 123 | 0x428e50 | 0x428e5b | 3 |
| 124 | 0x428e5c | 0x428e8b | 12 |
| 125 | 0x428e8c | 0x428ea7 | 7 |
| 126 | 0x428ea8 | 0x428eb3 | 3 |
| 127 | 0x428eb4 | 0x428ebf | 3 |
| 128 | 0x428ec0 | 0x428eef | 12 |
| 129 | 0x428ef0 | 0x428f0b | 7 |
| 130 | 0x428f0c | 0x428f17 | 3 |
| 131 | 0x428f18 | 0x428f23 | 3 |
| 132 | 0x428f24 | 0x428f53 | 12 |
| 133 | 0x428f54 | 0x428f6f | 7 |
| 134 | 0x428f70 | 0x428f7b | 3 |
| 135 | 0x428f7c | 0x428f87 | 3 |
| 136 | 0x428f88 | 0x428fb7 | 12 |
| 137 | 0x428fb8 | 0x428fd3 | 7 |
| 138 | 0x428fd4 | 0x428fdf | 3 |
| 139 | 0x428fe0 | 0x428feb | 3 |
| 140 | 0x428fec | 0x42901b | 12 |
| 141 | 0x42901c | 0x429037 | 7 |
| 142 | 0x429038 | 0x429043 | 3 |
| 143 | 0x429044 | 0x42904f | 3 |
| 144 | 0x429050 | 0x42907f | 12 |
| 145 | 0x429080 | 0x42909b | 7 |
| 146 | 0x42909c | 0x4290a7 | 3 |
| 147 | 0x4290a8 | 0x4290b3 | 3 |
| 148 | 0x4290b4 | 0x4290e3 | 12 |
| 149 | 0x4290e4 | 0x4290ff | 7 |
| 150 | 0x429100 | 0x42910b | 3 |
| 151 | 0x42910c | 0x429117 | 3 |
| 152 | 0x429118 | 0x429147 | 12 |
| 153 | 0x429148 | 0x429163 | 7 |
| 154 | 0x429164 | 0x42916f | 3 |
| 155 | 0x429170 | 0x42917b | 3 |
| 156 | 0x42917c | 0x4291ab | 12 |
| 157 | 0x4291ac | 0x4291c7 | 7 |
| 158 | 0x4291c8 | 0x4291d3 | 3 |
| 159 | 0x4291d4 | 0x4291df | 3 |
| 160 | 0x4291e0 | 0x42920f | 12 |
| 161 | 0x429210 | 0x42922b | 7 |
| 162 | 0x42922c | 0x429237 | 3 |
| 163 | 0x429238 | 0x429243 | 3 |
| 164 | 0x429244 | 0x429273 | 12 |
| 165 | 0x429274 | 0x42928f | 7 |
| 166 | 0x429290 | 0x42929b | 3 |
| 167 | 0x42929c | 0x4292a7 | 3 |
| 168 | 0x4292a8 | 0x4292d7 | 12 |
| 169 | 0x4292d8 | 0x4292f3 | 7 |
| 170 | 0x4292f4 | 0x4292ff | 3 |
| 171 | 0x429300 | 0x42930b | 3 |
| 172 | 0x42930c | 0x42933b | 12 |
| 173 | 0x42933c | 0x429357 | 7 |
| 174 | 0x429358 | 0x429363 | 3 |
| 175 | 0x429364 | 0x42936f | 3 |
| 176 | 0x429370 | 0x42939f | 12 |
| 177 | 0x4293a0 | 0x4293bb | 7 |
| 178 | 0x4293bc | 0x4293c7 | 3 |
| 179 | 0x4293c8 | 0x4293d3 | 3 |
| 180 | 0x4293d4 | 0x429403 | 12 |
| 181 | 0x429404 | 0x42941f | 7 |
| 182 | 0x429420 | 0x42942b | 3 |
| 183 | 0x42942c | 0x429437 | 3 |
| 184 | 0x429438 | 0x429467 | 12 |
| 185 | 0x429468 | 0x429483 | 7 |
| 186 | 0x429484 | 0x42948f | 3 |
| 187 | 0x429490 | 0x42949b | 3 |
| 188 | 0x42949c | 0x4294cb | 12 |
| 189 | 0x4294cc | 0x4294e7 | 7 |
| 190 | 0x4294e8 | 0x4294f3 | 3 |
| 191 | 0x4294f4 | 0x4294ff | 3 |
| 192 | 0x429500 | 0x42952f | 12 |
| 193 | 0x429530 | 0x42954b | 7 |
| 194 | 0x42954c | 0x429557 | 3 |
| 195 | 0x429558 | 0x429563 | 3 |
| 196 | 0x429564 | 0x429593 | 12 |
| 197 | 0x429594 | 0x4295af | 7 |
| 198 | 0x4295b0 | 0x4295bb | 3 |
| 199 | 0x4295bc | 0x4295c7 | 3 |
| 200 | 0x4295c8 | 0x4295f7 | 12 |
| 201 | 0x4295f8 | 0x429613 | 7 |
| 202 | 0x429614 | 0x42961f | 3 |
| 203 | 0x429620 | 0x42962b | 3 |
| 204 | 0x42962c | 0x42965b | 12 |
| 205 | 0x42965c | 0x429677 | 7 |
| 206 | 0x429678 | 0x429683 | 3 |
| 207 | 0x429684 | 0x42968f | 3 |
| 208 | 0x429690 | 0x4296bf | 12 |
| 209 | 0x4296c0 | 0x4296db | 7 |
| 210 | 0x4296dc | 0x4296e7 | 3 |
| 211 | 0x4296e8 | 0x4296f3 | 3 |
| 212 | 0x4296f4 | 0x429723 | 12 |
| 213 | 0x429724 | 0x42973f | 7 |
| 214 | 0x429740 | 0x42974b | 3 |
| 215 | 0x42974c | 0x429757 | 3 |
| 216 | 0x429758 | 0x429787 | 12 |
| 217 | 0x429788 | 0x4297a3 | 7 |
| 218 | 0x4297a4 | 0x4297af | 3 |
| 219 | 0x4297b0 | 0x4297bb | 3 |
| 220 | 0x4297bc | 0x4297eb | 12 |
| 221 | 0x4297ec | 0x429807 | 7 |
| 222 | 0x429808 | 0x429813 | 3 |
| 223 | 0x429814 | 0x42981f | 3 |
| 224 | 0x429820 | 0x42984f | 12 |
| 225 | 0x429850 | 0x42986b | 7 |
| 226 | 0x42986c | 0x429877 | 3 |
| 227 | 0x429878 | 0x429883 | 3 |
| 228 | 0x429884 | 0x4298b3 | 12 |
| 229 | 0x4298b4 | 0x4298cf | 7 |
| 230 | 0x4298d0 | 0x4298db | 3 |
| 231 | 0x4298dc | 0x4298e7 | 3 |
| 232 | 0x4298e8 | 0x429917 | 12 |
| 233 | 0x429918 | 0x429933 | 7 |
| 234 | 0x429934 | 0x42993f | 3 |
| 235 | 0x429940 | 0x42994b | 3 |
| 236 | 0x42994c | 0x42997b | 12 |
| 237 | 0x42997c | 0x429997 | 7 |
| 238 | 0x429998 | 0x4299a3 | 3 |
| 239 | 0x4299a4 | 0x4299af | 3 |
| 240 | 0x4299b0 | 0x4299df | 12 |
| 241 | 0x4299e0 | 0x4299fb | 7 |
| 242 | 0x4299fc | 0x429a07 | 3 |
| 243 | 0x429a08 | 0x429a13 | 3 |
| 244 | 0x429a14 | 0x429a43 | 12 |
| 245 | 0x429a44 | 0x429a5f | 7 |
| 246 | 0x429a60 | 0x429a6b | 3 |
| 247 | 0x429a6c | 0x429a77 | 3 |
| 248 | 0x429a78 | 0x429aa7 | 12 |
| 249 | 0x429aa8 | 0x429ac3 | 7 |
| 250 | 0x429ac4 | 0x429acf | 3 |
| 251 | 0x429ad0 | 0x429adb | 3 |
| 252 | 0x429adc | 0x429b0b | 12 |
| 253 | 0x429b0c | 0x429b27 | 7 |
| 254 | 0x429b28 | 0x429b33 | 3 |
| 255 | 0x429b34 | 0x429b3f | 3 |
| 256 | 0x429b40 | 0x429b6f | 12 |
| 257 | 0x429b70 | 0x429b8b | 7 |
| 258 | 0x429b8c | 0x429b97 | 3 |
| 259 | 0x429b98 | 0x429ba3 | 3 |
| 260 | 0x429ba4 | 0x429bd3 | 12 |
| 261 | 0x429bd4 | 0x429bef | 7 |
| 262 | 0x429bf0 | 0x429bfb | 3 |
| 263 | 0x429bfc | 0x429c07 | 3 |
| 264 | 0x429c08 | 0x429c37 | 12 |
| 265 | 0x429c38 | 0x429c53 | 7 |
| 266 | 0x429c54 | 0x429c5f | 3 |
| 267 | 0x429c60 | 0x429c6b | 3 |
| 268 | 0x429c6c | 0x429c9b | 12 |
| 269 | 0x429c9c | 0x429cb7 | 7 |
| 270 | 0x429cb8 | 0x429cc3 | 3 |
| 271 | 0x429cc4 | 0x429ccf | 3 |
| 272 | 0x429cd0 | 0x429cff | 12 |
| 273 | 0x429d00 | 0x429d1b | 7 |
| 274 | 0x429d1c | 0x429d27 | 3 |
| 275 | 0x429d28 | 0x429d33 | 3 |
| 276 | 0x429d34 | 0x429d67 | 13 |
| 277 | 0x429d68 | 0x429d83 | 7 |
| 278 | 0x429d84 | 0x429d8f | 3 |
| 279 | 0x429d90 | 0x429d9b | 3 |
| 280 | 0x429d9c | 0x429dcb | 12 |
| 281 | 0x429dcc | 0x429de7 | 7 |
| 282 | 0x429de8 | 0x429df3 | 3 |
| 283 | 0x429df4 | 0x429dff | 3 |
| 284 | 0x429e00 | 0x42a3af | 364 |
| 285 | 0x42a3b0 | 0x42a3d3 | 9 |
| 286 | 0x42a3d4 | 0x42a3db | 2 |
| 287 | 0x42a3dc | 0x42a45b | 32 |
| 288 | 0x42a45c | 0x42a463 | 2 |
| 289 | 0x42a464 | 0x42a49f | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 8 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 12 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 16 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 20 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 24 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 28 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 32 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 36 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 40 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 44 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 48 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 52 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 56 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 60 | 64 |
| 64 | 65 |
| 64 | 66 |
| 66 | 67 |
| 64 | 68 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 68 | 72 |
| 72 | 73 |
| 72 | 74 |
| 74 | 75 |
| 72 | 76 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 76 | 80 |
| 80 | 81 |
| 80 | 82 |
| 82 | 83 |
| 80 | 84 |
| 84 | 85 |
| 84 | 86 |
| 86 | 87 |
| 84 | 88 |
| 88 | 89 |
| 88 | 90 |
| 90 | 91 |
| 88 | 92 |
| 92 | 93 |
| 92 | 94 |
| 94 | 95 |
| 92 | 96 |
| 96 | 97 |
| 96 | 98 |
| 98 | 99 |
| 96 | 100 |
| 100 | 101 |
| 100 | 102 |
| 102 | 103 |
| 100 | 104 |
| 104 | 105 |
| 104 | 106 |
| 106 | 107 |
| 104 | 108 |
| 108 | 109 |
| 108 | 110 |
| 110 | 111 |
| 108 | 112 |
| 112 | 113 |
| 112 | 114 |
| 114 | 115 |
| 112 | 116 |
| 116 | 117 |
| 116 | 118 |
| 118 | 119 |
| 116 | 120 |
| 120 | 121 |
| 120 | 122 |
| 122 | 123 |
| 120 | 124 |
| 124 | 125 |
| 124 | 126 |
| 126 | 127 |
| 124 | 128 |
| 128 | 129 |
| 128 | 130 |
| 130 | 131 |
| 128 | 132 |
| 132 | 133 |
| 132 | 134 |
| 134 | 135 |
| 132 | 136 |
| 136 | 137 |
| 136 | 138 |
| 138 | 139 |
| 136 | 140 |
| 140 | 141 |
| 140 | 142 |
| 142 | 143 |
| 140 | 144 |
| 144 | 145 |
| 144 | 146 |
| 146 | 147 |
| 144 | 148 |
| 148 | 149 |
| 148 | 150 |
| 150 | 151 |
| 148 | 152 |
| 152 | 153 |
| 152 | 154 |
| 154 | 155 |
| 152 | 156 |
| 156 | 157 |
| 156 | 158 |
| 158 | 159 |
| 156 | 160 |
| 160 | 161 |
| 160 | 162 |
| 162 | 163 |
| 160 | 164 |
| 164 | 165 |
| 164 | 166 |
| 166 | 167 |
| 164 | 168 |
| 168 | 169 |
| 168 | 170 |
| 170 | 171 |
| 168 | 172 |
| 172 | 173 |
| 172 | 174 |
| 174 | 175 |
| 172 | 176 |
| 176 | 177 |
| 176 | 178 |
| 178 | 179 |
| 176 | 180 |
| 180 | 181 |
| 180 | 182 |
| 182 | 183 |
| 180 | 184 |
| 184 | 185 |
| 184 | 186 |
| 186 | 187 |
| 184 | 188 |
| 188 | 189 |
| 188 | 190 |
| 190 | 191 |
| 188 | 192 |
| 192 | 193 |
| 192 | 194 |
| 194 | 195 |
| 192 | 196 |
| 196 | 197 |
| 196 | 198 |
| 198 | 199 |
| 196 | 200 |
| 200 | 201 |
| 200 | 202 |
| 202 | 203 |
| 200 | 204 |
| 204 | 205 |
| 204 | 206 |
| 206 | 207 |
| 204 | 208 |
| 208 | 209 |
| 208 | 210 |
| 210 | 211 |
| 208 | 212 |
| 212 | 213 |
| 212 | 214 |
| 214 | 215 |
| 212 | 216 |
| 216 | 217 |
| 216 | 218 |
| 218 | 219 |
| 216 | 220 |
| 220 | 221 |
| 220 | 222 |
| 222 | 223 |
| 220 | 224 |
| 224 | 225 |
| 224 | 226 |
| 226 | 227 |
| 224 | 228 |
| 228 | 229 |
| 228 | 230 |
| 230 | 231 |
| 228 | 232 |
| 232 | 233 |
| 232 | 234 |
| 234 | 235 |
| 232 | 236 |
| 236 | 237 |
| 236 | 238 |
| 238 | 239 |
| 236 | 240 |
| 240 | 241 |
| 240 | 242 |
| 242 | 243 |
| 240 | 244 |
| 244 | 245 |
| 244 | 246 |
| 246 | 247 |
| 244 | 248 |
| 248 | 249 |
| 248 | 250 |
| 250 | 251 |
| 248 | 252 |
| 252 | 253 |
| 252 | 254 |
| 254 | 255 |
| 252 | 256 |
| 256 | 257 |
| 256 | 258 |
| 258 | 259 |
| 256 | 260 |
| 260 | 261 |
| 260 | 262 |
| 262 | 263 |
| 260 | 264 |
| 264 | 265 |
| 264 | 266 |
| 266 | 267 |
| 264 | 268 |
| 268 | 269 |
| 268 | 270 |
| 270 | 271 |
| 268 | 272 |
| 272 | 273 |
| 272 | 274 |
| 274 | 275 |
| 272 | 276 |
| 276 | 277 |
| 276 | 278 |
| 278 | 279 |
| 276 | 280 |
| 280 | 281 |
| 280 | 282 |
| 282 | 283 |
| 280 | 284 |
| 284 | 285 |
| 284 | 286 |
| 286 | 287 |
| 286 | 288 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | env | JNIEnv.conflict * |
| parameter | thiz | typedef jobject.conflict _jobject * |
| parameter | DoInit | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    NVEventJNIInit["NVEventJNIInit"]
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    NVEventJNIInit -->|"call"| __android_log_print_callee
    __android_log_print_callee["__android_log_print"]
    NVEventJNIInit -->|"call"| __android_log_print_callee
    __android_log_print_callee["__android_log_print"]
    NVEventJNIInit -->|"call"| __android_log_print_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    memset_callee["memset"]
    NVEventJNIInit -->|"call"| memset_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
    None_callee[""]
    NVEventJNIInit --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428210` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x428234` | No | Yes | __android_log_print |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x428254` | No | Yes | __android_log_print |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x42826c` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428284` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4282a0` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4282c4` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4282e4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428304` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428328` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428348` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428368` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42838c` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4283ac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4283cc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4283f0` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428410` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428430` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428454` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428474` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428494` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4284b8` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4284d8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4284f8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42851c` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x42853c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42855c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428580` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4285a0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4285c0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4285e4` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428604` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428624` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428648` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428668` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428688` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4286ac` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4286cc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4286ec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428710` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428730` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428750` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428774` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428794` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4287b4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4287d8` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4287f8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428818` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42883c` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x42885c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42887c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4288a0` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4288c0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4288e0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428904` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428924` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428944` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428968` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428988` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4289a8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4289cc` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4289ec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428a0c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428a30` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428a50` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428a70` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428a94` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428ab4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428ad4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428af8` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428b18` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428b38` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428b5c` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428b7c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428b9c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428bc0` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428be0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428c00` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428c24` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428c44` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428c64` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428c88` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428ca8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428cc8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428cec` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428d0c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428d2c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428d50` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428d70` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428d90` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428db4` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428dd4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428df4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428e18` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428e38` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428e58` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428e7c` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428e9c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428ebc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428ee0` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428f00` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428f20` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428f44` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428f64` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428f84` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428fa8` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428fc8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428fe8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42900c` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x42902c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42904c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429070` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x429090` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4290b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4290d4` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4290f4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429114` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429138` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x429158` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429178` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42919c` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4291bc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4291dc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429200` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x429220` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429240` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429264` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x429284` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4292a4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4292c8` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4292e8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429308` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42932c` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x42934c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42936c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429390` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4293b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4293d0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4293f4` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x429414` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429434` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429458` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x429478` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429498` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4294bc` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4294dc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4294fc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429520` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x429540` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429560` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429584` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4295a4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4295c4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4295e8` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x429608` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429628` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42964c` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x42966c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42968c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4296b0` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4296d0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4296f0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429714` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x429734` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429754` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429778` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x429798` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4297b8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4297dc` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4297fc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42981c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429840` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x429860` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429880` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4298a4` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4298c4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4298e4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429908` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x429928` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429948` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42996c` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x42998c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4299ac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4299d0` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4299f0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429a10` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429a34` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x429a54` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429a74` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429a98` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x429ab8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429ad8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429afc` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x429b1c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429b3c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429b60` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x429b80` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429ba0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429bc4` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x429be4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429c04` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429c28` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x429c48` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429c68` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429c8c` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x429cac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429ccc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429cf0` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x429d10` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429d30` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429d58` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x429d78` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429d98` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429dbc` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x429ddc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429dfc` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x429e18` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429e34` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429e5c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429e7c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429ea8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429edc` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x429ef8` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429f1c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429f3c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429f60` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429f88` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429fac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x429fd8` | Yes | No |  |
| `pthread_mutex_init` | `<EXTERNAL>` | `0x32df90` | `0x429ff8` | No | Yes | pthread_mutex_init |
| `pthread_cond_init` | `<EXTERNAL>` | `0x324a70` | `0x42a004` | No | Yes | pthread_cond_init |
| `pthread_cond_init` | `<EXTERNAL>` | `0x324a70` | `0x42a018` | No | Yes | pthread_cond_init |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x42a03c` | No | Yes | __android_log_print |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x42a058` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a070` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a0a8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a0d0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a0fc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a12c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a15c` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x42a17c` | No | Yes | __android_log_print |
| `WarBillingInit` | `—` | `0x433610` | `0x42a184` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a19c` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x42a1d0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a204` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a228` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x42a24c` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x42a278` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a2ac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a2d8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a308` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a338` | Yes | No |  |
| `AND_MovieInit` | `—` | `0x432694` | `0x42a34c` | No | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x42a36c` | No | Yes | __android_log_print |
| `NvUtilInit` | `—` | `0x41e5f4` | `0x42a370` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a384` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a3a4` | Yes | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x42a3bc` | No | Yes | CallBooleanMethod |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x42a3f4` | No | Yes | __android_log_print |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x42a410` | No | Yes | __android_log_print |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x42a418` | No | Yes | malloc |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x42a438` | No | Yes | strncpy |
| `pthread_create` | `<EXTERNAL>` | `0x327250` | `0x42a454` | No | Yes | pthread_create |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x42a460` | No | Yes | free |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x42a478` | No | Yes | __android_log_print |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d858` | — | — | INDIRECTION | No | Yes |
| `0x8a3388` | — | — | DATA | No | Yes |
| `0x924bf8` | — | — | DATA | No | Yes |
