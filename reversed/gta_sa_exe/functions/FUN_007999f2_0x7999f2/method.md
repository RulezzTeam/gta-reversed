# Function: `FUN_007999f2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7999f2` |
| **Signature** | `undefined FUN_007999f2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 193 | **Edges:** 304

```mermaid
flowchart TD
    BB0["Block 0\n0x7999f2\n0x799a57"]
    BB1["Block 1\n0x79a3b7\n0x79a3bd"]
    BB2["Block 2\n0x799a5d\n0x799a60"]
    BB3["Block 3\n0x79a3b7\n0x79a3bd"]
    BB4["Block 4\n0x799a66\n0x799a69"]
    BB5["Block 5\n0x79a3b7\n0x79a3bd"]
    BB6["Block 6\n0x799a6f\n0x799a7f"]
    BB7["Block 7\n0x799a94\n0x799a94"]
    BB8["Block 8\n0x799a81\n0x799a92"]
    BB9["Block 9\n0x799a97\n0x799a9a"]
    BB10["Block 10\n0x79a3b7\n0x79a3bd"]
    BB11["Block 11\n0x799aa0\n0x799aaa"]
    BB12["Block 12\n0x799abd\n0x799abd"]
    BB13["Block 13\n0x799aac\n0x799abb"]
    BB14["Block 14\n0x799ac0\n0x799ac3"]
    BB15["Block 15\n0x799ac9\n0x799adc"]
    BB16["Block 16\n0x799ae9\n0x799ae9"]
    BB17["Block 17\n0x799ade\n0x799ae7"]
    BB18["Block 18\n0x799aeb\n0x799aed"]
    BB19["Block 19\n0x799af3\n0x799afd"]
    BB20["Block 20\n0x799aff\n0x799b0c"]
    BB21["Block 21\n0x799b12\n0x799b17"]
    BB22["Block 22\n0x799b19\n0x799b24"]
    BB23["Block 23\n0x799b2a\n0x799b2f"]
    BB24["Block 24\n0x799b31\n0x799b35"]
    BB25["Block 25\n0x799b37\n0x799b42"]
    BB26["Block 26\n0x799b48\n0x799b4d"]
    BB27["Block 27\n0x799b4f\n0x799b56"]
    BB28["Block 28\n0x799b58\n0x799b5c"]
    BB29["Block 29\n0x799b5e\n0x799b6a"]
    BB30["Block 30\n0x799b6d\n0x799b7d"]
    BB31["Block 31\n0x799b7f\n0x799b8c"]
    BB32["Block 32\n0x799c0d\n0x799c11"]
    BB33["Block 33\n0x799b97\n0x799ba1"]
    BB34["Block 34\n0x799bae\n0x799bae"]
    BB35["Block 35\n0x799ba3\n0x799bac"]
    BB36["Block 36\n0x799bb0\n0x799bb2"]
    BB37["Block 37\n0x799bb8\n0x799bbc"]
    BB38["Block 38\n0x799bbe\n0x799bbe"]
    BB39["Block 39\n0x799bc5\n0x799bd6"]
    BB40["Block 40\n0x799bd8\n0x799be4"]
    BB41["Block 41\n0x799be6\n0x799bed"]
    BB42["Block 42\n0x799bf2\n0x799bf2"]
    BB43["Block 43\n0x799bf8\n0x799c0a"]
    BB44["Block 44\n0x799c13\n0x799c23"]
    BB45["Block 45\n0x799c29\n0x799c45"]
    BB46["Block 46\n0x79a39b\n0x79a3a3"]
    BB47["Block 47\n0x799c4b\n0x799c4e"]
    BB48["Block 48\n0x799c54\n0x799c58"]
    BB49["Block 49\n0x799c5e\n0x799c60"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB23
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB44
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB42
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB32
    BB44 -->|"branch false"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 143 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7999f2 | 0x799a57 | 0 | 2 |
| 1 | 0x79a3b7 | 0x79a3bd | 1 | 0 |
| 2 | 0x799a5d | 0x799a60 | 1 | 2 |
| 3 | 0x79a3b7 | 0x79a3bd | 1 | 0 |
| 4 | 0x799a66 | 0x799a69 | 1 | 2 |
| 5 | 0x79a3b7 | 0x79a3bd | 1 | 0 |
| 6 | 0x799a6f | 0x799a7f | 1 | 2 |
| 7 | 0x799a94 | 0x799a94 | 1 | 1 |
| 8 | 0x799a81 | 0x799a92 | 1 | 1 |
| 9 | 0x799a97 | 0x799a9a | 2 | 2 |
| 10 | 0x79a3b7 | 0x79a3bd | 1 | 0 |
| 11 | 0x799aa0 | 0x799aaa | 1 | 2 |
| 12 | 0x799abd | 0x799abd | 1 | 1 |
| 13 | 0x799aac | 0x799abb | 1 | 1 |
| 14 | 0x799ac0 | 0x799ac3 | 2 | 2 |
| 15 | 0x799ac9 | 0x799adc | 1 | 2 |
| 16 | 0x799ae9 | 0x799ae9 | 1 | 1 |
| 17 | 0x799ade | 0x799ae7 | 1 | 1 |
| 18 | 0x799aeb | 0x799aed | 2 | 2 |
| 19 | 0x799af3 | 0x799afd | 1 | 2 |
| 20 | 0x799aff | 0x799b0c | 1 | 2 |
| 21 | 0x799b12 | 0x799b17 | 2 | 2 |
| 22 | 0x799b19 | 0x799b24 | 1 | 2 |
| 23 | 0x799b2a | 0x799b2f | 2 | 2 |
| 24 | 0x799b31 | 0x799b35 | 1 | 2 |
| 25 | 0x799b37 | 0x799b42 | 1 | 2 |
| 26 | 0x799b48 | 0x799b4d | 3 | 2 |
| 27 | 0x799b4f | 0x799b56 | 2 | 2 |
| 28 | 0x799b58 | 0x799b5c | 1 | 2 |
| 29 | 0x799b5e | 0x799b6a | 1 | 1 |
| 30 | 0x799b6d | 0x799b7d | 3 | 2 |
| 31 | 0x799b7f | 0x799b8c | 1 | 2 |
| 32 | 0x799c0d | 0x799c11 | 3 | 2 |
| 33 | 0x799b97 | 0x799ba1 | 1 | 2 |
| 34 | 0x799bae | 0x799bae | 1 | 1 |
| 35 | 0x799ba3 | 0x799bac | 1 | 1 |
| 36 | 0x799bb0 | 0x799bb2 | 2 | 2 |
| 37 | 0x799bb8 | 0x799bbc | 1 | 2 |
| 38 | 0x799bbe | 0x799bbe | 1 | 1 |
| 39 | 0x799bc5 | 0x799bd6 | 2 | 2 |
| 40 | 0x799bd8 | 0x799be4 | 1 | 2 |
| 41 | 0x799be6 | 0x799bed | 1 | 1 |
| 42 | 0x799bf2 | 0x799bf2 | 2 | 1 |
| 43 | 0x799bf8 | 0x799c0a | 2 | 1 |
| 44 | 0x799c13 | 0x799c23 | 1 | 2 |
| 45 | 0x799c29 | 0x799c45 | 1 | 2 |
| 46 | 0x79a39b | 0x79a3a3 | 1 | 1 |
| 47 | 0x799c4b | 0x799c4e | 1 | 2 |
| 48 | 0x799c54 | 0x799c58 | 1 | 2 |
| 49 | 0x799c5e | 0x799c60 | 1 | 2 |
| 50 | 0x799c62 | 0x799c65 | 1 | 2 |
| 51 | 0x799c67 | 0x799c6a | 1 | 2 |
| 52 | 0x799c6c | 0x799c6f | 1 | 2 |
| 53 | 0x799c93 | 0x799ca6 | 4 | 2 |
| 54 | 0x799cff | 0x799d06 | 1 | 1 |
| 55 | 0x799ca8 | 0x799cad | 1 | 2 |
| 56 | 0x799caf | 0x799cb3 | 1 | 2 |
| 57 | 0x799ce9 | 0x799cfd | 2 | 1 |
| 58 | 0x799cb5 | 0x799cc6 | 1 | 2 |
| 59 | 0x799cde | 0x799ce7 | 1 | 1 |
| 60 | 0x799cc8 | 0x799cdc | 1 | 1 |
| 61 | 0x799c71 | 0x799c7f | 1 | 1 |
| 62 | 0x799c84 | 0x799c8e | 3 | 1 |
| 63 | 0x799d0b | 0x799d0e | 3 | 2 |
| 64 | 0x799d14 | 0x799d19 | 1 | 2 |
| 65 | 0x79a37d | 0x79a38a | 2 | 1 |
| 66 | 0x799d1f | 0x799d3c | 1 | 2 |
| 67 | 0x799d49 | 0x799d49 | 1 | 1 |
| 68 | 0x799d3e | 0x799d47 | 1 | 1 |
| 69 | 0x799d4d | 0x799d5a | 2 | 2 |
| 70 | 0x799d5c | 0x799d77 | 1 | 1 |
| 71 | 0x799d7a | 0x799d7e | 2 | 2 |
| 72 | 0x799d80 | 0x799d9b | 1 | 1 |
| 73 | 0x799d9e | 0x799da2 | 2 | 2 |
| 74 | 0x799da4 | 0x799db0 | 1 | 2 |
| 75 | 0x799db6 | 0x799dcf | 1 | 1 |
| 76 | 0x799dd2 | 0x799dd6 | 2 | 2 |
| 77 | 0x799dd8 | 0x799ddc | 1 | 2 |
| 78 | 0x799de2 | 0x799dee | 1 | 2 |
| 79 | 0x799df4 | 0x799e08 | 1 | 1 |
| 80 | 0x799e0b | 0x799e0f | 2 | 2 |
| 81 | 0x799e11 | 0x799e15 | 1 | 2 |
| 82 | 0x799e17 | 0x799e23 | 2 | 2 |
| 83 | 0x799e25 | 0x799e40 | 1 | 1 |
| 84 | 0x799e43 | 0x799e47 | 3 | 2 |
| 85 | 0x799e49 | 0x799e4d | 1 | 2 |
| 86 | 0x799e4f | 0x799e53 | 1 | 2 |
| 87 | 0x799e55 | 0x799e71 | 1 | 1 |
| 88 | 0x799e75 | 0x799e79 | 2 | 2 |
| 89 | 0x799e7b | 0x799e7f | 1 | 2 |
| 90 | 0x799e81 | 0x799e9d | 1 | 1 |
| 91 | 0x799ea1 | 0x799ea5 | 2 | 2 |
| 92 | 0x799eab | 0x799eaf | 3 | 1 |
| 93 | 0x799eb4 | 0x799eb8 | 4 | 2 |
| 94 | 0x799eba | 0x799ebe | 1 | 2 |
| 95 | 0x799ec0 | 0x799ec4 | 1 | 2 |
| 96 | 0x799ec6 | 0x799ee4 | 1 | 1 |
| 97 | 0x799ee8 | 0x799eec | 4 | 2 |
| 98 | 0x799eee | 0x799ef2 | 1 | 2 |
| 99 | 0x799ef4 | 0x799f12 | 1 | 1 |
| 100 | 0x799f16 | 0x799f1a | 2 | 2 |
| 101 | 0x799f1c | 0x799f20 | 1 | 2 |
| 102 | 0x799f22 | 0x799f40 | 1 | 1 |
| 103 | 0x799f44 | 0x799f48 | 4 | 2 |
| 104 | 0x799f4a | 0x799f68 | 1 | 1 |
| 105 | 0x799f6c | 0x799f70 | 2 | 2 |
| 106 | 0x799f72 | 0x799f76 | 1 | 2 |
| 107 | 0x799f78 | 0x799f7c | 1 | 2 |
| 108 | 0x799f7e | 0x799f82 | 1 | 2 |
| 109 | 0x799f84 | 0x799fa2 | 1 | 1 |
| 110 | 0x799fa6 | 0x799faa | 5 | 2 |
| 111 | 0x799fac | 0x799fca | 1 | 1 |
| 112 | 0x799fce | 0x799fd2 | 2 | 2 |
| 113 | 0x799fd4 | 0x799fe0 | 1 | 1 |
| 114 | 0x799fe4 | 0x799ff3 | 4 | 2 |
| 115 | 0x79a06e | 0x79a072 | 1 | 2 |
| 116 | 0x79a074 | 0x79a078 | 1 | 2 |
| 117 | 0x79a07a | 0x79a07d | 2 | 2 |
| 118 | 0x79a07f | 0x79a08d | 1 | 1 |
| 119 | 0x799ff5 | 0x799ff9 | 1 | 2 |
| 120 | 0x79a00f | 0x79a017 | 1 | 2 |
| 121 | 0x79a021 | 0x79a021 | 1 | 1 |
| 122 | 0x79a019 | 0x79a01f | 1 | 1 |
| 123 | 0x79a025 | 0x79a036 | 2 | 2 |
| 124 | 0x79a04a | 0x79a059 | 1 | 1 |
| 125 | 0x79a038 | 0x79a048 | 1 | 1 |
| 126 | 0x79a05d | 0x79a061 | 2 | 2 |
| 127 | 0x79a063 | 0x79a06c | 1 | 1 |
| 128 | 0x799ffb | 0x79a00a | 1 | 1 |
| 129 | 0x79a092 | 0x79a092 | 2 | 1 |
| 130 | 0x79a095 | 0x79a099 | 5 | 2 |
| 131 | 0x79a24d | 0x79a251 | 1 | 2 |
| 132 | 0x79a253 | 0x79a25f | 1 | 2 |
| 133 | 0x79a265 | 0x79a269 | 1 | 2 |
| 134 | 0x79a26b | 0x79a26f | 2 | 2 |
| 135 | 0x79a271 | 0x79a275 | 1 | 2 |
| 136 | 0x79a277 | 0x79a283 | 2 | 2 |
| 137 | 0x79a285 | 0x79a289 | 2 | 2 |
| 138 | 0x79a28b | 0x79a2a6 | 3 | 1 |
| 139 | 0x79a09f | 0x79a0a3 | 1 | 2 |
| 140 | 0x79a0b9 | 0x79a0bd | 1 | 2 |
| 141 | 0x79a0bf | 0x79a0cb | 1 | 2 |
| 142 | 0x79a0f3 | 0x79a0fd | 2 | 2 |
| 143 | 0x79a0ff | 0x79a101 | 1 | 2 |
| 144 | 0x79a13e | 0x79a145 | 2 | 2 |
| 145 | 0x79a147 | 0x79a153 | 1 | 2 |
| 146 | 0x79a175 | 0x79a189 | 2 | 2 |
| 147 | 0x79a1a2 | 0x79a1ab | 1 | 2 |
| 148 | 0x79a1ad | 0x79a1b7 | 1 | 1 |
| 149 | 0x79a1ba | 0x79a1be | 2 | 2 |
| 150 | 0x79a1c0 | 0x79a1cc | 1 | 2 |
| 151 | 0x79a1f3 | 0x79a1f7 | 2 | 2 |
| 152 | 0x79a1f9 | 0x79a1fd | 1 | 2 |
| 153 | 0x79a203 | 0x79a231 | 2 | 2 |
| 154 | 0x79a233 | 0x79a23a | 1 | 1 |
| 155 | 0x79a23c | 0x79a240 | 2 | 2 |
| 156 | 0x79a242 | 0x79a24b | 1 | 1 |
| 157 | 0x79a1ce | 0x79a1e0 | 1 | 2 |
| 158 | 0x79a1e2 | 0x79a1e6 | 1 | 1 |
| 159 | 0x79a1e8 | 0x79a1ee | 2 | 1 |
| 160 | 0x79a18b | 0x79a1a0 | 1 | 1 |
| 161 | 0x79a155 | 0x79a173 | 1 | 1 |
| 162 | 0x79a103 | 0x79a125 | 1 | 1 |
| 163 | 0x79a128 | 0x79a12d | 4 | 2 |
| 164 | 0x79a12f | 0x79a133 | 1 | 1 |
| 165 | 0x79a135 | 0x79a139 | 2 | 1 |
| 166 | 0x79a2a9 | 0x79a2ad | 6 | 2 |
| 167 | 0x79a2af | 0x79a2b3 | 1 | 2 |
| 168 | 0x79a2b5 | 0x79a2b9 | 1 | 2 |
| 169 | 0x79a2bb | 0x79a2bf | 1 | 2 |
| 170 | 0x79a2c1 | 0x79a2dc | 1 | 1 |
| 171 | 0x79a0cd | 0x79a0da | 1 | 1 |
| 172 | 0x79a0a5 | 0x79a0b7 | 1 | 1 |
| 173 | 0x79a0df | 0x79a0ee | 2 | 1 |
| 174 | 0x79a2df | 0x79a2e4 | 2 | 2 |
| 175 | 0x79a2e6 | 0x79a2ea | 1 | 1 |
| 176 | 0x79a2ec | 0x79a2ec | 2 | 1 |
| 177 | 0x79a2f0 | 0x79a2f7 | 6 | 2 |
| 178 | 0x79a2f9 | 0x79a2fd | 1 | 2 |
| 179 | 0x79a2ff | 0x79a303 | 1 | 2 |
| 180 | 0x79a305 | 0x79a328 | 1 | 2 |
| 181 | 0x79a32a | 0x79a32e | 1 | 1 |
| 182 | 0x79a330 | 0x79a330 | 2 | 1 |
| 183 | 0x79a334 | 0x79a340 | 4 | 2 |
| 184 | 0x79a351 | 0x79a356 | 1 | 2 |
| 185 | 0x79a3b9 | 0x79a3bd | 1 | 0 |
| 186 | 0x79a358 | 0x79a372 | 1 | 2 |
| 187 | 0x79a3b9 | 0x79a3bd | 1 | 0 |
| 188 | 0x79a342 | 0x79a347 | 1 | 2 |
| 189 | 0x79a349 | 0x79a34f | 1 | 1 |
| 190 | 0x79a38c | 0x79a399 | 1 | 1 |
| 191 | 0x79a3a4 | 0x79a3ab | 3 | 1 |
| 192 | 0x79a3ae | 0x79a3bd | 13 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apcStack_38` | local | 126 |
| `apcStack_50` | local | 126 |
| `extraout_ECX` | local | 1 |
| `iStack_14` | local | 28 |
| `iStack_20` | local | 125 |
| `iStack_8` | local | 121 |
| `iVar5` | local | 5 |
| `iVar6` | local | 3 |
| `iVar7` | local | 10 |
| `iVar9` | local | 13 |
| `param_1` | param | 3 |
| `param_2` | param | 28 |
| `param_3` | param | 1 |
| `param_4` | param | 4 |
| `pcStack_24` | local | 126 |
| `pcStack_28` | local | 126 |
| `pcStack_3c` | local | 126 |
| `pcStack_40` | local | 126 |
| `pcVar12` | local | 7 |
| `pcVar14` | local | 3 |
| `puStack_18` | local | 127 |
| `puStack_1c` | local | 127 |
| `puStack_c` | local | 124 |
| `puVar1` | local | 1 |
| `puVar11` | local | 2 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |
| `pvVar4` | local | 4 |
| `uStack_10` | local | 125 |
| `uVar10` | local | 5 |
| `uVar13` | local | 11 |
| `uVar8` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_1 | int |
| parameter | param_2 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7925e5, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78249a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x782b9f, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x794678, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x782733, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x798e60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (ram, 0x79280e, 8) |
| call_arg | callee: (ram, 0x79280e, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007999f2["FUN_007999f2"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_007999f2
    FUN_007925e5_callee["FUN_007925e5"]
    FUN_007999f2 -->|"call"| FUN_007925e5_callee
    operator_new_callee["operator_new"]
    FUN_007999f2 -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_007999f2 -->|"call"| FUN_00781fab_callee
    operator_new_callee["operator_new"]
    FUN_007999f2 -->|"call"| operator_new_callee
    FUN_0078249a_callee["FUN_0078249a"]
    FUN_007999f2 -->|"call"| FUN_0078249a_callee
    operator_new_callee["operator_new"]
    FUN_007999f2 -->|"call"| operator_new_callee
    FUN_00782b9f_callee["FUN_00782b9f"]
    FUN_007999f2 -->|"call"| FUN_00782b9f_callee
    FUN_00781f55_callee["FUN_00781f55"]
    FUN_007999f2 -->|"call"| FUN_00781f55_callee
    FUN_00781f55_callee["FUN_00781f55"]
    FUN_007999f2 -->|"call"| FUN_00781f55_callee
    FUN_00781f55_callee["FUN_00781f55"]
    FUN_007999f2 -->|"call"| FUN_00781f55_callee
    FUN_00794678_callee["FUN_00794678"]
    FUN_007999f2 -->|"call"| FUN_00794678_callee
    FUN_00781f55_callee["FUN_00781f55"]
    FUN_007999f2 -->|"call"| FUN_00781f55_callee
    operator_new_callee["operator_new"]
    FUN_007999f2 -->|"call"| operator_new_callee
    FUN_00782733_callee["FUN_00782733"]
    FUN_007999f2 -->|"call"| FUN_00782733_callee
    FUN_00798e60_callee["FUN_00798e60"]
    FUN_007999f2 -->|"call"| FUN_00798e60_callee
    FUN_00781f55_callee["FUN_00781f55"]
    FUN_007999f2 -->|"call"| FUN_00781f55_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_007999f2 -->|"call"| FUN_007921dc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007925e5` | `—` | `0x7925e5` | `0x799a4b` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x799a77` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x799a8a` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x799aa2` | No | No |  |
| `FUN_0078249a` | `—` | `0x78249a` | `0x799ab3` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x799ad4` | No | No |  |
| `FUN_00782b9f` | `—` | `0x782b9f` | `0x799ae0` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x799b02` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x799b1a` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x799b38` | No | No |  |
| `FUN_00794678` | `—` | `0x794678` | `0x799b65` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x799b82` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x799b99` | No | No |  |
| `FUN_00782733` | `—` | `0x782733` | `0x799ba5` | No | No |  |
| `FUN_00798e60` | `—` | `0x798e60` | `0x799bdd` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x799c16` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x799c86` | No | No |  |
| `FUN_0079280e` | `—` | `0x79280e` | `0x799c98` | No | No |  |
| `FUN_0079280e` | `—` | `0x79280e` | `0x799cba` | No | No |  |
| `FUN_0079280e` | `—` | `0x79280e` | `0x799d24` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x799d72` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x799d96` | No | No |  |
| `FUN_0079270f` | `—` | `0x79270f` | `0x799da9` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x799dca` | No | No |  |
| `FUN_0079270f` | `—` | `0x79270f` | `0x799de7` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x799e03` | No | No |  |
| `FUN_0079279c` | `—` | `0x79279c` | `0x799e1c` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x799e3b` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x799e69` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x799e95` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x799edc` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x799f0a` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x799f38` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x799f60` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x799f9a` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x799fc2` | No | No |  |
| `FUN_007925f1` | `—` | `0x7925f1` | `0x799fdb` | No | No |  |
| `FUN_00796f1a` | `—` | `0x796f1a` | `0x79a005` | No | No |  |
| `FUN_0079280e` | `—` | `0x79280e` | `0x79a02a` | No | No |  |
| `FUN_00796f1a` | `—` | `0x796f1a` | `0x79a040` | No | No |  |
| `FUN_007941e0` | `—` | `0x7941e0` | `0x79a054` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79a06a` | Yes | No |  |
| `FUN_00794389` | `—` | `0x794389` | `0x79a08d` | No | No |  |
| `FUN_0079279c` | `—` | `0x79279c` | `0x79a0c4` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79a0e6` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79a120` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79a133` | Yes | No |  |
| `FUN_007930de` | `—` | `0x7930de` | `0x79a14c` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79a16b` | No | No |  |
| `FUN_00793eb2` | `—` | `0x793eb2` | `0x79a182` | No | No |  |
| `FUN_007941e0` | `—` | `0x7941e0` | `0x79a19b` | No | No |  |
| `FUN_00798d2f` | `—` | `0x798d2f` | `0x79a1b2` | No | No |  |
| `FUN_0079270f` | `—` | `0x79270f` | `0x79a1c5` | No | No |  |
| `FUN_00798d2f` | `—` | `0x798d2f` | `0x79a1d3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79a1e6` | Yes | No |  |
| `FUN_00796dfa` | `—` | `0x796dfa` | `0x79a213` | No | No |  |
| `FUN_007994a6` | `—` | `0x7994a6` | `0x79a225` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79a23a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79a249` | Yes | No |  |
| `FUN_0079270f` | `—` | `0x79270f` | `0x79a258` | No | No |  |
| `FUN_0079270f` | `—` | `0x79270f` | `0x79a27c` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79a2a1` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79a2d7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79a2ea` | Yes | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79a31b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79a32e` | Yes | No |  |
| `FUN_007923e2` | `—` | `0x7923e2` | `0x79a339` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79a34d` | Yes | No |  |
| `FUN_00793237` | `—` | `0x793237` | `0x79a35b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79a36c` | Yes | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79a3a6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79a3b5` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79b19b` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
