# Function: `FUN_005105c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5105c0` |
| **Signature** | `undefined FUN_005105c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 199 | **Edges:** 308

```mermaid
flowchart TD
    BB0["Block 0\n0x5105c0\n0x5105d3"]
    BB1["Block 1\n0x511b2d\n0x511b31"]
    BB2["Block 2\n0x5105d9\n0x510609"]
    BB3["Block 3\n0x51060b\n0x510619"]
    BB4["Block 4\n0x51061b\n0x510620"]
    BB5["Block 5\n0x510624\n0x510643"]
    BB6["Block 6\n0x510649\n0x510650"]
    BB7["Block 7\n0x510652\n0x51065e"]
    BB8["Block 8\n0x510672\n0x510674"]
    BB9["Block 9\n0x510684\n0x510696"]
    BB10["Block 10\n0x510676\n0x510682"]
    BB11["Block 11\n0x510660\n0x510662"]
    BB12["Block 12\n0x510664\n0x510670"]
    BB13["Block 13\n0x51069c\n0x51069c"]
    BB14["Block 14\n0x5106a2\n0x5106f5"]
    BB15["Block 15\n0x5106fb\n0x510703"]
    BB16["Block 16\n0x510705\n0x510709"]
    BB17["Block 17\n0x51071c\n0x51075d"]
    BB18["Block 18\n0x51075f\n0x510762"]
    BB19["Block 19\n0x510764\n0x510786"]
    BB20["Block 20\n0x510788\n0x51078b"]
    BB21["Block 21\n0x51078d\n0x5107bc"]
    BB22["Block 22\n0x5107c1\n0x5107e4"]
    BB23["Block 23\n0x5107e6\n0x5107e9"]
    BB24["Block 24\n0x5107eb\n0x51080d"]
    BB25["Block 25\n0x51080f\n0x510812"]
    BB26["Block 26\n0x510814\n0x51083d"]
    BB27["Block 27\n0x510843\n0x51084c"]
    BB28["Block 28\n0x51084e\n0x510861"]
    BB29["Block 29\n0x510863\n0x510865"]
    BB30["Block 30\n0x5108d6\n0x5108e9"]
    BB31["Block 31\n0x5108eb\n0x5108ed"]
    BB32["Block 32\n0x5108ef\n0x510918"]
    BB33["Block 33\n0x51091d\n0x510938"]
    BB34["Block 34\n0x51093e\n0x510961"]
    BB35["Block 35\n0x510867\n0x51088b"]
    BB36["Block 36\n0x510891\n0x510891"]
    BB37["Block 37\n0x51089b\n0x5108a8"]
    BB38["Block 38\n0x5108aa\n0x5108aa"]
    BB39["Block 39\n0x5108b0\n0x5108c1"]
    BB40["Block 40\n0x510966\n0x51096d"]
    BB41["Block 41\n0x5109a1\n0x5109ac"]
    BB42["Block 42\n0x5109ae\n0x5109ae"]
    BB43["Block 43\n0x5109b4\n0x5109c5"]
    BB44["Block 44\n0x5109c7\n0x5109c7"]
    BB45["Block 45\n0x51096f\n0x51097a"]
    BB46["Block 46\n0x51097c\n0x51097c"]
    BB47["Block 47\n0x510982\n0x510993"]
    BB48["Block 48\n0x510995\n0x51099f"]
    BB49["Block 49\n0x5108c7\n0x5108d1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB27
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB49
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB45
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    MORE["... 149 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5105c0 | 0x5105d3 | 0 | 2 |
| 1 | 0x511b2d | 0x511b31 | 1 | 0 |
| 2 | 0x5105d9 | 0x510609 | 1 | 2 |
| 3 | 0x51060b | 0x510619 | 1 | 2 |
| 4 | 0x51061b | 0x510620 | 1 | 1 |
| 5 | 0x510624 | 0x510643 | 3 | 2 |
| 6 | 0x510649 | 0x510650 | 1 | 2 |
| 7 | 0x510652 | 0x51065e | 1 | 2 |
| 8 | 0x510672 | 0x510674 | 2 | 2 |
| 9 | 0x510684 | 0x510696 | 1 | 1 |
| 10 | 0x510676 | 0x510682 | 1 | 1 |
| 11 | 0x510660 | 0x510662 | 1 | 2 |
| 12 | 0x510664 | 0x510670 | 1 | 1 |
| 13 | 0x51069c | 0x51069c | 3 | 1 |
| 14 | 0x5106a2 | 0x5106f5 | 2 | 1 |
| 15 | 0x5106fb | 0x510703 | 2 | 2 |
| 16 | 0x510705 | 0x510709 | 1 | 2 |
| 17 | 0x51071c | 0x51075d | 2 | 2 |
| 18 | 0x51075f | 0x510762 | 1 | 2 |
| 19 | 0x510764 | 0x510786 | 2 | 2 |
| 20 | 0x510788 | 0x51078b | 1 | 2 |
| 21 | 0x51078d | 0x5107bc | 2 | 1 |
| 22 | 0x5107c1 | 0x5107e4 | 2 | 2 |
| 23 | 0x5107e6 | 0x5107e9 | 1 | 2 |
| 24 | 0x5107eb | 0x51080d | 2 | 2 |
| 25 | 0x51080f | 0x510812 | 1 | 2 |
| 26 | 0x510814 | 0x51083d | 2 | 1 |
| 27 | 0x510843 | 0x51084c | 2 | 1 |
| 28 | 0x51084e | 0x510861 | 3 | 2 |
| 29 | 0x510863 | 0x510865 | 1 | 2 |
| 30 | 0x5108d6 | 0x5108e9 | 2 | 2 |
| 31 | 0x5108eb | 0x5108ed | 1 | 2 |
| 32 | 0x5108ef | 0x510918 | 1 | 1 |
| 33 | 0x51091d | 0x510938 | 2 | 2 |
| 34 | 0x51093e | 0x510961 | 1 | 1 |
| 35 | 0x510867 | 0x51088b | 1 | 1 |
| 36 | 0x510891 | 0x510891 | 3 | 1 |
| 37 | 0x51089b | 0x5108a8 | 2 | 2 |
| 38 | 0x5108aa | 0x5108aa | 1 | 1 |
| 39 | 0x5108b0 | 0x5108c1 | 2 | 2 |
| 40 | 0x510966 | 0x51096d | 1 | 2 |
| 41 | 0x5109a1 | 0x5109ac | 1 | 2 |
| 42 | 0x5109ae | 0x5109ae | 1 | 1 |
| 43 | 0x5109b4 | 0x5109c5 | 2 | 2 |
| 44 | 0x5109c7 | 0x5109c7 | 1 | 1 |
| 45 | 0x51096f | 0x51097a | 1 | 2 |
| 46 | 0x51097c | 0x51097c | 1 | 1 |
| 47 | 0x510982 | 0x510993 | 2 | 2 |
| 48 | 0x510995 | 0x51099f | 1 | 1 |
| 49 | 0x5108c7 | 0x5108d1 | 1 | 1 |
| 50 | 0x5109d1 | 0x510a02 | 5 | 1 |
| 51 | 0x51070b | 0x510717 | 1 | 1 |
| 52 | 0x510a04 | 0x510a06 | 2 | 2 |
| 53 | 0x510a0c | 0x510a1d | 1 | 2 |
| 54 | 0x510a23 | 0x510a3a | 1 | 2 |
| 55 | 0x510a3c | 0x510a3c | 1 | 1 |
| 56 | 0x510a42 | 0x510a59 | 2 | 2 |
| 57 | 0x510a5b | 0x510a6a | 1 | 2 |
| 58 | 0x510a9f | 0x510aac | 2 | 1 |
| 59 | 0x510a6c | 0x510a75 | 1 | 2 |
| 60 | 0x510a8b | 0x510a9d | 1 | 1 |
| 61 | 0x510a77 | 0x510a89 | 1 | 1 |
| 62 | 0x510ab6 | 0x510ae2 | 5 | 2 |
| 63 | 0x510ae8 | 0x510af7 | 1 | 2 |
| 64 | 0x510ba6 | 0x510bd2 | 2 | 2 |
| 65 | 0x510bd4 | 0x510be5 | 1 | 2 |
| 66 | 0x510be7 | 0x510bf8 | 1 | 2 |
| 67 | 0x510bfa | 0x510c08 | 3 | 1 |
| 68 | 0x510c0e | 0x510c3c | 2 | 1 |
| 69 | 0x510afd | 0x510b49 | 1 | 2 |
| 70 | 0x510c41 | 0x510c5e | 1 | 2 |
| 71 | 0x510c60 | 0x510c60 | 1 | 1 |
| 72 | 0x510c68 | 0x510c75 | 2 | 2 |
| 73 | 0x510c77 | 0x510c79 | 1 | 1 |
| 74 | 0x510c7f | 0x510cc9 | 2 | 1 |
| 75 | 0x510b4f | 0x510ba1 | 1 | 1 |
| 76 | 0x510ccd | 0x510d5e | 2 | 1 |
| 77 | 0x510d62 | 0x510d8b | 2 | 2 |
| 78 | 0x510d91 | 0x510da2 | 1 | 2 |
| 79 | 0x510da4 | 0x510da4 | 1 | 1 |
| 80 | 0x510daa | 0x510e33 | 2 | 2 |
| 81 | 0x510e35 | 0x510e35 | 1 | 1 |
| 82 | 0x510e3b | 0x510e4e | 3 | 2 |
| 83 | 0x510e50 | 0x510e50 | 1 | 1 |
| 84 | 0x510e58 | 0x510e5e | 2 | 2 |
| 85 | 0x511560 | 0x511571 | 1 | 2 |
| 86 | 0x51157f | 0x511590 | 1 | 2 |
| 87 | 0x511592 | 0x511592 | 1 | 1 |
| 88 | 0x511573 | 0x51157d | 1 | 1 |
| 89 | 0x51159c | 0x5115a1 | 3 | 2 |
| 90 | 0x5115a3 | 0x5115af | 1 | 2 |
| 91 | 0x5115b8 | 0x5115bb | 1 | 1 |
| 92 | 0x5115b1 | 0x5115b6 | 1 | 1 |
| 93 | 0x5115c0 | 0x511641 | 3 | 2 |
| 94 | 0x51170f | 0x511711 | 1 | 2 |
| 95 | 0x511713 | 0x511721 | 1 | 1 |
| 96 | 0x511726 | 0x51173f | 2 | 2 |
| 97 | 0x511741 | 0x51174f | 1 | 1 |
| 98 | 0x511754 | 0x51176a | 2 | 1 |
| 99 | 0x511647 | 0x511649 | 1 | 2 |
| 100 | 0x51164b | 0x511659 | 1 | 1 |
| 101 | 0x51165e | 0x511679 | 2 | 2 |
| 102 | 0x51167b | 0x511689 | 1 | 1 |
| 103 | 0x51168e | 0x5116b1 | 2 | 2 |
| 104 | 0x5116b3 | 0x5116c1 | 1 | 1 |
| 105 | 0x5116c6 | 0x5116e0 | 2 | 2 |
| 106 | 0x5116e2 | 0x5116f0 | 1 | 1 |
| 107 | 0x5116f5 | 0x51170d | 2 | 1 |
| 108 | 0x510e64 | 0x510e74 | 1 | 4 |
| 109 | 0x510fc1 | 0x510fda | 1 | 2 |
| 110 | 0x510fdc | 0x510ff9 | 1 | 2 |
| 111 | 0x511005 | 0x51101e | 2 | 2 |
| 112 | 0x51102a | 0x511038 | 1 | 1 |
| 113 | 0x51103c | 0x51105a | 3 | 1 |
| 114 | 0x510f1b | 0x510f36 | 1 | 2 |
| 115 | 0x510f38 | 0x510f57 | 1 | 2 |
| 116 | 0x510f63 | 0x510f7e | 2 | 2 |
| 117 | 0x510f8a | 0x510f9a | 1 | 1 |
| 118 | 0x510f9e | 0x510fbc | 3 | 1 |
| 119 | 0x510e7b | 0x510e96 | 1 | 2 |
| 120 | 0x510e98 | 0x510eb7 | 1 | 2 |
| 121 | 0x510ec3 | 0x510ede | 2 | 2 |
| 122 | 0x510eea | 0x510efa | 1 | 1 |
| 123 | 0x510efe | 0x510f16 | 3 | 1 |
| 124 | 0x51105f | 0x51106a | 1 | 2 |
| 125 | 0x51106c | 0x51107a | 1 | 1 |
| 126 | 0x51107f | 0x511090 | 2 | 2 |
| 127 | 0x511092 | 0x51109d | 1 | 2 |
| 128 | 0x51109f | 0x5110ad | 1 | 1 |
| 129 | 0x5110b2 | 0x5110c7 | 2 | 2 |
| 130 | 0x5110d3 | 0x5110de | 2 | 2 |
| 131 | 0x5110e0 | 0x5110ee | 1 | 1 |
| 132 | 0x5110f3 | 0x511104 | 2 | 2 |
| 133 | 0x511110 | 0x51111e | 1 | 1 |
| 134 | 0x511122 | 0x51113a | 3 | 2 |
| 135 | 0x511148 | 0x511148 | 1 | 1 |
| 136 | 0x51113c | 0x511146 | 1 | 1 |
| 137 | 0x51114b | 0x51114b | 2 | 1 |
| 138 | 0x511151 | 0x511161 | 4 | 2 |
| 139 | 0x511163 | 0x51116f | 1 | 2 |
| 140 | 0x511178 | 0x51117b | 1 | 1 |
| 141 | 0x511171 | 0x511176 | 1 | 1 |
| 142 | 0x511180 | 0x5111b5 | 3 | 2 |
| 143 | 0x5111b7 | 0x5111be | 1 | 2 |
| 144 | 0x5111f6 | 0x511205 | 2 | 1 |
| 145 | 0x5111c0 | 0x5111f4 | 1 | 1 |
| 146 | 0x51120a | 0x511231 | 2 | 2 |
| 147 | 0x511233 | 0x511241 | 1 | 1 |
| 148 | 0x511246 | 0x511286 | 2 | 2 |
| 149 | 0x511288 | 0x511296 | 1 | 1 |
| 150 | 0x51129b | 0x51131f | 2 | 2 |
| 151 | 0x51132b | 0x511336 | 1 | 2 |
| 152 | 0x511338 | 0x511338 | 1 | 1 |
| 153 | 0x511321 | 0x511329 | 1 | 1 |
| 154 | 0x51133e | 0x51134f | 3 | 2 |
| 155 | 0x511351 | 0x511358 | 1 | 2 |
| 156 | 0x51135a | 0x51135a | 1 | 1 |
| 157 | 0x51135c | 0x511369 | 3 | 2 |
| 158 | 0x5113a0 | 0x5113ad | 1 | 2 |
| 159 | 0x5113b3 | 0x5113b5 | 1 | 1 |
| 160 | 0x51136b | 0x51136b | 1 | 1 |
| 161 | 0x51136d | 0x511394 | 2 | 2 |
| 162 | 0x511396 | 0x51139e | 1 | 1 |
| 163 | 0x5113b9 | 0x5113bb | 2 | 2 |
| 164 | 0x5113bd | 0x5113ce | 1 | 2 |
| 165 | 0x5113d0 | 0x5113ea | 1 | 1 |
| 166 | 0x5113ef | 0x5113fe | 3 | 2 |
| 167 | 0x511400 | 0x51140f | 1 | 2 |
| 168 | 0x511423 | 0x511433 | 1 | 1 |
| 169 | 0x511411 | 0x511421 | 1 | 1 |
| 170 | 0x511439 | 0x511470 | 4 | 2 |
| 171 | 0x511472 | 0x51148b | 1 | 2 |
| 172 | 0x51148d | 0x5114b6 | 1 | 2 |
| 173 | 0x5114b8 | 0x5114be | 1 | 1 |
| 174 | 0x5114c2 | 0x5114ca | 2 | 1 |
| 175 | 0x5114d2 | 0x5114fb | 3 | 2 |
| 176 | 0x511501 | 0x511514 | 1 | 2 |
| 177 | 0x51151a | 0x511543 | 1 | 2 |
| 178 | 0x511545 | 0x51154b | 1 | 1 |
| 179 | 0x51154f | 0x51155b | 2 | 1 |
| 180 | 0x51176e | 0x511781 | 5 | 2 |
| 181 | 0x51178b | 0x51179e | 1 | 2 |
| 182 | 0x5117a0 | 0x5117a5 | 1 | 1 |
| 183 | 0x511783 | 0x511789 | 1 | 1 |
| 184 | 0x5117ab | 0x511888 | 3 | 2 |
| 185 | 0x511a62 | 0x511a69 | 1 | 2 |
| 186 | 0x51188e | 0x5118ac | 1 | 2 |
| 187 | 0x5118cb | 0x511975 | 1 | 2 |
| 188 | 0x511993 | 0x511a3d | 1 | 2 |
| 189 | 0x511a59 | 0x511a60 | 1 | 1 |
| 190 | 0x511a6b | 0x511a70 | 2 | 2 |
| 191 | 0x511a72 | 0x511a83 | 1 | 2 |
| 192 | 0x511a8d | 0x511a8d | 1 | 1 |
| 193 | 0x511a85 | 0x511a8b | 1 | 1 |
| 194 | 0x511a93 | 0x511ab9 | 2 | 1 |
| 195 | 0x511a3f | 0x511a57 | 1 | 1 |
| 196 | 0x511977 | 0x51198e | 1 | 1 |
| 197 | 0x5118ae | 0x5118c6 | 1 | 1 |
| 198 | 0x511ac1 | 0x511b31 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 9 |
| `bVar7` | local | 3 |
| `cVar8` | local | 6 |
| `fStack_10` | local | 130 |
| `fStack_14` | local | 130 |
| `fStack_18` | local | 130 |
| `fStack_1c` | local | 123 |
| `fStack_20` | local | 123 |
| `fStack_24` | local | 123 |
| `fStack_28` | local | 42 |
| `fStack_2c` | local | 106 |
| `fStack_30` | local | 112 |
| `fStack_34` | local | 3 |
| `fStack_38` | local | 3 |
| `fStack_3c` | local | 9 |
| `fStack_4` | local | 17 |
| `fStack_40` | local | 6 |
| `fStack_44` | local | 5 |
| `fStack_48` | local | 3 |
| `fStack_8` | local | 129 |
| `fVar13` | local | 28 |
| `fVar14` | local | 6 |
| `fVar15` | local | 2 |
| `fVar16` | local | 2 |
| `fVar2` | local | 30 |
| `fVar3` | local | 19 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `iVar10` | local | 8 |
| `iVar11` | local | 26 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `pfVar1` | local | 1 |
| `pfVar12` | local | 7 |
| `sVar9` | local | 2 |
| `uVar17` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x52f580, 8) |
| call_arg | callee: (ram, 0x52f580, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x540b80, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x540b30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x509ae0, 8) |
| global_write | addr: (register, 0x1c, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005105c0["FUN_005105c0"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_005105c0
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_005105c0 -->|"call"| FUN_005df8f0_callee
    FUN_0052f580_callee["FUN_0052f580"]
    FUN_005105c0 -->|"call"| FUN_0052f580_callee
    FUN_0052f580_callee["FUN_0052f580"]
    FUN_005105c0 -->|"call"| FUN_0052f580_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005105c0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005105c0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005105c0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005105c0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005105c0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005105c0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005105c0 -->|"call"| FUN_0053fb70_callee
    FUN_00540b80_callee["FUN_00540b80"]
    FUN_005105c0 -->|"call"| FUN_00540b80_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005105c0 -->|"call"| FUN_0053fb70_callee
    FUN_00540b30_callee["FUN_00540b30"]
    FUN_005105c0 -->|"call"| FUN_00540b30_callee
    FUN_00509ae0_callee["FUN_00509ae0"]
    FUN_005105c0 -->|"call"| FUN_00509ae0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005105c0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005105c0 -->|"call"| FUN_0053fb70_callee
    FUN_00540bd0_callee["FUN_00540bd0"]
    FUN_005105c0 -->|"call"| FUN_00540bd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x510602` | No | No |  |
| `FUN_0052f580` | `—` | `0x52f580` | `0x510725` | No | No |  |
| `FUN_0052f580` | `—` | `0x52f580` | `0x510733` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x510746` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x51076f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x510799` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5107cd` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5107f6` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x510820` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x510850` | No | No |  |
| `FUN_00540b80` | `—` | `0x540b80` | `0x51085a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5108d8` | No | No |  |
| `FUN_00540b30` | `—` | `0x540b30` | `0x5108e2` | No | No |  |
| `FUN_00509ae0` | `—` | `0x509ae0` | `0x510959` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x510ab7` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x510b05` | No | No |  |
| `FUN_00540bd0` | `—` | `0x540bd0` | `0x510b0f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x510b2d` | No | No |  |
| `FUN_00540cc0` | `—` | `0x540cc0` | `0x510b37` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x510bc3` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x510bd5` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x510d13` | No | No |  |
| `FUN_00509c50` | `—` | `0x509c50` | `0x510d7e` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x510db6` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x510df6` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x510e13` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x510e81` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x510e9e` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x510ec9` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x510ef0` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x510f02` | No | No |  |
| `FUN_00441db0` | `—` | `0x441db0` | `0x510f11` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x510f21` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x510f3e` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x510f69` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x510f90` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x510fa2` | No | No |  |
| `FUN_00441db0` | `—` | `0x441db0` | `0x510fb1` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x510fc7` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x510fe2` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x51100b` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x511030` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x511040` | No | No |  |
| `FUN_00441db0` | `—` | `0x441db0` | `0x51104f` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x51106e` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x51107a` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5110a1` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5110ad` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5110e2` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5110ee` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x511116` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x511126` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x511144` | No | No |  |
| `FUN_005dfdf0` | `—` | `0x5dfdf0` | `0x511157` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x511171` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x51117b` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x511182` | No | No |  |
| `FUN_00532b20` | `—` | `0x532b20` | `0x511189` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x5111df` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x511205` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x511235` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x511241` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x51128a` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x511296` | No | No |  |
| `FUN_006a2450` | `—` | `0x6a2450` | `0x5113ea` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x5115b1` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x5115bb` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x5115c6` | No | No |  |
| `FUN_00532b20` | `—` | `0x532b20` | `0x5115d1` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x5115fd` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x51164d` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x511659` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x51167d` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x511689` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5116b5` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5116c1` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5116e4` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5116f0` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x511715` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x511721` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x511743` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x51174f` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5117b7` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5117c1` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5117d7` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5117f0` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5118a2` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x5118ba` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5118f3` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5118f8` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x511902` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x51190c` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51196b` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x511982` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5119bb` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5119c0` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5119ca` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5119d4` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x511a33` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x511a4b` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x511ab9` | No | No |  |
| `FUN_00509ce0` | `—` | `0x509ce0` | `0x511afe` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x511b15` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527a73` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
