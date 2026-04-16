_Part 3 of 3_ | [Previous part](CRope_Update_0x5f7d1c_2.md)

---

    BB51 -->|"fallthrough"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB57
    BB55 -->|"branch false"| BB60
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB60
    BB56 -->|"branch true"| BB58
    BB57 -->|"branch false"| BB60
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB74
    BB61 -->|"branch false"| BB67
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB67
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB71
    BB69 -->|"branch false"| BB72
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB79
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB107
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB82
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB103
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB90
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB93
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB93
    BB92 -->|"branch false"| BB95
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB95
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB98
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB103
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB108
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB107
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB128
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB111
    BB110 -->|"branch true"| BB116
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch false"| BB113
    BB112 -->|"branch true"| BB116
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB115
    BB114 -->|"branch true"| BB116
    BB115 -->|"branch false"| BB121
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB121
    BB116 -->|"branch true"| BB117
    BB117 -->|"branch false"| BB121
    BB117 -->|"branch true"| BB118
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch true"| BB122
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch false"| BB124
    BB124 -->|"branch true"| BB125
    BB125 -->|"branch true"| BB126
    BB126 -->|"branch true"| BB127
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB129
    BB130 -->|"switch case"| BB135
    BB130 -->|"switch case"| BB134
    BB130 -->|"switch case"| BB133
    BB130 -->|"switch case"| BB132
    BB130 -->|"switch case"| BB131
    BB135 -->|"branch true"| BB136
    BB136 -->|"branch true"| BB137
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"branch true"| BB139
    BB139 -->|"branch true"| BB140
    BB140 -->|"branch true"| BB141
    BB141 -->|"branch true"| BB142
    BB142 -->|"branch true"| BB143
    BB143 -->|"branch false"| BB145
    BB143 -->|"branch true"| BB145
    BB144 -->|"fallthrough"| BB145
    BB145 -->|"branch true"| BB146
    BB146 -->|"branch false"| BB148
    BB146 -->|"branch true"| BB147
    BB147 -->|"fallthrough"| BB149
    BB148 -->|"fallthrough"| BB149
    MORE["... 95 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7d1c | 0x5f7d8c | 0 | 2 |
| 1 | 0x5f7d8c | 0x5f7d8c | 1 | 1 |
| 2 | 0x5f7d8c | 0x5f7db4 | 2 | 2 |
| 3 | 0x5f8fbc | 0x5f8fe8 | 1 | 0 |
| 4 | 0x5f7db8 | 0x5f7dbc | 1 | 2 |
| 5 | 0x5f7dc0 | 0x5f7dd4 | 1 | 2 |
| 6 | 0x5f7dd8 | 0x5f7e08 | 1 | 1 |
| 7 | 0x5f7e0c | 0x5f7e0c | 3 | 2 |
| 8 | 0x5f7e10 | 0x5f7e24 | 1 | 2 |
| 9 | 0x5f7e28 | 0x5f7e40 | 1 | 1 |
| 10 | 0x5f7e44 | 0x5f7e44 | 3 | 2 |
| 11 | 0x5f7e48 | 0x5f7e4c | 1 | 2 |
| 12 | 0x5f7e50 | 0x5f7e5c | 1 | 2 |
| 13 | 0x5f7e60 | 0x5f7e74 | 1 | 2 |
| 14 | 0x5f7e78 | 0x5f7e88 | 1 | 2 |
| 15 | 0x5f7e8c | 0x5f7e9c | 1 | 2 |
| 16 | 0x5f7ea0 | 0x5f7eb0 | 1 | 2 |
| 17 | 0x5f7eb4 | 0x5f7ecc | 5 | 2 |
| 18 | 0x5f7ecc | 0x5f7ecc | 1 | 1 |
| 19 | 0x5f7ecc | 0x5f7ed8 | 2 | 1 |
| 20 | 0x5f7edc | 0x5f7ee4 | 4 | 2 |
| 21 | 0x5f7ee8 | 0x5f7f10 | 1 | 1 |
| 22 | 0x5f7f14 | 0x5f7f9c | 2 | 2 |
| 23 | 0x5f7fa0 | 0x5f7fa8 | 1 | 2 |
| 24 | 0x5f7fa8 | 0x5f7fa8 | 1 | 1 |
| 25 | 0x5f7fac | 0x5f7fac | 2 | 1 |
| 26 | 0x5f7fb0 | 0x5f8038 | 2 | 2 |
| 27 | 0x5f803c | 0x5f8048 | 2 | 2 |
| 28 | 0x5f804c | 0x5f805c | 1 | 2 |
| 29 | 0x5f8060 | 0x5f8064 | 1 | 2 |
| 30 | 0x5f8068 | 0x5f806c | 2 | 2 |
| 31 | 0x5f8070 | 0x5f8074 | 1 | 2 |
| 32 | 0x5f8078 | 0x5f807c | 2 | 2 |
| 33 | 0x5f8080 | 0x5f8084 | 1 | 2 |
| 34 | 0x5f81f8 | 0x5f8210 | 2 | 2 |
| 35 | 0x5f8214 | 0x5f8218 | 1 | 2 |
| 36 | 0x5f8088 | 0x5f8090 | 5 | 2 |
| 37 | 0x5f8170 | 0x5f817c | 1 | 2 |
| 38 | 0x5f8180 | 0x5f8194 | 1 | 2 |
| 39 | 0x5f81a8 | 0x5f81c8 | 1 | 1 |
| 40 | 0x5f8198 | 0x5f81a4 | 1 | 1 |
| 41 | 0x5f81cc | 0x5f81d4 | 2 | 2 |
| 42 | 0x5f81d8 | 0x5f81e8 | 1 | 2 |
| 43 | 0x5f823c | 0x5f8240 | 2 | 2 |
| 44 | 0x5f8244 | 0x5f8248 | 1 | 2 |
| 45 | 0x5f81ec | 0x5f81f0 | 1 | 2 |
| 46 | 0x5f824c | 0x5f8260 | 2 | 2 |
| 47 | 0x5f8264 | 0x5f827c | 1 | 1 |
| 48 | 0x5f8280 | 0x5f8288 | 5 | 1 |
| 49 | 0x5f828c | 0x5f8298 | 2 | 2 |
| 50 | 0x5f829c | 0x5f82b0 | 1 | 2 |
| 51 | 0x5f82c4 | 0x5f82e4 | 1 | 1 |
| 52 | 0x5f82b4 | 0x5f82c0 | 1 | 1 |
| 53 | 0x5f82e8 | 0x5f82f0 | 2 | 2 |
| 54 | 0x5f82f4 | 0x5f8304 | 1 | 2 |
| 55 | 0x5f8314 | 0x5f8318 | 2 | 2 |
| 56 | 0x5f831c | 0x5f8320 | 1 | 2 |
| 57 | 0x5f8308 | 0x5f830c | 1 | 2 |
| 58 | 0x5f8324 | 0x5f8338 | 2 | 2 |
| 59 | 0x5f833c | 0x5f8354 | 1 | 1 |
| 60 | 0x5f8358 | 0x5f8360 | 5 | 1 |
| 61 | 0x5f8094 | 0x5f80c4 | 1 | 2 |
| 62 | 0x5f80c8 | 0x5f80dc | 1 | 2 |
| 63 | 0x5f80e0 | 0x5f8104 | 1 | 2 |
| 64 | 0x5f8104 | 0x5f8104 | 1 | 1 |
| 65 | 0x5f8104 | 0x5f8114 | 2 | 2 |
| 66 | 0x5f8114 | 0x5f8114 | 1 | 1 |
| 67 | 0x5f8118 | 0x5f811c | 4 | 2 |
| 68 | 0x5f8120 | 0x5f812c | 1 | 2 |
| 69 | 0x5f8130 | 0x5f8134 | 2 | 2 |
| 70 | 0x5f8138 | 0x5f8144 | 1 | 2 |
| 71 | 0x5f8148 | 0x5f816c | 2 | 1 |
| 72 | 0x5f8220 | 0x5f8224 | 2 | 1 |
| 73 | 0x5f8228 | 0x5f8238 | 2 | 1 |
| 74 | 0x5f8364 | 0x5f8380 | 4 | 2 |
| 75 | 0x5f8380 | 0x5f8380 | 1 | 1 |
| 76 | 0x5f8384 | 0x5f838c | 2 | 2 |
| 77 | 0x5f83cc | 0x5f83dc | 1 | 2 |
| 78 | 0x5f83e0 | 0x5f83e4 | 1 | 1 |
| 79 | 0x5f8390 | 0x5f83bc | 1 | 2 |
| 80 | 0x5f83bc | 0x5f83bc | 1 | 1 |
| 81 | 0x5f83c0 | 0x5f83c8 | 2 | 1 |
| 82 | 0x5f83e8 | 0x5f8400 | 2 | 2 |
| 83 | 0x5f8400 | 0x5f8400 | 1 | 1 |
| 84 | 0x5f8400 | 0x5f8410 | 2 | 2 |
| 85 | 0x5f8414 | 0x5f8424 | 1 | 2 |
| 86 | 0x5f8440 | 0x5f8444 | 1 | 1 |
| 87 | 0x5f8428 | 0x5f843c | 1 | 1 |
| 88 | 0x5f8448 | 0x5f846c | 2 | 2 |
| 89 | 0x5f846c | 0x5f846c | 1 | 1 |
| 90 | 0x5f846c | 0x5f84a4 | 2 | 2 |
| 91 | 0x5f84a4 | 0x5f84a4 | 1 | 1 |
| 92 | 0x5f84a8 | 0x5f84a8 | 2 | 2 |
| 93 | 0x5f84a8 | 0x5f84a8 | 1 | 1 |
| 94 | 0x5f84ac | 0x5f84ac | 2 | 2 |
| 95 | 0x5f84ac | 0x5f84ac | 1 | 1 |
| 96 | 0x5f84b0 | 0x5f84b4 | 2 | 2 |
| 97 | 0x5f84b4 | 0x5f84b4 | 1 | 1 |
| 98 | 0x5f84b4 | 0x5f8504 | 2 | 2 |
| 99 | 0x5f8508 | 0x5f8510 | 1 | 1 |
| 100 | 0x5f8514 | 0x5f8574 | 2 | 2 |
| 101 | 0x5f86a0 | 0x5f86b0 | 1 | 1 |
| 102 | 0x5f8578 | 0x5f869c | 1 | 1 |
| 103 | 0x5f86b8 | 0x5f86bc | 3 | 2 |
| 104 | 0x5f86c0 | 0x5f8720 | 1 | 2 |
| 105 | 0x5f873c | 0x5f8740 | 1 | 1 |
| 106 | 0x5f8724 | 0x5f8738 | 1 | 1 |
| 107 | 0x5f8744 | 0x5f8744 | 3 | 1 |
| 108 | 0x5f8748 | 0x5f8748 | 2 | 2 |
| 109 | 0x5f874c | 0x5f8758 | 1 | 2 |
| 110 | 0x5f875c | 0x5f8760 | 1 | 2 |
| 111 | 0x5f8764 | 0x5f8768 | 2 | 2 |
| 112 | 0x5f876c | 0x5f8770 | 1 | 2 |
| 113 | 0x5f8774 | 0x5f8778 | 2 | 2 |
| 114 | 0x5f877c | 0x5f8780 | 1 | 2 |
| 115 | 0x5f89d8 | 0x5f89fc | 2 | 2 |
| 116 | 0x5f878c | 0x5f8798 | 4 | 2 |
| 117 | 0x5f879c | 0x5f87ac | 1 | 2 |
| 118 | 0x5f87b0 | 0x5f87b4 | 1 | 2 |
| 119 | 0x5f87b8 | 0x5f87d4 | 1 | 1 |
| 120 | 0x5f87d8 | 0x5f87ec | 2 | 1 |
| 121 | 0x5f87f0 | 0x5f87f4 | 4 | 2 |
| 122 | 0x5f87f8 | 0x5f87fc | 1 | 2 |
| 123 | 0x5f8800 | 0x5f8838 | 1 | 2 |
| 124 | 0x5f883c | 0x5f8848 | 2 | 2 |
| 125 | 0x5f884c | 0x5f8854 | 1 | 2 |
| 126 | 0x5f8858 | 0x5f885c | 1 | 2 |
| 127 | 0x5f8860 | 0x5f889c | 1 | 1 |
| 128 | 0x5f88a4 | 0x5f88a8 | 1 | 2 |
| 129 | 0x5f88ac | 0x5f88b8 | 1 | 1 |
| 130 | 0x5f88c0 | 0x5f8900 | 1 | 7 |
| 131 | 0x5f8a24 | 0x5f8a2c | 1 | 1 |
| 132 | 0x5f8b7c | 0x5f8b80 | 1 | 1 |
| 133 | 0x5f8a14 | 0x5f8a20 | 1 | 1 |
| 134 | 0x5f8a04 | 0x5f8a10 | 1 | 1 |
| 135 | 0x5f8904 | 0x5f8908 | 1 | 2 |
| 136 | 0x5f890c | 0x5f891c | 1 | 2 |
| 137 | 0x5f8920 | 0x5f8934 | 1 | 1 |
| 138 | 0x5f8938 | 0x5f8940 | 2 | 2 |
| 139 | 0x5f8944 | 0x5f894c | 1 | 2 |
| 140 | 0x5f8950 | 0x5f8958 | 1 | 2 |
| 141 | 0x5f895c | 0x5f8960 | 1 | 2 |
| 142 | 0x5f8964 | 0x5f896c | 1 | 2 |
| 143 | 0x5f8970 | 0x5f8980 | 1 | 2 |
| 144 | 0x5f8980 | 0x5f8980 | 1 | 1 |
| 145 | 0x5f8980 | 0x5f89ac | 2 | 2 |
| 146 | 0x5f9228 | 0x5f9284 | 1 | 2 |
| 147 | 0x5f92a0 | 0x5f92a4 | 1 | 1 |
| 148 | 0x5f9288 | 0x5f929c | 1 | 1 |
| 149 | 0x5f92a8 | 0x5f92c0 | 2 | 2 |
| 150 | 0x5f92c4 | 0x5f92ec | 1 | 1 |
| 151 | 0x5f89b0 | 0x5f89bc | 6 | 2 |
| 152 | 0x5f89c0 | 0x5f89d0 | 4 | 1 |
| 153 | 0x5f8a30 | 0x5f8a44 | 4 | 2 |
| 154 | 0x5f8a48 | 0x5f8a64 | 1 | 1 |
| 155 | 0x5f8a68 | 0x5f8a70 | 2 | 2 |
| 156 | 0x5f8a74 | 0x5f8a7c | 1 | 2 |
| 157 | 0x5f8a80 | 0x5f8a88 | 1 | 2 |
| 158 | 0x5f8a8c | 0x5f8a90 | 1 | 2 |
| 159 | 0x5f8a94 | 0x5f8a9c | 1 | 2 |
| 160 | 0x5f8aa0 | 0x5f8aac | 2 | 2 |
| 161 | 0x5f8ab0 | 0x5f8ab4 | 1 | 2 |
| 162 | 0x5f8ab8 | 0x5f8ac0 | 4 | 2 |
| 163 | 0x5f8ac4 | 0x5f8ac8 | 1 | 2 |
| 164 | 0x5f8acc | 0x5f8acc | 1 | 2 |
| 165 | 0x5f8ad0 | 0x5f8adc | 1 | 2 |
| 166 | 0x5f8ae0 | 0x5f8aec | 2 | 2 |
| 167 | 0x5f8af0 | 0x5f8b50 | 1 | 2 |
| 168 | 0x5f9060 | 0x5f9090 | 1 | 2 |
| 169 | 0x5f9094 | 0x5f909c | 1 | 1 |
| 170 | 0x5f90a0 | 0x5f90d0 | 2 | 2 |
| 171 | 0x5f91c8 | 0x5f91cc | 1 | 1 |
| 172 | 0x5f90d4 | 0x5f90e8 | 1 | 1 |
| 173 | 0x5f91d0 | 0x5f91f0 | 2 | 2 |
| 174 | 0x5f91f4 | 0x5f9210 | 1 | 1 |
| 175 | 0x5f9214 | 0x5f9214 | 2 | 2 |
| 176 | 0x5f9214 | 0x5f9214 | 1 | 1 |
| 177 | 0x5f9218 | 0x5f9220 | 2 | 1 |
| 178 | 0x5f8b54 | 0x5f8b60 | 8 | 2 |
| 179 | 0x5f9220 | 0x5f9220 | 4 | 2 |
| 180 | 0x5f8b84 | 0x5f8b84 | 3 | 2 |
| 181 | 0x5f8b88 | 0x5f8b88 | 1 | 2 |
| 182 | 0x5f8b8c | 0x5f8b90 | 4 | 2 |
| 183 | 0x5f8b94 | 0x5f8ba4 | 1 | 2 |
| 184 | 0x5f8ba8 | 0x5f8bc4 | 1 | 1 |
| 185 | 0x5f8bd0 | 0x5f8bdc | 2 | 2 |
| 186 | 0x5f8be0 | 0x5f8be8 | 1 | 2 |
| 187 | 0x5f8bec | 0x5f8bf0 | 1 | 2 |
| 188 | 0x5f8bf4 | 0x5f8bf4 | 1 | 2 |
| 189 | 0x5f8bf8 | 0x5f8c20 | 1 | 2 |
| 190 | 0x5f8c24 | 0x5f8c34 | 1 | 2 |
| 191 | 0x5f8c38 | 0x5f8c48 | 1 | 2 |
| 192 | 0x5f8c4c | 0x5f8c5c | 1 | 2 |
| 193 | 0x5f8c60 | 0x5f8c70 | 1 | 2 |
| 194 | 0x5f8c74 | 0x5f8c74 | 2 | 2 |
| 195 | 0x5f8c78 | 0x5f8c90 | 1 | 2 |
| 196 | 0x5f8c94 | 0x5f8c94 | 2 | 2 |
| 197 | 0x5f8c98 | 0x5f8cb0 | 1 | 2 |
| 198 | 0x5f8cb4 | 0x5f8cc4 | 1 | 2 |
| 199 | 0x5f8cc8 | 0x5f8cd8 | 1 | 2 |
| 200 | 0x5f8cdc | 0x5f8cec | 1 | 2 |
| 201 | 0x5f8cf0 | 0x5f8cf4 | 4 | 2 |
| 202 | 0x5f8cf8 | 0x5f8cf8 | 3 | 2 |
| 203 | 0x5f8cfc | 0x5f8d18 | 1 | 2 |
| 204 | 0x5f8d1c | 0x5f8d2c | 1 | 2 |
| 205 | 0x5f8d30 | 0x5f8d40 | 1 | 2 |
| 206 | 0x5f8d44 | 0x5f8d54 | 1 | 2 |
| 207 | 0x5f8d5c | 0x5f8d68 | 2 | 1 |
| 208 | 0x5f8d6c | 0x5f8dbc | 10 | 2 |
| 209 | 0x5f8dc0 | 0x5f8dd0 | 1 | 2 |
| 210 | 0x5f8dd4 | 0x5f8de4 | 1 | 2 |
| 211 | 0x5f8de8 | 0x5f8df8 | 1 | 2 |
| 212 | 0x5f8dfc | 0x5f8e2c | 4 | 2 |
| 213 | 0x5f8e48 | 0x5f8e48 | 1 | 1 |
| 214 | 0x5f8e30 | 0x5f8e44 | 1 | 1 |
| 215 | 0x5f8e4c | 0x5f8e7c | 2 | 2 |
| 216 | 0x5f8e80 | 0x5f8e90 | 1 | 1 |
| 217 | 0x5f8e94 | 0x5f8ec8 | 2 | 2 |
| 218 | 0x5f8ecc | 0x5f8edc | 1 | 1 |
| 219 | 0x5f8bc8 | 0x5f8bcc | 1 | 1 |
| 220 | 0x5f8ee0 | 0x5f8f08 | 3 | 2 |
| 221 | 0x5f8fec | 0x5f9044 | 1 | 2 |
| 222 | 0x5f90ec | 0x5f90f0 | 1 | 1 |
| 223 | 0x5f9048 | 0x5f905c | 1 | 1 |
| 224 | 0x5f90f4 | 0x5f9110 | 2 | 2 |
| 225 | 0x5f9114 | 0x5f912c | 1 | 1 |
| 226 | 0x5f9130 | 0x5f9148 | 2 | 2 |
| 227 | 0x5f914c | 0x5f9168 | 1 | 2 |
| 228 | 0x5f9168 | 0x5f9168 | 1 | 1 |
| 229 | 0x5f916c | 0x5f916c | 2 | 1 |
| 230 | 0x5f9170 | 0x5f9174 | 2 | 2 |
| 231 | 0x5f9178 | 0x5f9178 | 1 | 1 |
| 232 | 0x5f917c | 0x5f91c0 | 2 | 2 |
| 233 | 0x5f8f0c | 0x5f8f14 | 6 | 2 |
| 234 | 0x5f8f18 | 0x5f8f1c | 12 | 1 |
| 235 | 0x5f88b8 | 0x5f88b8 | 3 | 2 |
| 236 | 0x5f8f20 | 0x5f8f30 | 1 | 2 |
| 237 | 0x5f8f34 | 0x5f8f3c | 1 | 2 |
| 238 | 0x5f8f88 | 0x5f8f90 | 1 | 1 |
| 239 | 0x5f8f40 | 0x5f8f80 | 1 | 1 |
| 240 | 0x5f8f90 | 0x5f8f90 | 2 | 2 |
| 241 | 0x5f8f94 | 0x5f8f9c | 1 | 2 |
| 242 | 0x5f8fa0 | 0x5f8fa8 | 1 | 1 |
| 243 | 0x5f8fac | 0x5f8fac | 2 | 1 |
| 244 | 0x5f8fb0 | 0x5f8fe8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 229 | **Edges:** 390

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7d1c\n0x5f7db7"]
    BB1["Block 1\n0x5f7db8\n0x5f7dbf"]
    BB2["Block 2\n0x5f7dc0\n0x5f7dd7"]
    BB3["Block 3\n0x5f7dd8\n0x5f7e0b"]
    BB4["Block 4\n0x5f7e0c\n0x5f7e0f"]
    BB5["Block 5\n0x5f7e10\n0x5f7e27"]
    BB6["Block 6\n0x5f7e28\n0x5f7e43"]
    BB7["Block 7\n0x5f7e44\n0x5f7e47"]
    BB8["Block 8\n0x5f7e48\n0x5f7e4f"]
    BB9["Block 9\n0x5f7e50\n0x5f7e5f"]
    BB10["Block 10\n0x5f7e60\n0x5f7e77"]
    BB11["Block 11\n0x5f7e78\n0x5f7e8b"]
    BB12["Block 12\n0x5f7e8c\n0x5f7e9f"]
    BB13["Block 13\n0x5f7ea0\n0x5f7eb3"]
    BB14["Block 14\n0x5f7eb4\n0x5f7edb"]
    BB15["Block 15\n0x5f7edc\n0x5f7ee7"]
    BB16["Block 16\n0x5f7ee8\n0x5f7f13"]
    BB17["Block 17\n0x5f7f14\n0x5f7f9f"]
    BB18["Block 18\n0x5f7fa0\n0x5f7faf"]
    BB19["Block 19\n0x5f7fb0\n0x5f803b"]
    BB20["Block 20\n0x5f803c\n0x5f804b"]
    BB21["Block 21\n0x5f804c\n0x5f805f"]
    BB22["Block 22\n0x5f8060\n0x5f8067"]
    BB23["Block 23\n0x5f8068\n0x5f806f"]
    BB24["Block 24\n0x5f8070\n0x5f8077"]
    BB25["Block 25\n0x5f8078\n0x5f807f"]
    BB26["Block 26\n0x5f8080\n0x5f8087"]
    BB27["Block 27\n0x5f8088\n0x5f8093"]
    BB28["Block 28\n0x5f8094\n0x5f80c7"]
    BB29["Block 29\n0x5f80c8\n0x5f80df"]
    BB30["Block 30\n0x5f80e0\n0x5f8117"]
    BB31["Block 31\n0x5f8118\n0x5f811f"]
    BB32["Block 32\n0x5f8120\n0x5f812f"]
    BB33["Block 33\n0x5f8130\n0x5f8137"]
    BB34["Block 34\n0x5f8138\n0x5f8147"]
    BB35["Block 35\n0x5f8148\n0x5f816f"]
    BB36["Block 36\n0x5f8170\n0x5f817f"]
    BB37["Block 37\n0x5f8180\n0x5f8197"]
    BB38["Block 38\n0x5f8198\n0x5f81a7"]
    BB39["Block 39\n0x5f81a8\n0x5f81cb"]
    BB40["Block 40\n0x5f81cc\n0x5f81d7"]
    BB41["Block 41\n0x5f81d8\n0x5f81eb"]
    BB42["Block 42\n0x5f81ec\n0x5f81f3"]
    BB43["Block 43\n0x5f81f4\n0x5f81f7"]
    BB44["Block 44\n0x5f81f8\n0x5f8213"]
    BB45["Block 45\n0x5f8214\n0x5f821b"]
    BB46["Block 46\n0x5f821c\n0x5f821f"]
    BB47["Block 47\n0x5f8220\n0x5f8227"]
    BB48["Block 48\n0x5f8228\n0x5f823b"]
    BB49["Block 49\n0x5f823c\n0x5f8243"]
    BB50["Block 50\n0x5f8244\n0x5f824b"]
    BB51["Block 51\n0x5f824c\n0x5f8263"]
    BB52["Block 52\n0x5f8264\n0x5f827f"]
    BB53["Block 53\n0x5f8280\n0x5f828b"]
    BB54["Block 54\n0x5f828c\n0x5f829b"]
    BB55["Block 55\n0x5f829c\n0x5f82b3"]
    BB56["Block 56\n0x5f82b4\n0x5f82c3"]
    BB57["Block 57\n0x5f82c4\n0x5f82e7"]
    BB58["Block 58\n0x5f82e8\n0x5f82f3"]
    BB59["Block 59\n0x5f82f4\n0x5f8307"]
    BB60["Block 60\n0x5f8308\n0x5f830f"]
    BB61["Block 61\n0x5f8310\n0x5f8313"]
    BB62["Block 62\n0x5f8314\n0x5f831b"]
    BB63["Block 63\n0x5f831c\n0x5f8323"]
    BB64["Block 64\n0x5f8324\n0x5f833b"]
    BB65["Block 65\n0x5f833c\n0x5f8357"]
    BB66["Block 66\n0x5f8358\n0x5f8363"]
    BB67["Block 67\n0x5f8364\n0x5f838f"]
    BB68["Block 68\n0x5f8390\n0x5f83cb"]
    BB69["Block 69\n0x5f83cc\n0x5f83df"]
    BB70["Block 70\n0x5f83e0\n0x5f83e7"]
    BB71["Block 71\n0x5f83e8\n0x5f8413"]
    BB72["Block 72\n0x5f8414\n0x5f8427"]
    BB73["Block 73\n0x5f8428\n0x5f843f"]
    BB74["Block 74\n0x5f8440\n0x5f8447"]
    BB75["Block 75\n0x5f8448\n0x5f8507"]
    BB76["Block 76\n0x5f8508\n0x5f8513"]
    BB77["Block 77\n0x5f8514\n0x5f8577"]
    BB78["Block 78\n0x5f8578\n0x5f869f"]
    BB79["Block 79\n0x5f86a0\n0x5f86b3"]
    BB80["Block 80\n0x5f86b4\n0x5f86b7"]
    BB81["Block 81\n0x5f86b8\n0x5f86bf"]
    BB82["Block 82\n0x5f86c0\n0x5f8723"]
    BB83["Block 83\n0x5f8724\n0x5f873b"]
    BB84["Block 84\n0x5f873c\n0x5f8743"]
    BB85["Block 85\n0x5f8744\n0x5f8747"]
    BB86["Block 86\n0x5f8748\n0x5f874b"]
    BB87["Block 87\n0x5f874c\n0x5f875b"]
    BB88["Block 88\n0x5f875c\n0x5f8763"]
    BB89["Block 89\n0x5f8764\n0x5f876b"]
    BB90["Block 90\n0x5f876c\n0x5f8773"]
    BB91["Block 91\n0x5f8774\n0x5f877b"]
    BB92["Block 92\n0x5f877c\n0x5f8783"]
    BB93["Block 93\n0x5f8784\n0x5f878b"]
    BB94["Block 94\n0x5f878c\n0x5f879b"]
    BB95["Block 95\n0x5f879c\n0x5f87af"]
    BB96["Block 96\n0x5f87b0\n0x5f87b7"]
    BB97["Block 97\n0x5f87b8\n0x5f87d7"]
    BB98["Block 98\n0x5f87d8\n0x5f87ef"]
    BB99["Block 99\n0x5f87f0\n0x5f87f7"]
    BB100["Block 100\n0x5f87f8\n0x5f87ff"]
    BB101["Block 101\n0x5f8800\n0x5f883b"]
    BB102["Block 102\n0x5f883c\n0x5f884b"]
    BB103["Block 103\n0x5f884c\n0x5f8857"]
    BB104["Block 104\n0x5f8858\n0x5f885f"]
    BB105["Block 105\n0x5f8860\n0x5f889f"]
    BB106["Block 106\n0x5f88a0\n0x5f88a3"]
    BB107["Block 107\n0x5f88a4\n0x5f88ab"]
    BB108["Block 108\n0x5f88ac\n0x5f88bb"]
    BB109["Block 109\n0x5f88bc\n0x5f88bf"]
    BB110["Block 110\n0x5f88c0\n0x5f88df"]
    BB111["Block 111\n0x5f88e0\n0x5f88ff"]
    BB112["Block 112\n0x5f8900\n0x5f8903"]
    BB113["Block 113\n0x5f8904\n0x5f890b"]
    BB114["Block 114\n0x5f890c\n0x5f891f"]
    BB115["Block 115\n0x5f8920\n0x5f8937"]
    BB116["Block 116\n0x5f8938\n0x5f8943"]
    BB117["Block 117\n0x5f8944\n0x5f894f"]
    BB118["Block 118\n0x5f8950\n0x5f895b"]
    BB119["Block 119\n0x5f895c\n0x5f8963"]
    BB120["Block 120\n0x5f8964\n0x5f896f"]
    BB121["Block 121\n0x5f8970\n0x5f89af"]
    BB122["Block 122\n0x5f89b0\n0x5f89bf"]
    BB123["Block 123\n0x5f89c0\n0x5f89d3"]
    BB124["Block 124\n0x5f89d4\n0x5f89d7"]
    BB125["Block 125\n0x5f89d8\n0x5f89ff"]
    BB126["Block 126\n0x5f8a00\n0x5f8a03"]
    BB127["Block 127\n0x5f8a04\n0x5f8a13"]
    BB128["Block 128\n0x5f8a14\n0x5f8a23"]
    BB129["Block 129\n0x5f8a24\n0x5f8a2f"]
    BB130["Block 130\n0x5f8a30\n0x5f8a47"]
    BB131["Block 131\n0x5f8a48\n0x5f8a67"]
    BB132["Block 132\n0x5f8a68\n0x5f8a73"]
    BB133["Block 133\n0x5f8a74\n0x5f8a7f"]
    BB134["Block 134\n0x5f8a80\n0x5f8a8b"]
    BB135["Block 135\n0x5f8a8c\n0x5f8a93"]
    BB136["Block 136\n0x5f8a94\n0x5f8a9f"]
    BB137["Block 137\n0x5f8aa0\n0x5f8aaf"]
    BB138["Block 138\n0x5f8ab0\n0x5f8ab7"]
    BB139["Block 139\n0x5f8ab8\n0x5f8ac3"]
    BB140["Block 140\n0x5f8ac4\n0x5f8acb"]
    BB141["Block 141\n0x5f8acc\n0x5f8acf"]
    BB142["Block 142\n0x5f8ad0\n0x5f8adf"]
    BB143["Block 143\n0x5f8ae0\n0x5f8aef"]
    BB144["Block 144\n0x5f8af0\n0x5f8b53"]
    BB145["Block 145\n0x5f8b54\n0x5f8b63"]
    BB146["Block 146\n0x5f8b64\n0x5f8b6f"]
    BB147["Block 147\n0x5f8b70\n0x5f8b73"]
    BB148["Block 148\n0x5f8b74\n0x5f8b7b"]
    BB149["Block 149\n0x5f8b7c\n0x5f8b83"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB17
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB44
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB44
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB47
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB47
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB48
    BB36 -->|"CONDITIONAL JUMP"| BB54
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB49
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB49
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB51
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB53
    BB44 -->|"CONDITIONAL JUMP"| BB27
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB67
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB27
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB67
    BB49 -->|"CONDITIONAL JUMP"| BB53
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB67
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB58
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB62
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB64
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB66
    BB62 -->|"CONDITIONAL JUMP"| BB66
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB71
    BB69 -->|"CONDITIONAL JUMP"| BB85
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB81
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB75
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB80
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB86
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB85
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB107
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB93
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB93
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB125
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB125
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB99
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB99
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB99
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB98
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB102
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"FALL THROUGH"| BB106
    BB107 -->|"CONDITIONAL JUMP"| BB110
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB110 -->|"CONDITIONAL JUMP"| BB148
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"COMPUTED JUMP"| BB130
    BB112 -->|"COMPUTED JUMP"| BB113
    BB112 -->|"COMPUTED JUMP"| BB127
    BB112 -->|"COMPUTED JUMP"| BB128
    BB112 -->|"COMPUTED JUMP"| BB149
    BB112 -->|"COMPUTED JUMP"| BB129
    BB113 -->|"CONDITIONAL JUMP"| BB123
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB123
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB122
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB122
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB122
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB122
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB122
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB116
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"FALL THROUGH"| BB124
    BB125 -->|"CONDITIONAL JUMP"| BB94
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"UNCONDITIONAL JUMP"| BB99
    BB127 -->|"UNCONDITIONAL JUMP"| BB130
    BB128 -->|"UNCONDITIONAL JUMP"| BB130
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB146
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB145
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB145
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"CONDITIONAL JUMP"| BB139
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"CONDITIONAL JUMP"| BB137
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"CONDITIONAL JUMP"| BB139
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB139
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB145
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"CONDITIONAL JUMP"| BB145
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"CONDITIONAL JUMP"| BB145
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB143
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"CONDITIONAL JUMP"| BB145
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"CONDITIONAL JUMP"| BB145
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"CONDITIONAL JUMP"| BB132
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 79 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f7d1c | 0x5f7db7 | 39 |
| 1 | 0x5f7db8 | 0x5f7dbf | 2 |
| 2 | 0x5f7dc0 | 0x5f7dd7 | 6 |
| 3 | 0x5f7dd8 | 0x5f7e0b | 13 |
| 4 | 0x5f7e0c | 0x5f7e0f | 1 |
| 5 | 0x5f7e10 | 0x5f7e27 | 6 |
| 6 | 0x5f7e28 | 0x5f7e43 | 7 |
| 7 | 0x5f7e44 | 0x5f7e47 | 1 |
| 8 | 0x5f7e48 | 0x5f7e4f | 2 |
| 9 | 0x5f7e50 | 0x5f7e5f | 4 |
| 10 | 0x5f7e60 | 0x5f7e77 | 6 |
| 11 | 0x5f7e78 | 0x5f7e8b | 5 |
| 12 | 0x5f7e8c | 0x5f7e9f | 5 |
| 13 | 0x5f7ea0 | 0x5f7eb3 | 5 |
| 14 | 0x5f7eb4 | 0x5f7edb | 10 |
| 15 | 0x5f7edc | 0x5f7ee7 | 3 |
| 16 | 0x5f7ee8 | 0x5f7f13 | 11 |
| 17 | 0x5f7f14 | 0x5f7f9f | 35 |
| 18 | 0x5f7fa0 | 0x5f7faf | 4 |
| 19 | 0x5f7fb0 | 0x5f803b | 35 |
| 20 | 0x5f803c | 0x5f804b | 4 |
| 21 | 0x5f804c | 0x5f805f | 5 |
| 22 | 0x5f8060 | 0x5f8067 | 2 |
| 23 | 0x5f8068 | 0x5f806f | 2 |
| 24 | 0x5f8070 | 0x5f8077 | 2 |
| 25 | 0x5f8078 | 0x5f807f | 2 |
| 26 | 0x5f8080 | 0x5f8087 | 2 |
| 27 | 0x5f8088 | 0x5f8093 | 3 |
| 28 | 0x5f8094 | 0x5f80c7 | 13 |
| 29 | 0x5f80c8 | 0x5f80df | 6 |
| 30 | 0x5f80e0 | 0x5f8117 | 14 |
| 31 | 0x5f8118 | 0x5f811f | 2 |
| 32 | 0x5f8120 | 0x5f812f | 4 |
| 33 | 0x5f8130 | 0x5f8137 | 2 |
| 34 | 0x5f8138 | 0x5f8147 | 4 |
| 35 | 0x5f8148 | 0x5f816f | 10 |
| 36 | 0x5f8170 | 0x5f817f | 4 |
| 37 | 0x5f8180 | 0x5f8197 | 6 |
| 38 | 0x5f8198 | 0x5f81a7 | 4 |
| 39 | 0x5f81a8 | 0x5f81cb | 9 |
| 40 | 0x5f81cc | 0x5f81d7 | 3 |
| 41 | 0x5f81d8 | 0x5f81eb | 5 |
| 42 | 0x5f81ec | 0x5f81f3 | 2 |
| 43 | 0x5f81f4 | 0x5f81f7 | 1 |
| 44 | 0x5f81f8 | 0x5f8213 | 7 |
| 45 | 0x5f8214 | 0x5f821b | 2 |
| 46 | 0x5f821c | 0x5f821f | 1 |
| 47 | 0x5f8220 | 0x5f8227 | 2 |
| 48 | 0x5f8228 | 0x5f823b | 5 |
| 49 | 0x5f823c | 0x5f8243 | 2 |
| 50 | 0x5f8244 | 0x5f824b | 2 |
| 51 | 0x5f824c | 0x5f8263 | 6 |
| 52 | 0x5f8264 | 0x5f827f | 7 |
| 53 | 0x5f8280 | 0x5f828b | 3 |
| 54 | 0x5f828c | 0x5f829b | 4 |
| 55 | 0x5f829c | 0x5f82b3 | 6 |
| 56 | 0x5f82b4 | 0x5f82c3 | 4 |
| 57 | 0x5f82c4 | 0x5f82e7 | 9 |
| 58 | 0x5f82e8 | 0x5f82f3 | 3 |
| 59 | 0x5f82f4 | 0x5f8307 | 5 |
| 60 | 0x5f8308 | 0x5f830f | 2 |
| 61 | 0x5f8310 | 0x5f8313 | 1 |
| 62 | 0x5f8314 | 0x5f831b | 2 |
| 63 | 0x5f831c | 0x5f8323 | 2 |
| 64 | 0x5f8324 | 0x5f833b | 6 |
| 65 | 0x5f833c | 0x5f8357 | 7 |
| 66 | 0x5f8358 | 0x5f8363 | 3 |
| 67 | 0x5f8364 | 0x5f838f | 11 |
| 68 | 0x5f8390 | 0x5f83cb | 15 |
| 69 | 0x5f83cc | 0x5f83df | 5 |
| 70 | 0x5f83e0 | 0x5f83e7 | 2 |
| 71 | 0x5f83e8 | 0x5f8413 | 11 |
| 72 | 0x5f8414 | 0x5f8427 | 5 |
| 73 | 0x5f8428 | 0x5f843f | 6 |
| 74 | 0x5f8440 | 0x5f8447 | 2 |
| 75 | 0x5f8448 | 0x5f8507 | 48 |
| 76 | 0x5f8508 | 0x5f8513 | 3 |
| 77 | 0x5f8514 | 0x5f8577 | 25 |
| 78 | 0x5f8578 | 0x5f869f | 74 |
| 79 | 0x5f86a0 | 0x5f86b3 | 5 |
| 80 | 0x5f86b4 | 0x5f86b7 | 1 |
| 81 | 0x5f86b8 | 0x5f86bf | 2 |
| 82 | 0x5f86c0 | 0x5f8723 | 25 |
| 83 | 0x5f8724 | 0x5f873b | 6 |
| 84 | 0x5f873c | 0x5f8743 | 2 |
| 85 | 0x5f8744 | 0x5f8747 | 1 |
| 86 | 0x5f8748 | 0x5f874b | 1 |
| 87 | 0x5f874c | 0x5f875b | 4 |
| 88 | 0x5f875c | 0x5f8763 | 2 |
| 89 | 0x5f8764 | 0x5f876b | 2 |
| 90 | 0x5f876c | 0x5f8773 | 2 |
| 91 | 0x5f8774 | 0x5f877b | 2 |
| 92 | 0x5f877c | 0x5f8783 | 2 |
| 93 | 0x5f8784 | 0x5f878b | 2 |
| 94 | 0x5f878c | 0x5f879b | 4 |
| 95 | 0x5f879c | 0x5f87af | 5 |
| 96 | 0x5f87b0 | 0x5f87b7 | 2 |
| 97 | 0x5f87b8 | 0x5f87d7 | 8 |
| 98 | 0x5f87d8 | 0x5f87ef | 6 |
| 99 | 0x5f87f0 | 0x5f87f7 | 2 |
| 100 | 0x5f87f8 | 0x5f87ff | 2 |
| 101 | 0x5f8800 | 0x5f883b | 15 |
| 102 | 0x5f883c | 0x5f884b | 4 |
| 103 | 0x5f884c | 0x5f8857 | 3 |
| 104 | 0x5f8858 | 0x5f885f | 2 |
| 105 | 0x5f8860 | 0x5f889f | 16 |
| 106 | 0x5f88a0 | 0x5f88a3 | 1 |
| 107 | 0x5f88a4 | 0x5f88ab | 2 |
| 108 | 0x5f88ac | 0x5f88bb | 4 |
| 109 | 0x5f88bc | 0x5f88bf | 1 |
| 110 | 0x5f88c0 | 0x5f88df | 8 |
| 111 | 0x5f88e0 | 0x5f88ff | 8 |
| 112 | 0x5f8900 | 0x5f8903 | 1 |
| 113 | 0x5f8904 | 0x5f890b | 2 |
| 114 | 0x5f890c | 0x5f891f | 5 |
| 115 | 0x5f8920 | 0x5f8937 | 6 |
| 116 | 0x5f8938 | 0x5f8943 | 3 |
| 117 | 0x5f8944 | 0x5f894f | 3 |
| 118 | 0x5f8950 | 0x5f895b | 3 |
| 119 | 0x5f895c | 0x5f8963 | 2 |
| 120 | 0x5f8964 | 0x5f896f | 3 |
| 121 | 0x5f8970 | 0x5f89af | 16 |
| 122 | 0x5f89b0 | 0x5f89bf | 4 |
| 123 | 0x5f89c0 | 0x5f89d3 | 5 |
| 124 | 0x5f89d4 | 0x5f89d7 | 1 |
| 125 | 0x5f89d8 | 0x5f89ff | 10 |
| 126 | 0x5f8a00 | 0x5f8a03 | 1 |
| 127 | 0x5f8a04 | 0x5f8a13 | 4 |
| 128 | 0x5f8a14 | 0x5f8a23 | 4 |
| 129 | 0x5f8a24 | 0x5f8a2f | 3 |
| 130 | 0x5f8a30 | 0x5f8a47 | 6 |
| 131 | 0x5f8a48 | 0x5f8a67 | 8 |
| 132 | 0x5f8a68 | 0x5f8a73 | 3 |
| 133 | 0x5f8a74 | 0x5f8a7f | 3 |
| 134 | 0x5f8a80 | 0x5f8a8b | 3 |
| 135 | 0x5f8a8c | 0x5f8a93 | 2 |
| 136 | 0x5f8a94 | 0x5f8a9f | 3 |
| 137 | 0x5f8aa0 | 0x5f8aaf | 4 |
| 138 | 0x5f8ab0 | 0x5f8ab7 | 2 |
| 139 | 0x5f8ab8 | 0x5f8ac3 | 3 |
| 140 | 0x5f8ac4 | 0x5f8acb | 2 |
| 141 | 0x5f8acc | 0x5f8acf | 1 |
| 142 | 0x5f8ad0 | 0x5f8adf | 4 |
| 143 | 0x5f8ae0 | 0x5f8aef | 4 |
| 144 | 0x5f8af0 | 0x5f8b53 | 25 |
| 145 | 0x5f8b54 | 0x5f8b63 | 4 |
| 146 | 0x5f8b64 | 0x5f8b6f | 3 |
| 147 | 0x5f8b70 | 0x5f8b73 | 1 |
| 148 | 0x5f8b74 | 0x5f8b7b | 2 |
| 149 | 0x5f8b7c | 0x5f8b83 | 2 |
| 150 | 0x5f8b84 | 0x5f8b87 | 1 |
| 151 | 0x5f8b88 | 0x5f8b8b | 1 |
| 152 | 0x5f8b8c | 0x5f8b93 | 2 |
| 153 | 0x5f8b94 | 0x5f8ba7 | 5 |
| 154 | 0x5f8ba8 | 0x5f8bc7 | 8 |
| 155 | 0x5f8bc8 | 0x5f8bcf | 2 |
| 156 | 0x5f8bd0 | 0x5f8bdf | 4 |
| 157 | 0x5f8be0 | 0x5f8beb | 3 |
| 158 | 0x5f8bec | 0x5f8bf3 | 2 |
| 159 | 0x5f8bf4 | 0x5f8bf7 | 1 |
| 160 | 0x5f8bf8 | 0x5f8c23 | 11 |
| 161 | 0x5f8c24 | 0x5f8c37 | 5 |
| 162 | 0x5f8c38 | 0x5f8c4b | 5 |
| 163 | 0x5f8c4c | 0x5f8c5f | 5 |
| 164 | 0x5f8c60 | 0x5f8c73 | 5 |
| 165 | 0x5f8c74 | 0x5f8c77 | 1 |
| 166 | 0x5f8c78 | 0x5f8c93 | 7 |
| 167 | 0x5f8c94 | 0x5f8c97 | 1 |
| 168 | 0x5f8c98 | 0x5f8cb3 | 7 |
| 169 | 0x5f8cb4 | 0x5f8cc7 | 5 |
| 170 | 0x5f8cc8 | 0x5f8cdb | 5 |
| 171 | 0x5f8cdc | 0x5f8cef | 5 |
| 172 | 0x5f8cf0 | 0x5f8cf7 | 2 |
| 173 | 0x5f8cf8 | 0x5f8cfb | 1 |
| 174 | 0x5f8cfc | 0x5f8d1b | 8 |
| 175 | 0x5f8d1c | 0x5f8d2f | 5 |
| 176 | 0x5f8d30 | 0x5f8d43 | 5 |
| 177 | 0x5f8d44 | 0x5f8d57 | 5 |
| 178 | 0x5f8d58 | 0x5f8d5b | 1 |
| 179 | 0x5f8d5c | 0x5f8d6b | 4 |
| 180 | 0x5f8d6c | 0x5f8dbf | 21 |
| 181 | 0x5f8dc0 | 0x5f8dd3 | 5 |
| 182 | 0x5f8dd4 | 0x5f8de7 | 5 |
| 183 | 0x5f8de8 | 0x5f8dfb | 5 |
| 184 | 0x5f8dfc | 0x5f8e2f | 13 |
| 185 | 0x5f8e30 | 0x5f8e47 | 6 |
| 186 | 0x5f8e48 | 0x5f8e4b | 1 |
| 187 | 0x5f8e4c | 0x5f8e7f | 13 |
| 188 | 0x5f8e80 | 0x5f8e93 | 5 |
| 189 | 0x5f8e94 | 0x5f8ecb | 14 |
| 190 | 0x5f8ecc | 0x5f8edf | 5 |
| 191 | 0x5f8ee0 | 0x5f8f0b | 11 |
| 192 | 0x5f8f0c | 0x5f8f17 | 3 |
| 193 | 0x5f8f18 | 0x5f8f1f | 2 |
| 194 | 0x5f8f20 | 0x5f8f33 | 5 |
| 195 | 0x5f8f34 | 0x5f8f3f | 3 |
| 196 | 0x5f8f40 | 0x5f8f83 | 17 |
| 197 | 0x5f8f84 | 0x5f8f87 | 1 |
| 198 | 0x5f8f88 | 0x5f8f93 | 3 |
| 199 | 0x5f8f94 | 0x5f8f9f | 3 |
| 200 | 0x5f8fa0 | 0x5f8fab | 3 |
| 201 | 0x5f8fac | 0x5f8faf | 1 |
| 202 | 0x5f8fb0 | 0x5f8fbb | 3 |
| 203 | 0x5f8fbc | 0x5f8feb | 12 |
| 204 | 0x5f8fec | 0x5f9047 | 23 |
| 205 | 0x5f9048 | 0x5f905f | 6 |
| 206 | 0x5f9060 | 0x5f9093 | 13 |
| 207 | 0x5f9094 | 0x5f909f | 3 |
| 208 | 0x5f90a0 | 0x5f90d3 | 13 |
| 209 | 0x5f90d4 | 0x5f90eb | 6 |
| 210 | 0x5f90ec | 0x5f90f3 | 2 |
| 211 | 0x5f90f4 | 0x5f9113 | 8 |
| 212 | 0x5f9114 | 0x5f912f | 7 |
| 213 | 0x5f9130 | 0x5f914b | 7 |
| 214 | 0x5f914c | 0x5f916f | 9 |
| 215 | 0x5f9170 | 0x5f9177 | 2 |
| 216 | 0x5f9178 | 0x5f917b | 1 |
| 217 | 0x5f917c | 0x5f91c3 | 18 |
| 218 | 0x5f91c4 | 0x5f91c7 | 1 |
| 219 | 0x5f91c8 | 0x5f91cf | 2 |
| 220 | 0x5f91d0 | 0x5f91f3 | 9 |
| 221 | 0x5f91f4 | 0x5f9213 | 8 |
| 222 | 0x5f9214 | 0x5f9223 | 4 |
| 223 | 0x5f9224 | 0x5f9227 | 1 |
| 224 | 0x5f9228 | 0x5f9287 | 24 |
| 225 | 0x5f9288 | 0x5f929f | 6 |
| 226 | 0x5f92a0 | 0x5f92a7 | 2 |
| 227 | 0x5f92a8 | 0x5f92c3 | 7 |
| 228 | 0x5f92c4 | 0x5f92ef | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 12 | 17 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 22 | 26 |
| 20 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 28 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 38 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 42 | 45 |
| 41 | 46 |
| 46 | 47 |
| 41 | 48 |
| 37 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 50 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 54 | 57 |
| 53 | 58 |
| 58 | 59 |
| 53 | 60 |
| 36 | 61 |
| 61 | 62 |
| 62 | 63 |
| 65 | 66 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 67 | 71 |
| 69 | 72 |
| 67 | 73 |
| 74 | 75 |
| 74 | 76 |
| 76 | 77 |
| 77 | 78 |
| 76 | 79 |
| 79 | 80 |
| 79 | 81 |
| 76 | 82 |
| 84 | 85 |
| 85 | 86 |
| 85 | 87 |
| 85 | 88 |
| 90 | 91 |
| 98 | 99 |
| 98 | 100 |
| 100 | 101 |
| 100 | 102 |
| 103 | 104 |
| 104 | 105 |
| 104 | 106 |
| 108 | 109 |
| 109 | 110 |
| 109 | 111 |
| 111 | 112 |
| 111 | 113 |
| 113 | 114 |
| 113 | 115 |
| 109 | 116 |
| 116 | 117 |
| 117 | 118 |
| 118 | 119 |
| 118 | 120 |
| 109 | 121 |
| 121 | 122 |
| 122 | 123 |
| 122 | 124 |
| 124 | 125 |
| 125 | 126 |
| 126 | 127 |
| 108 | 128 |
| 128 | 129 |
| 128 | 130 |
| 130 | 131 |
| 130 | 132 |
| 130 | 133 |
| 130 | 134 |
| 130 | 135 |
| 135 | 136 |
| 136 | 137 |
| 138 | 139 |
| 139 | 140 |
| 140 | 141 |
| 141 | 142 |
| 142 | 143 |
| 145 | 146 |
| 146 | 147 |
| 146 | 148 |
| 146 | 149 |
| 149 | 150 |
| 130 | 153 |
| 153 | 154 |
| 154 | 155 |
| 155 | 156 |
| 156 | 157 |
| 157 | 158 |
| 158 | 159 |
| 158 | 160 |
| 160 | 161 |
| 157 | 162 |
| 162 | 163 |
| 163 | 164 |
| 164 | 165 |
| 164 | 166 |
| 166 | 167 |
| 167 | 168 |
| 168 | 169 |
| 168 | 170 |
| 170 | 171 |
| 170 | 172 |
| 170 | 173 |
| 173 | 174 |
| 155 | 178 |
| 180 | 181 |
| 182 | 183 |
| 183 | 184 |
| 184 | 185 |
| 185 | 186 |
| 186 | 187 |
| 187 | 188 |
| 188 | 189 |
| 189 | 190 |
| 190 | 191 |
| 191 | 192 |
| 192 | 193 |
| 188 | 194 |
| 194 | 195 |
| 194 | 196 |
| 196 | 197 |
| 197 | 198 |
| 198 | 199 |
| 199 | 200 |
| 197 | 201 |
| 196 | 202 |
| 202 | 203 |
| 203 | 204 |
| 204 | 205 |
| 205 | 206 |
| 194 | 207 |
| 188 | 208 |
| 208 | 209 |
| 209 | 210 |
| 210 | 211 |
| 208 | 212 |
| 212 | 213 |
| 212 | 214 |
| 212 | 215 |
| 215 | 216 |
| 215 | 217 |
| 217 | 218 |
| 211 | 219 |
| 208 | 220 |
| 220 | 221 |
| 221 | 222 |
| 221 | 223 |
| 221 | 224 |
| 224 | 225 |
| 224 | 226 |
| 226 | 227 |
| 227 | 228 |
| 227 | 229 |
| 226 | 230 |
| 230 | 231 |
| 231 | 232 |
| 185 | 233 |
| 235 | 236 |
| 236 | 237 |
| 237 | 238 |
| 237 | 239 |
| 237 | 240 |
| 240 | 241 |
| 241 | 242 |
| 241 | 243 |
| 235 | 244 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 130 | — | 7 | 0..6 | 153, 135, 134, 133, 132, 131, 182 | out_edges=7 |
| jump_table_candidate | 130 | 0x5f8900 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRope * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10003263, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x1000327b, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x10003293, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100032ab, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100032b3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32be20, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    powf_callee["powf"]
    Update -->|"call"| powf_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    Update -->|"call"| FindGroundZFor3DCoord_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    GetCarGunUpDown_callee["GetCarGunUpDown"]
    Update -->|"call"| GetCarGunUpDown_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    IsTouched_callee["IsTouched"]
    Update -->|"call"| IsTouched_callee
    IsTouched_callee["IsTouched"]
    Update -->|"call"| IsTouched_callee
    IsTouched_callee["IsTouched"]
    Update -->|"call"| IsTouched_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    None_callee[""]
    Update -->|"call"| None_callee
    ReportMissionAudioEvent_callee["ReportMissionAudioEvent"]
    Update -->|"call"| ReportMissionAudioEvent_callee
    IsTouched_callee["IsTouched"]
    Update -->|"call"| IsTouched_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    ReportMissionAudioEvent_callee["ReportMissionAudioEvent"]
    Update -->|"call"| ReportMissionAudioEvent_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    UpdateWeightInRope_callee["UpdateWeightInRope"]
    Update -->|"call"| UpdateWeightInRope_callee
    GetSpeed_callee["GetSpeed"]
    Update -->|"call"| GetSpeed_callee
    Normalise_callee["Normalise"]
    Update -->|"call"| Normalise_callee
    CMatrix_callee["CMatrix"]
    Update -->|"call"| CMatrix_callee
    ForceUpVector_callee["ForceUpVector"]
    Update -->|"call"| ForceUpVector_callee
    CMatrix_callee["CMatrix"]
    Update -->|"call"| CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    Update -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    Update -->|"call"| _CMatrix_callee
    ForceUpVector_callee["ForceUpVector"]
    Update -->|"call"| ForceUpVector_callee
    operator__callee["operator="]
    Update -->|"call"| operator__callee
    operator__callee["operator*"]
    Update -->|"call"| operator__callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    CraneReleaseJustDown_callee["CraneReleaseJustDown"]
    Update -->|"call"| CraneReleaseJustDown_callee
    IsPlayer_callee["IsPlayer"]
    Update -->|"call"| IsPlayer_callee
    operator__callee["operator*"]
    Update -->|"call"| operator__callee
    operator__callee["operator*"]
    Update -->|"call"| operator__callee
    operator__callee["operator*"]
    Update -->|"call"| operator__callee
    operator__callee["operator*"]
    Update -->|"call"| operator__callee
    operator__callee["operator*"]
    Update -->|"call"| operator__callee
    Remove_callee["Remove"]
    Update -->|"call"| Remove_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    RegisterReference_callee["RegisterReference"]
    Update -->|"call"| RegisterReference_callee
    operator__callee["operator*"]
    Update -->|"call"| operator__callee
    RegisterReference_callee["RegisterReference"]
    Update -->|"call"| RegisterReference_callee
    operator__callee["operator*"]
    Update -->|"call"| operator__callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    AddToMovingList_callee["AddToMovingList"]
    Update -->|"call"| AddToMovingList_callee
    RegisterReference_callee["RegisterReference"]
    Update -->|"call"| RegisterReference_callee
    operator__callee["operator*"]
    Update -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CRopes` | `0x5f7c54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x5f7d68` | No | Yes | powf |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x5f7e38` | No | Yes | FindGroundZFor3DCoord |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5f7f1c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5f7f38` | No | Yes | rand |
| `GetPad` | `CPad` | `0x32fa20` | `0x5f8098` | No | Yes | GetPad |
| `GetCarGunUpDown` | `CPad` | `0x32be20` | `0x5f80b0` | No | Yes | GetCarGunUpDown |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5f80c0` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5f80d0` | No | Yes | FindPlayerVehicle |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5f80ec` | No | Yes | IsTouched |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5f8108` | No | Yes | IsTouched |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5f818c` | No | Yes | IsTouched |
| `GetPad` | `CPad` | `0x32fa20` | `0x5f81ac` | No | Yes | GetPad |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5f8230` | No | No |  |
| `ReportMissionAudioEvent` | `CAudioEngine` | `0x322510` | `0x5f827c` | No | Yes | ReportMissionAudioEvent |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5f82a8` | No | Yes | IsTouched |
| `GetPad` | `CPad` | `0x32fa20` | `0x5f82c8` | No | Yes | GetPad |
| `ReportMissionAudioEvent` | `CAudioEngine` | `0x322510` | `0x5f8354` | No | Yes | ReportMissionAudioEvent |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5f8384` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5f83c0` | No | No |  |
| `UpdateWeightInRope` | `CRope` | `0x5f9c9c` | `0x5f840c` | No | No |  |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x5f8484` | No | Yes | GetSpeed |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5f84e8` | No | Yes | Normalise |
| `CMatrix` | `CMatrix` | `0x320cc0` | `0x5f8580` | No | Yes | CMatrix |
| `ForceUpVector` | `CMatrix` | `0x31ccd0` | `0x5f859c` | No | Yes | ForceUpVector |
| `CMatrix` | `CMatrix` | `0x320cc0` | `0x5f85a8` | No | Yes | CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5f8690` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5f8698` | No | Yes | ~CMatrix |
| `ForceUpVector` | `CMatrix` | `0x31ccd0` | `0x5f86b0` | No | Yes | ForceUpVector |
| `operator=` | `CMatrix` | `0x323730` | `0x5f86cc` | No | Yes | operator= |
| `operator*` | `—` | `0x3272a0` | `0x5f8718` | No | Yes | operator* |
| `GetPad` | `CPad` | `0x32fa20` | `0x5f87a0` | No | Yes | GetPad |
| `CraneReleaseJustDown` | `CPad` | `0x3205b0` | `0x5f87a4` | No | Yes | CraneReleaseJustDown |
| `IsPlayer` | `CPed` | `0x328750` | `0x5f895c` | No | Yes | IsPlayer |
| `operator*` | `—` | `0x3272a0` | `0x5f8b1c` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x5f8d98` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x5f8e24` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x5f8e74` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x5f8ec0` | No | Yes | operator* |
| `Remove` | `CWorld` | `0x32e6a0` | `0x5f8f94` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f8fa8` | Yes | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5f8ff8` | No | Yes | RegisterReference |
| `operator*` | `—` | `0x3272a0` | `0x5f903c` | No | Yes | operator* |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5f9070` | No | Yes | RegisterReference |
| `operator*` | `—` | `0x3272a0` | `0x5f90c8` | No | Yes | operator* |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f9120` | Yes | No |  |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x5f9128` | No | Yes | AddToMovingList |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5f9238` | No | Yes | RegisterReference |
| `operator*` | `—` | `0x3272a0` | `0x5f927c` | No | Yes | operator* |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879548` | — | — | INDIRECTION | No | Yes |
| `0x8d37d0` | — | — | DATA | No | Yes |
| `0x5f7c78` | CRopes::Update | CRopes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7c88` | CRopes::Update | CRopes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7c98` | CRopes::Update | CRopes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7ca8` | CRopes::Update | CRopes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7cbc` | CRopes::Update | CRopes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7cd4` | CRopes::Update | CRopes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7cec` | CRopes::Update | CRopes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7d0c` | CRopes::Update | CRopes | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CRope`

```mermaid
classDiagram
    class CRope {
        CVector[32] aCoors
        CVector[32] aSpeeds
        u_native ID
        float GroundHeight
        float m_RopeLength
        ReleasePickedUpObject()
        Remove()
        PickUpObject()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

