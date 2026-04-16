# Function: `FUN_0072b850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72b850` |
| **Signature** | `undefined FUN_0072b850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 269 | **Edges:** 454

```mermaid
flowchart TD
    BB0["Block 0\n0x72b850\n0x72b85a"]
    BB1["Block 1\n0x72b85c\n0x72b863"]
    BB2["Block 2\n0x72b866\n0x72b86d"]
    BB3["Block 3\n0x72b873\n0x72b8ac"]
    BB4["Block 4\n0x72b8b2\n0x72b8d6"]
    BB5["Block 5\n0x72b932\n0x72b945"]
    BB6["Block 6\n0x72b8d8\n0x72b8df"]
    BB7["Block 7\n0x72b8e6\n0x72b8e6"]
    BB8["Block 8\n0x72b8e1\n0x72b8e4"]
    BB9["Block 9\n0x72b8eb\n0x72b8f9"]
    BB10["Block 10\n0x72b8fb\n0x72b909"]
    BB11["Block 11\n0x72b90b\n0x72b90f"]
    BB12["Block 12\n0x72b910\n0x72b930"]
    BB13["Block 13\n0x72b96e\n0x72b974"]
    BB14["Block 14\n0x72b976\n0x72b97a"]
    BB15["Block 15\n0x72b980\n0x72b984"]
    BB16["Block 16\n0x72b986\n0x72b98a"]
    BB17["Block 17\n0x72b990\n0x72b997"]
    BB18["Block 18\n0x72b99d\n0x72b9a4"]
    BB19["Block 19\n0x72b9aa\n0x72b9bb"]
    BB20["Block 20\n0x72b9c1\n0x72b9c8"]
    BB21["Block 21\n0x72baf7\n0x72bb10"]
    BB22["Block 22\n0x72b9ce\n0x72b9d5"]
    BB23["Block 23\n0x72ba88\n0x72baa4"]
    BB24["Block 24\n0x72bad4\n0x72bae7"]
    BB25["Block 25\n0x72baa6\n0x72bad2"]
    BB26["Block 26\n0x72b9db\n0x72b9e8"]
    BB27["Block 27\n0x72ba36\n0x72ba49"]
    BB28["Block 28\n0x72ba4f\n0x72ba75"]
    BB29["Block 29\n0x72ba7b\n0x72ba83"]
    BB30["Block 30\n0x72b9ea\n0x72ba04"]
    BB31["Block 31\n0x72ba06\n0x72ba06"]
    BB32["Block 32\n0x72ba08\n0x72ba31"]
    BB33["Block 33\n0x72bb25\n0x72bb27"]
    BB34["Block 34\n0x72bb29\n0x72bb2b"]
    BB35["Block 35\n0x72bb2d\n0x72bb7d"]
    BB36["Block 36\n0x72bb87\n0x72bb8b"]
    BB37["Block 37\n0x72bb8d\n0x72bb91"]
    BB38["Block 38\n0x72bb93\n0x72bb97"]
    BB39["Block 39\n0x72bb99\n0x72bb9d"]
    BB40["Block 40\n0x72bb9f\n0x72bba9"]
    BB41["Block 41\n0x72bbab\n0x72bbbd"]
    BB42["Block 42\n0x72bbbf\n0x72bbc3"]
    BB43["Block 43\n0x72bbc5\n0x72bbc9"]
    BB44["Block 44\n0x72bbcb\n0x72bbd5"]
    BB45["Block 45\n0x72bbd7\n0x72bbd7"]
    BB46["Block 46\n0x72bbe1\n0x72bbeb"]
    BB47["Block 47\n0x72bbed\n0x72bbf1"]
    BB48["Block 48\n0x72bbf3\n0x72bbf5"]
    BB49["Block 49\n0x72bbfb\n0x72bbff"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB33
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB33
    BB25 -->|"fallthrough"| BB33
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB46
    BB41 -->|"fallthrough"| BB46
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 219 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72b850 | 0x72b85a | 0 | 2 |
| 1 | 0x72b85c | 0x72b863 | 1 | 1 |
| 2 | 0x72b866 | 0x72b86d | 2 | 2 |
| 3 | 0x72b873 | 0x72b8ac | 1 | 2 |
| 4 | 0x72b8b2 | 0x72b8d6 | 1 | 2 |
| 5 | 0x72b932 | 0x72b945 | 1 | 1 |
| 6 | 0x72b8d8 | 0x72b8df | 1 | 2 |
| 7 | 0x72b8e6 | 0x72b8e6 | 1 | 1 |
| 8 | 0x72b8e1 | 0x72b8e4 | 1 | 1 |
| 9 | 0x72b8eb | 0x72b8f9 | 2 | 2 |
| 10 | 0x72b8fb | 0x72b909 | 1 | 2 |
| 11 | 0x72b90b | 0x72b90f | 1 | 1 |
| 12 | 0x72b910 | 0x72b930 | 2 | 1 |
| 13 | 0x72b96e | 0x72b974 | 5 | 2 |
| 14 | 0x72b976 | 0x72b97a | 1 | 2 |
| 15 | 0x72b980 | 0x72b984 | 2 | 2 |
| 16 | 0x72b986 | 0x72b98a | 1 | 2 |
| 17 | 0x72b990 | 0x72b997 | 2 | 2 |
| 18 | 0x72b99d | 0x72b9a4 | 1 | 2 |
| 19 | 0x72b9aa | 0x72b9bb | 1 | 2 |
| 20 | 0x72b9c1 | 0x72b9c8 | 1 | 2 |
| 21 | 0x72baf7 | 0x72bb10 | 6 | 1 |
| 22 | 0x72b9ce | 0x72b9d5 | 1 | 2 |
| 23 | 0x72ba88 | 0x72baa4 | 1 | 2 |
| 24 | 0x72bad4 | 0x72bae7 | 1 | 1 |
| 25 | 0x72baa6 | 0x72bad2 | 1 | 1 |
| 26 | 0x72b9db | 0x72b9e8 | 1 | 2 |
| 27 | 0x72ba36 | 0x72ba49 | 1 | 2 |
| 28 | 0x72ba4f | 0x72ba75 | 1 | 2 |
| 29 | 0x72ba7b | 0x72ba83 | 1 | 1 |
| 30 | 0x72b9ea | 0x72ba04 | 1 | 2 |
| 31 | 0x72ba06 | 0x72ba06 | 1 | 1 |
| 32 | 0x72ba08 | 0x72ba31 | 2 | 1 |
| 33 | 0x72bb25 | 0x72bb27 | 7 | 2 |
| 34 | 0x72bb29 | 0x72bb2b | 1 | 2 |
| 35 | 0x72bb2d | 0x72bb7d | 1 | 1 |
| 36 | 0x72bb87 | 0x72bb8b | 3 | 2 |
| 37 | 0x72bb8d | 0x72bb91 | 1 | 2 |
| 38 | 0x72bb93 | 0x72bb97 | 2 | 2 |
| 39 | 0x72bb99 | 0x72bb9d | 1 | 2 |
| 40 | 0x72bb9f | 0x72bba9 | 2 | 1 |
| 41 | 0x72bbab | 0x72bbbd | 1 | 1 |
| 42 | 0x72bbbf | 0x72bbc3 | 1 | 2 |
| 43 | 0x72bbc5 | 0x72bbc9 | 1 | 2 |
| 44 | 0x72bbcb | 0x72bbd5 | 2 | 1 |
| 45 | 0x72bbd7 | 0x72bbd7 | 1 | 1 |
| 46 | 0x72bbe1 | 0x72bbeb | 4 | 2 |
| 47 | 0x72bbed | 0x72bbf1 | 1 | 2 |
| 48 | 0x72bbf3 | 0x72bbf5 | 2 | 1 |
| 49 | 0x72bbfb | 0x72bbff | 2 | 2 |
| 50 | 0x72bc01 | 0x72bc05 | 1 | 2 |
| 51 | 0x72bc07 | 0x72bc13 | 2 | 1 |
| 52 | 0x72bc15 | 0x72bc6a | 2 | 2 |
| 53 | 0x72bc79 | 0x72bc8a | 1 | 2 |
| 54 | 0x72bc90 | 0x72bc90 | 1 | 1 |
| 55 | 0x72bc8c | 0x72bc8e | 1 | 1 |
| 56 | 0x72bc98 | 0x72bca4 | 3 | 2 |
| 57 | 0x72bca6 | 0x72bca8 | 1 | 1 |
| 58 | 0x72bcae | 0x72bcb2 | 2 | 2 |
| 59 | 0x72bcb4 | 0x72bcc0 | 1 | 1 |
| 60 | 0x72bcc2 | 0x72bce3 | 2 | 2 |
| 61 | 0x72bcf2 | 0x72bd03 | 1 | 2 |
| 62 | 0x72bd09 | 0x72bd09 | 1 | 1 |
| 63 | 0x72bd05 | 0x72bd07 | 1 | 1 |
| 64 | 0x72bd11 | 0x72bd17 | 3 | 2 |
| 65 | 0x72bd19 | 0x72bd1d | 1 | 2 |
| 66 | 0x72bd1f | 0x72bd23 | 1 | 2 |
| 67 | 0x72bd25 | 0x72bd29 | 1 | 2 |
| 68 | 0x72bd2b | 0x72bd2f | 1 | 2 |
| 69 | 0x72bd31 | 0x72bd35 | 1 | 2 |
| 70 | 0x72bd37 | 0x72bd3a | 1 | 2 |
| 71 | 0x72bd3c | 0x72bd40 | 1 | 2 |
| 72 | 0x72bd42 | 0x72bd46 | 1 | 2 |
| 73 | 0x72bd48 | 0x72bd4c | 1 | 2 |
| 74 | 0x72bd4e | 0x72bd52 | 1 | 2 |
| 75 | 0x72bd54 | 0x72bd58 | 1 | 2 |
| 76 | 0x72bd6e | 0x72bd6e | 12 | 1 |
| 77 | 0x72bd5a | 0x72bd6c | 1 | 1 |
| 78 | 0x72bd78 | 0x72bd7c | 2 | 2 |
| 79 | 0x72bd7e | 0x72bd82 | 1 | 2 |
| 80 | 0x72bd84 | 0x72bd88 | 1 | 2 |
| 81 | 0x72bd8a | 0x72bd8e | 1 | 2 |
| 82 | 0x72bd90 | 0x72bd94 | 1 | 2 |
| 83 | 0x72bd96 | 0x72bd9a | 1 | 2 |
| 84 | 0x72bd9c | 0x72bd9f | 1 | 2 |
| 85 | 0x72bda1 | 0x72bda5 | 1 | 2 |
| 86 | 0x72bda7 | 0x72bdab | 1 | 2 |
| 87 | 0x72bdad | 0x72bdb1 | 1 | 2 |
| 88 | 0x72bdb3 | 0x72bdb7 | 1 | 2 |
| 89 | 0x72bdb9 | 0x72bdbd | 1 | 2 |
| 90 | 0x72bdbf | 0x72bdcb | 1 | 1 |
| 91 | 0x72bdd1 | 0x72bdd5 | 13 | 2 |
| 92 | 0x72bdd7 | 0x72bddb | 1 | 2 |
| 93 | 0x72bde9 | 0x72bdf5 | 2 | 1 |
| 94 | 0x72bddd | 0x72bde7 | 1 | 1 |
| 95 | 0x72bdfb | 0x72bdff | 2 | 2 |
| 96 | 0x72be01 | 0x72be05 | 1 | 2 |
| 97 | 0x72be07 | 0x72be13 | 2 | 1 |
| 98 | 0x72be19 | 0x72be1d | 2 | 2 |
| 99 | 0x72be2b | 0x72be37 | 1 | 1 |
| 100 | 0x72be1f | 0x72be29 | 1 | 1 |
| 101 | 0x72be3d | 0x72be41 | 2 | 2 |
| 102 | 0x72be43 | 0x72be4f | 1 | 1 |
| 103 | 0x72be55 | 0x72be58 | 2 | 2 |
| 104 | 0x72be5a | 0x72be5e | 1 | 2 |
| 105 | 0x72be60 | 0x72be64 | 1 | 2 |
| 106 | 0x72be66 | 0x72be6a | 1 | 2 |
| 107 | 0x72be6c | 0x72be70 | 1 | 2 |
| 108 | 0x72be72 | 0x72be76 | 1 | 2 |
| 109 | 0x72be84 | 0x72be90 | 6 | 1 |
| 110 | 0x72be78 | 0x72be82 | 1 | 1 |
| 111 | 0x72be96 | 0x72be99 | 2 | 2 |
| 112 | 0x72be9b | 0x72be9f | 1 | 2 |
| 113 | 0x72bea1 | 0x72bea5 | 1 | 2 |
| 114 | 0x72bea7 | 0x72beab | 1 | 2 |
| 115 | 0x72bead | 0x72beb1 | 1 | 2 |
| 116 | 0x72beb3 | 0x72beb7 | 1 | 2 |
| 117 | 0x72beb9 | 0x72bec5 | 6 | 1 |
| 118 | 0x72becb | 0x72bed5 | 2 | 2 |
| 119 | 0x72bed7 | 0x72bedb | 1 | 2 |
| 120 | 0x72bedd | 0x72bee1 | 1 | 2 |
| 121 | 0x72bee3 | 0x72bee7 | 1 | 2 |
| 122 | 0x72bee9 | 0x72beed | 4 | 2 |
| 123 | 0x72beef | 0x72bef3 | 1 | 2 |
| 124 | 0x72bef5 | 0x72bef9 | 1 | 2 |
| 125 | 0x72befb | 0x72beff | 1 | 2 |
| 126 | 0x72bf01 | 0x72bf05 | 1 | 2 |
| 127 | 0x72bf07 | 0x72bf0b | 1 | 2 |
| 128 | 0x72bf0d | 0x72bf1e | 6 | 2 |
| 129 | 0x72bf20 | 0x72bf23 | 1 | 2 |
| 130 | 0x72bf25 | 0x72bf28 | 1 | 2 |
| 131 | 0x72bf59 | 0x72bf59 | 5 | 1 |
| 132 | 0x72bf2a | 0x72bf41 | 1 | 2 |
| 133 | 0x72bf43 | 0x72bf43 | 1 | 1 |
| 134 | 0x72bf45 | 0x72bf57 | 2 | 1 |
| 135 | 0x72bf63 | 0x72bf66 | 2 | 2 |
| 136 | 0x72bf68 | 0x72bf6c | 1 | 2 |
| 137 | 0x72bf6e | 0x72bf72 | 1 | 2 |
| 138 | 0x72bf74 | 0x72bf78 | 1 | 2 |
| 139 | 0x72bf7a | 0x72bf7e | 1 | 2 |
| 140 | 0x72bf80 | 0x72bf84 | 1 | 2 |
| 141 | 0x72bf86 | 0x72bf8a | 1 | 2 |
| 142 | 0x72bf8c | 0x72bf90 | 1 | 2 |
| 143 | 0x72bf92 | 0x72bf96 | 1 | 2 |
| 144 | 0x72bf98 | 0x72bf9c | 1 | 2 |
| 145 | 0x72bf9e | 0x72bfa2 | 1 | 2 |
| 146 | 0x72bfa4 | 0x72bfa8 | 1 | 2 |
| 147 | 0x72bfb6 | 0x72bfc2 | 12 | 1 |
| 148 | 0x72bfaa | 0x72bfb4 | 1 | 1 |
| 149 | 0x72bfc8 | 0x72bfcb | 2 | 2 |
| 150 | 0x72bfcd | 0x72bfd1 | 1 | 2 |
| 151 | 0x72bfd3 | 0x72bfd7 | 1 | 2 |
| 152 | 0x72bfd9 | 0x72bfdd | 1 | 2 |
| 153 | 0x72bfdf | 0x72bfe3 | 1 | 2 |
| 154 | 0x72bfe5 | 0x72bfe9 | 1 | 2 |
| 155 | 0x72bfeb | 0x72bfef | 1 | 2 |
| 156 | 0x72bff1 | 0x72bff5 | 1 | 2 |
| 157 | 0x72bff7 | 0x72bffb | 1 | 2 |
| 158 | 0x72bffd | 0x72c001 | 1 | 2 |
| 159 | 0x72c003 | 0x72c007 | 1 | 2 |
| 160 | 0x72c009 | 0x72c00d | 1 | 2 |
| 161 | 0x72c00f | 0x72c01b | 12 | 1 |
| 162 | 0x72c021 | 0x72c032 | 2 | 2 |
| 163 | 0x72c038 | 0x72c05a | 1 | 2 |
| 164 | 0x72c05c | 0x72c05e | 1 | 1 |
| 165 | 0x72c064 | 0x72c081 | 2 | 2 |
| 166 | 0x72c0a6 | 0x72c0a6 | 1 | 1 |
| 167 | 0x72c083 | 0x72c098 | 1 | 2 |
| 168 | 0x72c09a | 0x72c0a4 | 1 | 1 |
| 169 | 0x72c0b0 | 0x72c0b7 | 3 | 2 |
| 170 | 0x72c0b9 | 0x72c0f5 | 1 | 1 |
| 171 | 0x72c0fb | 0x72c101 | 3 | 2 |
| 172 | 0x72c103 | 0x72c106 | 1 | 2 |
| 173 | 0x72c108 | 0x72c10b | 1 | 2 |
| 174 | 0x72c10d | 0x72c10f | 1 | 2 |
| 175 | 0x72c11d | 0x72c129 | 4 | 1 |
| 176 | 0x72c111 | 0x72c11b | 1 | 1 |
| 177 | 0x72c12f | 0x72c135 | 2 | 2 |
| 178 | 0x72c137 | 0x72c13a | 1 | 2 |
| 179 | 0x72c13c | 0x72c13f | 1 | 2 |
| 180 | 0x72c141 | 0x72c143 | 1 | 2 |
| 181 | 0x72c145 | 0x72c151 | 4 | 1 |
| 182 | 0x72c157 | 0x72c169 | 2 | 2 |
| 183 | 0x72c16f | 0x72c1b7 | 1 | 2 |
| 184 | 0x72c1b9 | 0x72c1bb | 1 | 2 |
| 185 | 0x72c1bd | 0x72c1bd | 1 | 1 |
| 186 | 0x72c1bf | 0x72c1c1 | 2 | 2 |
| 187 | 0x72c1c3 | 0x72c1c3 | 2 | 1 |
| 188 | 0x72c1c8 | 0x72c1d0 | 2 | 2 |
| 189 | 0x72c1d2 | 0x72c1e1 | 1 | 2 |
| 190 | 0x72c1e3 | 0x72c1ea | 1 | 2 |
| 191 | 0x72c1ec | 0x72c1f3 | 1 | 2 |
| 192 | 0x72c203 | 0x72c20c | 4 | 1 |
| 193 | 0x72c20e | 0x72c210 | 1 | 2 |
| 194 | 0x72c212 | 0x72c218 | 1 | 2 |
| 195 | 0x72c21a | 0x72c224 | 1 | 1 |
| 196 | 0x72c22a | 0x72c23b | 2 | 2 |
| 197 | 0x72c23d | 0x72c23d | 1 | 1 |
| 198 | 0x72c255 | 0x72c269 | 3 | 2 |
| 199 | 0x72c26d | 0x72c273 | 2 | 2 |
| 200 | 0x72c275 | 0x72c27f | 1 | 1 |
| 201 | 0x72c285 | 0x72c296 | 2 | 2 |
| 202 | 0x72c298 | 0x72c298 | 1 | 1 |
| 203 | 0x72c2a8 | 0x72c2c4 | 3 | 1 |
| 204 | 0x72c2c9 | 0x72c2e4 | 2 | 2 |
| 205 | 0x72c30e | 0x72c312 | 1 | 2 |
| 206 | 0x72c314 | 0x72c314 | 1 | 1 |
| 207 | 0x72c2e6 | 0x72c2e6 | 1 | 1 |
| 208 | 0x72c2f0 | 0x72c2f7 | 2 | 2 |
| 209 | 0x72c31b | 0x72c326 | 2 | 2 |
| 210 | 0x72c328 | 0x72c32e | 1 | 1 |
| 211 | 0x72c332 | 0x72c343 | 2 | 2 |
| 212 | 0x72c345 | 0x72c34c | 1 | 1 |
| 213 | 0x72c2f9 | 0x72c304 | 1 | 2 |
| 214 | 0x72c306 | 0x72c30c | 1 | 1 |
| 215 | 0x72c350 | 0x72c36d | 4 | 2 |
| 216 | 0x72c37b | 0x72c38c | 1 | 2 |
| 217 | 0x72c38e | 0x72c38e | 1 | 1 |
| 218 | 0x72c36f | 0x72c379 | 1 | 1 |
| 219 | 0x72c398 | 0x72c3d9 | 3 | 2 |
| 220 | 0x72c3db | 0x72c3e5 | 1 | 1 |
| 221 | 0x72c3f3 | 0x72c512 | 2 | 2 |
| 222 | 0x72c518 | 0x72c5b0 | 1 | 1 |
| 223 | 0x72c5b6 | 0x72c655 | 2 | 2 |
| 224 | 0x72c657 | 0x72c663 | 1 | 1 |
| 225 | 0x72c66b | 0x72c684 | 2 | 2 |
| 226 | 0x72c686 | 0x72c68c | 1 | 1 |
| 227 | 0x72c690 | 0x72c693 | 2 | 2 |
| 228 | 0x72c695 | 0x72c698 | 1 | 2 |
| 229 | 0x72c69a | 0x72c6b5 | 1 | 1 |
| 230 | 0x72c6b7 | 0x72c6ba | 1 | 2 |
| 231 | 0x72c6bc | 0x72c6c6 | 1 | 1 |
| 232 | 0x72c6c8 | 0x72c6cb | 1 | 2 |
| 233 | 0x72c6cd | 0x72c6ee | 1 | 1 |
| 234 | 0x72c6f0 | 0x72c6f0 | 2 | 1 |
| 235 | 0x72c6fa | 0x72c70b | 4 | 2 |
| 236 | 0x72c70d | 0x72c713 | 1 | 1 |
| 237 | 0x72c71b | 0x72c72a | 2 | 2 |
| 238 | 0x72c738 | 0x72c749 | 1 | 2 |
| 239 | 0x72c759 | 0x72c75f | 1 | 1 |
| 240 | 0x72c74b | 0x72c757 | 1 | 1 |
| 241 | 0x72c72c | 0x72c736 | 1 | 1 |
| 242 | 0x72c765 | 0x72c776 | 3 | 2 |
| 243 | 0x72c778 | 0x72c77d | 1 | 1 |
| 244 | 0x72c782 | 0x72c793 | 2 | 2 |
| 245 | 0x72c795 | 0x72c79b | 1 | 1 |
| 246 | 0x72c7a1 | 0x72c7b2 | 2 | 2 |
| 247 | 0x72c7b4 | 0x72c7ba | 1 | 1 |
| 248 | 0x72c7c0 | 0x72c7e1 | 2 | 2 |
| 249 | 0x72c7e3 | 0x72c807 | 1 | 2 |
| 250 | 0x72c809 | 0x72c809 | 1 | 1 |
| 251 | 0x72c80b | 0x72c815 | 3 | 2 |
| 252 | 0x72c817 | 0x72c81b | 1 | 2 |
| 253 | 0x72c81d | 0x72c821 | 1 | 2 |
| 254 | 0x72c823 | 0x72c827 | 1 | 2 |
| 255 | 0x72c829 | 0x72c82d | 1 | 2 |
| 256 | 0x72c82f | 0x72c833 | 1 | 2 |
| 257 | 0x72c835 | 0x72c838 | 1 | 2 |
| 258 | 0x72c83a | 0x72c83e | 1 | 2 |
| 259 | 0x72c840 | 0x72c844 | 1 | 2 |
| 260 | 0x72c846 | 0x72c84a | 1 | 2 |
| 261 | 0x72c84c | 0x72c850 | 1 | 2 |
| 262 | 0x72c852 | 0x72c856 | 1 | 2 |
| 263 | 0x72c858 | 0x72c85f | 12 | 2 |
| 264 | 0x72c861 | 0x72c868 | 1 | 2 |
| 265 | 0x72c86a | 0x72c871 | 1 | 2 |
| 266 | 0x72c873 | 0x72c875 | 1 | 2 |
| 267 | 0x72c877 | 0x72c87e | 1 | 1 |
| 268 | 0x72c881 | 0x72c890 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar15` | local | 1 |
| `bVar5` | local | 8 |
| `bVar6` | local | 3 |
| `bVar7` | local | 1 |
| `cVar8` | local | 4 |
| `extraout_ECX` | local | 1 |
| `fStack_8` | local | 3 |
| `fVar1` | local | 36 |
| `fVar16` | local | 4 |
| `fVar17` | local | 3 |
| `fVar18` | local | 4 |
| `fVar19` | local | 1 |
| `fVar2` | local | 7 |
| `fVar20` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar11` | local | 6 |
| `piVar12` | local | 1 |
| `puVar9` | local | 3 |
| `sVar13` | local | 33 |
| `uVar10` | local | 9 |
| `uVar14` | local | 1 |
| `uVar21` | local | 1 |
| `uVar22` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72a640, 8) |
| call_arg | callee: (ram, 0x72a640, 8) |
| call_arg | callee: (ram, 0x72a520, 8) |
| call_arg | callee: (ram, 0x72ddb0, 8) |
| call_arg | callee: (ram, 0x72ddc0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x506800, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53f920, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x72ddb0, 8) |
| call_arg | callee: (ram, 0x72ddc0, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x72a9a0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x72b630, 8) |
| call_arg | callee: (ram, 0x5052f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072b850["FUN_0072b850"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_0072b850
    FUN_0072a640_callee["FUN_0072a640"]
    FUN_0072b850 -->|"call"| FUN_0072a640_callee
    FUN_0072a640_callee["FUN_0072a640"]
    FUN_0072b850 -->|"call"| FUN_0072a640_callee
    FUN_0072a520_callee["FUN_0072a520"]
    FUN_0072b850 -->|"call"| FUN_0072a520_callee
    FUN_0072ddb0_callee["FUN_0072ddb0"]
    FUN_0072b850 -->|"call"| FUN_0072ddb0_callee
    FUN_0072ddc0_callee["FUN_0072ddc0"]
    FUN_0072b850 -->|"call"| FUN_0072ddc0_callee
    _rand_callee["_rand"]
    FUN_0072b850 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0072b850 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0072b850 -->|"call"| _rand_callee
    FUN_00506800_callee["FUN_00506800"]
    FUN_0072b850 -->|"call"| FUN_00506800_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0072b850 -->|"call"| FUN_0053fb70_callee
    thunk_FUN_0053f925_callee["thunk_FUN_0053f925"]
    FUN_0072b850 -->|"call"| thunk_FUN_0053f925_callee
    _rand_callee["_rand"]
    FUN_0072b850 -->|"call"| _rand_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0072b850 -->|"call"| FUN_0056e210_callee
    FUN_0072ddb0_callee["FUN_0072ddb0"]
    FUN_0072b850 -->|"call"| FUN_0072ddb0_callee
    FUN_0072ddc0_callee["FUN_0072ddc0"]
    FUN_0072b850 -->|"call"| FUN_0072ddc0_callee
    None_callee[""]
    FUN_0072b850 -->|"call"| None_callee
    None_callee[""]
    FUN_0072b850 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072a640` | `—` | `0x72a640` | `0x72b85e` | No | No |  |
| `FUN_0072a640` | `—` | `0x72a640` | `0x72b8b4` | No | No |  |
| `FUN_0072a520` | `—` | `0x72a520` | `0x72b916` | No | No |  |
| `FUN_0072ddb0` | `—` | `0x72ddb0` | `0x72b990` | No | No |  |
| `FUN_0072ddc0` | `—` | `0x72ddc0` | `0x72b99d` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72b9db` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72ba55` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72ba88` | No | No |  |
| `FUN_00506800` | `—` | `0x506800` | `0x72bb37` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x72bb5a` | No | No |  |
| `thunk_FUN_0053f925` | `—` | `0x53f920` | `0x72bb64` | No | Yes | FUN_0053f925 |
| `_rand` | `—` | `0x821b1e` | `0x72c0b9` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x72c1d4` | No | No |  |
| `FUN_0072ddb0` | `—` | `0x72ddb0` | `0x72c1e3` | No | No |  |
| `FUN_0072ddc0` | `—` | `0x72ddc0` | `0x72c1ec` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x72c445` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x72c5e5` | No | No |  |
| `FUN_0072a9a0` | `—` | `0x72a9a0` | `0x72c7c0` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x72c7c9` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x72c7da` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x72c7e5` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x72c7f6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72c7ff` | Yes | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x72c879` | No | No |  |
| `FUN_0072b630` | `—` | `0x72b630` | `0x72c881` | No | No |  |
| `FUN_005052f0` | `—` | `0x5052f0` | `0x72c890` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bfc2` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb4c` | — | FUN_0072b850 | — | READ | Yes | Yes |
