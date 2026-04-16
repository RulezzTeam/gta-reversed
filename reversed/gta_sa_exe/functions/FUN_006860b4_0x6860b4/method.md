# Function: `FUN_006860b4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6860b4` |
| **Signature** | `undefined FUN_006860b4(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 166 | **Edges:** 280

```mermaid
flowchart TD
    BB0["Block 0\n0x6860b4\n0x6860c3"]
    BB1["Block 1\n0x6860c9\n0x6860d2"]
    BB2["Block 2\n0x6860d8\n0x6860e5"]
    BB3["Block 3\n0x6867c6\n0x6867d0"]
    BB4["Block 4\n0x68684a\n0x68686c"]
    BB5["Block 5\n0x68686e\n0x68688e"]
    BB6["Block 6\n0x6867d2\n0x6867db"]
    BB7["Block 7\n0x6867e1\n0x6867e8"]
    BB8["Block 8\n0x6867ee\n0x6867fd"]
    BB9["Block 9\n0x686803\n0x686819"]
    BB10["Block 10\n0x68681b\n0x686831"]
    BB11["Block 11\n0x686833\n0x686848"]
    BB12["Block 12\n0x68688f\n0x686894"]
    BB13["Block 13\n0x6860eb\n0x68610c"]
    BB14["Block 14\n0x686897\n0x6868a0"]
    BB15["Block 15\n0x6868a6\n0x6868b5"]
    BB16["Block 16\n0x6868bb\n0x6868c2"]
    BB17["Block 17\n0x6868c4\n0x6868c7"]
    BB18["Block 18\n0x6868cd\n0x6868d9"]
    BB19["Block 19\n0x686ebc\n0x686ec5"]
    BB20["Block 20\n0x686ec7\n0x686ecf"]
    BB21["Block 21\n0x686ed5\n0x686ee4"]
    BB22["Block 22\n0x686ee6\n0x686eed"]
    BB23["Block 23\n0x686eef\n0x686efb"]
    BB24["Block 24\n0x686efd\n0x686f0f"]
    BB25["Block 25\n0x686f15\n0x686f2e"]
    BB26["Block 26\n0x686f56\n0x686f5e"]
    BB27["Block 27\n0x686f60\n0x686f6a"]
    BB28["Block 28\n0x686f6c\n0x686f79"]
    BB29["Block 29\n0x686f7b\n0x686f95"]
    BB30["Block 30\n0x686f9b\n0x686f9b"]
    BB31["Block 31\n0x686f97\n0x686f99"]
    BB32["Block 32\n0x686f9d\n0x686fa6"]
    BB33["Block 33\n0x686fab\n0x686fb8"]
    BB34["Block 34\n0x686fbe\n0x686fc9"]
    BB35["Block 35\n0x686fcf\n0x686fec"]
    BB36["Block 36\n0x686fee\n0x68700b"]
    BB37["Block 37\n0x68700d\n0x68702a"]
    BB38["Block 38\n0x68702c\n0x687049"]
    BB39["Block 39\n0x687069\n0x687076"]
    BB40["Block 40\n0x68704b\n0x687067"]
    BB41["Block 41\n0x68707b\n0x687082"]
    BB42["Block 42\n0x687084\n0x687099"]
    BB43["Block 43\n0x68709b\n0x6870ab"]
    BB44["Block 44\n0x6870b1\n0x6870b9"]
    BB45["Block 45\n0x6870bb\n0x6870c5"]
    BB46["Block 46\n0x6870c7\n0x6870d5"]
    BB47["Block 47\n0x6870da\n0x6870e2"]
    BB48["Block 48\n0x6870e4\n0x6870e6"]
    BB49["Block 49\n0x6870eb\n0x6870f8"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB47
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB39
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 116 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6860b4 | 0x6860c3 | 0 | 2 |
| 1 | 0x6860c9 | 0x6860d2 | 1 | 2 |
| 2 | 0x6860d8 | 0x6860e5 | 1 | 2 |
| 3 | 0x6867c6 | 0x6867d0 | 1 | 2 |
| 4 | 0x68684a | 0x68686c | 1 | 2 |
| 5 | 0x68686e | 0x68688e | 1 | 1 |
| 6 | 0x6867d2 | 0x6867db | 1 | 2 |
| 7 | 0x6867e1 | 0x6867e8 | 1 | 2 |
| 8 | 0x6867ee | 0x6867fd | 1 | 2 |
| 9 | 0x686803 | 0x686819 | 1 | 2 |
| 10 | 0x68681b | 0x686831 | 1 | 2 |
| 11 | 0x686833 | 0x686848 | 1 | 1 |
| 12 | 0x68688f | 0x686894 | 2 | 1 |
| 13 | 0x6860eb | 0x68610c | 1 | 1 |
| 14 | 0x686897 | 0x6868a0 | 10 | 2 |
| 15 | 0x6868a6 | 0x6868b5 | 1 | 2 |
| 16 | 0x6868bb | 0x6868c2 | 1 | 2 |
| 17 | 0x6868c4 | 0x6868c7 | 1 | 2 |
| 18 | 0x6868cd | 0x6868d9 | 2 | 2 |
| 19 | 0x686ebc | 0x686ec5 | 4 | 2 |
| 20 | 0x686ec7 | 0x686ecf | 1 | 2 |
| 21 | 0x686ed5 | 0x686ee4 | 2 | 2 |
| 22 | 0x686ee6 | 0x686eed | 1 | 2 |
| 23 | 0x686eef | 0x686efb | 1 | 2 |
| 24 | 0x686efd | 0x686f0f | 1 | 2 |
| 25 | 0x686f15 | 0x686f2e | 1 | 1 |
| 26 | 0x686f56 | 0x686f5e | 4 | 2 |
| 27 | 0x686f60 | 0x686f6a | 1 | 2 |
| 28 | 0x686f6c | 0x686f79 | 2 | 2 |
| 29 | 0x686f7b | 0x686f95 | 1 | 2 |
| 30 | 0x686f9b | 0x686f9b | 1 | 1 |
| 31 | 0x686f97 | 0x686f99 | 1 | 1 |
| 32 | 0x686f9d | 0x686fa6 | 2 | 1 |
| 33 | 0x686fab | 0x686fb8 | 3 | 2 |
| 34 | 0x686fbe | 0x686fc9 | 1 | 2 |
| 35 | 0x686fcf | 0x686fec | 1 | 2 |
| 36 | 0x686fee | 0x68700b | 1 | 2 |
| 37 | 0x68700d | 0x68702a | 1 | 2 |
| 38 | 0x68702c | 0x687049 | 1 | 2 |
| 39 | 0x687069 | 0x687076 | 2 | 1 |
| 40 | 0x68704b | 0x687067 | 4 | 1 |
| 41 | 0x68707b | 0x687082 | 2 | 2 |
| 42 | 0x687084 | 0x687099 | 1 | 2 |
| 43 | 0x68709b | 0x6870ab | 1 | 1 |
| 44 | 0x6870b1 | 0x6870b9 | 3 | 2 |
| 45 | 0x6870bb | 0x6870c5 | 1 | 2 |
| 46 | 0x6870c7 | 0x6870d5 | 2 | 1 |
| 47 | 0x6870da | 0x6870e2 | 3 | 2 |
| 48 | 0x6870e4 | 0x6870e6 | 1 | 1 |
| 49 | 0x6870eb | 0x6870f8 | 2 | 1 |
| 50 | 0x6868df | 0x6868e5 | 1 | 2 |
| 51 | 0x6868eb | 0x6868f5 | 1 | 2 |
| 52 | 0x686c3e | 0x686c48 | 2 | 2 |
| 53 | 0x686c4a | 0x686c4c | 1 | 2 |
| 54 | 0x686c4e | 0x686c57 | 1 | 2 |
| 55 | 0x686c59 | 0x686c62 | 1 | 2 |
| 56 | 0x686c64 | 0x686c6b | 2 | 2 |
| 57 | 0x686cc0 | 0x686cc8 | 4 | 2 |
| 58 | 0x686cca | 0x686cd2 | 1 | 2 |
| 59 | 0x686cd4 | 0x686cde | 1 | 2 |
| 60 | 0x686ce6 | 0x686ced | 3 | 2 |
| 61 | 0x686cef | 0x686cf9 | 1 | 2 |
| 62 | 0x686cfb | 0x686d11 | 1 | 1 |
| 63 | 0x686ce0 | 0x686ce4 | 1 | 1 |
| 64 | 0x686c6d | 0x686c77 | 1 | 2 |
| 65 | 0x686caf | 0x686cbe | 1 | 1 |
| 66 | 0x686c79 | 0x686c80 | 1 | 2 |
| 67 | 0x686c82 | 0x686c8d | 1 | 1 |
| 68 | 0x686c92 | 0x686c9b | 2 | 2 |
| 69 | 0x686c9d | 0x686cad | 1 | 1 |
| 70 | 0x6868fb | 0x686903 | 1 | 2 |
| 71 | 0x686950 | 0x686970 | 1 | 2 |
| 72 | 0x686972 | 0x686992 | 1 | 2 |
| 73 | 0x686994 | 0x68699b | 2 | 2 |
| 74 | 0x6869a1 | 0x6869a9 | 2 | 2 |
| 75 | 0x6869af | 0x6869b6 | 1 | 2 |
| 76 | 0x6869bc | 0x6869be | 1 | 2 |
| 77 | 0x6869c0 | 0x6869c9 | 1 | 2 |
| 78 | 0x6869cb | 0x6869d6 | 1 | 2 |
| 79 | 0x6869d8 | 0x6869df | 1 | 2 |
| 80 | 0x6869e1 | 0x6869f0 | 1 | 2 |
| 81 | 0x6869f2 | 0x6869f5 | 1 | 2 |
| 82 | 0x6869f7 | 0x686a19 | 4 | 2 |
| 83 | 0x686a1b | 0x686a22 | 1 | 2 |
| 84 | 0x686a24 | 0x686a53 | 1 | 2 |
| 85 | 0x686a55 | 0x686a62 | 8 | 1 |
| 86 | 0x686a66 | 0x686a6e | 3 | 2 |
| 87 | 0x686a70 | 0x686a79 | 1 | 2 |
| 88 | 0x686a7b | 0x686a86 | 1 | 1 |
| 89 | 0x686a8b | 0x686a94 | 2 | 2 |
| 90 | 0x686a96 | 0x686aa1 | 1 | 1 |
| 91 | 0x686aa6 | 0x686ac7 | 3 | 2 |
| 92 | 0x686acd | 0x686ad5 | 1 | 2 |
| 93 | 0x686adb | 0x686ae4 | 1 | 2 |
| 94 | 0x686aea | 0x686aef | 1 | 2 |
| 95 | 0x686af6 | 0x686af6 | 1 | 1 |
| 96 | 0x686af1 | 0x686af4 | 1 | 1 |
| 97 | 0x686af9 | 0x686b07 | 2 | 2 |
| 98 | 0x686b0d | 0x686b1a | 1 | 2 |
| 99 | 0x686b1c | 0x686b28 | 1 | 2 |
| 100 | 0x686b2e | 0x686b40 | 2 | 2 |
| 101 | 0x686b42 | 0x686b56 | 1 | 1 |
| 102 | 0x686b5b | 0x686b69 | 2 | 2 |
| 103 | 0x686be4 | 0x686c1c | 1 | 1 |
| 104 | 0x686b6b | 0x686b76 | 1 | 2 |
| 105 | 0x686b7c | 0x686b97 | 1 | 2 |
| 106 | 0x686ba3 | 0x686ba3 | 1 | 1 |
| 107 | 0x686b99 | 0x686ba1 | 1 | 1 |
| 108 | 0x686ba5 | 0x686be2 | 2 | 1 |
| 109 | 0x686905 | 0x68690c | 1 | 2 |
| 110 | 0x686944 | 0x68694b | 1 | 1 |
| 111 | 0x68690e | 0x686917 | 1 | 2 |
| 112 | 0x686919 | 0x686920 | 1 | 2 |
| 113 | 0x686922 | 0x686932 | 1 | 2 |
| 114 | 0x686938 | 0x68693f | 3 | 1 |
| 115 | 0x686c21 | 0x686c29 | 11 | 2 |
| 116 | 0x686c2f | 0x686c39 | 1 | 1 |
| 117 | 0x686d16 | 0x686d1e | 9 | 2 |
| 118 | 0x686d44 | 0x686d4b | 1 | 2 |
| 119 | 0x686d4d | 0x686d57 | 1 | 2 |
| 120 | 0x686d59 | 0x686d5f | 2 | 1 |
| 121 | 0x686d20 | 0x686d28 | 1 | 2 |
| 122 | 0x686d2e | 0x686d31 | 1 | 2 |
| 123 | 0x686d37 | 0x686d3a | 1 | 2 |
| 124 | 0x686d63 | 0x686d7b | 3 | 2 |
| 125 | 0x686d90 | 0x686de1 | 1 | 2 |
| 126 | 0x686de8 | 0x686de8 | 1 | 1 |
| 127 | 0x686de3 | 0x686de6 | 1 | 1 |
| 128 | 0x686deb | 0x686df9 | 2 | 1 |
| 129 | 0x686d7d | 0x686d82 | 1 | 2 |
| 130 | 0x686d8a | 0x686d8e | 1 | 1 |
| 131 | 0x686d84 | 0x686d88 | 1 | 1 |
| 132 | 0x686dfa | 0x686e16 | 3 | 2 |
| 133 | 0x686e18 | 0x686e26 | 1 | 1 |
| 134 | 0x686e31 | 0x686e33 | 2 | 2 |
| 135 | 0x686f33 | 0x686f33 | 1 | 1 |
| 136 | 0x686e39 | 0x686e7e | 1 | 1 |
| 137 | 0x686f35 | 0x686f51 | 2 | 1 |
| 138 | 0x686e83 | 0x686e90 | 2 | 2 |
| 139 | 0x686e96 | 0x686eb7 | 1 | 1 |
| 140 | 0x6870fc | 0x68712c | 7 | 2 |
| 141 | 0x687132 | 0x68713b | 1 | 2 |
| 142 | 0x68713d | 0x687147 | 1 | 2 |
| 143 | 0x687149 | 0x687150 | 1 | 2 |
| 144 | 0x687152 | 0x687152 | 2 | 1 |
| 145 | 0x687154 | 0x68715c | 3 | 2 |
| 146 | 0x68715e | 0x68716b | 1 | 2 |
| 147 | 0x68716d | 0x68716f | 1 | 2 |
| 148 | 0x687171 | 0x68717b | 2 | 2 |
| 149 | 0x687181 | 0x687188 | 1 | 2 |
| 150 | 0x68718e | 0x687196 | 3 | 2 |
| 151 | 0x687198 | 0x687198 | 1 | 1 |
| 152 | 0x68719b | 0x6871a0 | 2 | 2 |
| 153 | 0x6871a7 | 0x6871a7 | 1 | 1 |
| 154 | 0x6871a2 | 0x6871a5 | 1 | 1 |
| 155 | 0x6871aa | 0x6871f5 | 2 | 2 |
| 156 | 0x6871f7 | 0x687204 | 1 | 2 |
| 157 | 0x687206 | 0x687213 | 1 | 2 |
| 158 | 0x687215 | 0x687221 | 2 | 2 |
| 159 | 0x687223 | 0x687223 | 1 | 1 |
| 160 | 0x687228 | 0x687251 | 2 | 1 |
| 161 | 0x687253 | 0x68725c | 4 | 2 |
| 162 | 0x68725e | 0x68726b | 1 | 2 |
| 163 | 0x68726d | 0x68727b | 1 | 2 |
| 164 | 0x68727d | 0x687288 | 1 | 1 |
| 165 | 0x68728d | 0x6872ac | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `cVar3` | local | 20 |
| `fVar14` | local | 2 |
| `iVar10` | local | 9 |
| `iVar13` | local | 1 |
| `iVar5` | local | 36 |
| `in_EAX` | local | 1 |
| `in_stack_00000014` | local | 130 |
| `in_stack_00000018` | local | 130 |
| `in_stack_0000001c` | local | 130 |
| `in_stack_00000028` | local | 128 |
| `in_stack_0000002c` | local | 129 |
| `in_stack_00000098` | local | 129 |
| `in_stack_000000a0` | local | 135 |
| `pfVar11` | local | 3 |
| `pfVar12` | local | 4 |
| `piVar6` | local | 4 |
| `puVar1` | local | 5 |
| `puVar7` | local | 4 |
| `sVar4` | local | 6 |
| `uVar15` | local | 13 |
| `uVar8` | local | 25 |
| `uVar9` | local | 5 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x61e040, 8) |
| call_arg | callee: (ram, 0x685700, 8) |
| call_arg | callee: (ram, 0x6010a0, 8) |
| call_arg | callee: (ram, 0x6010a0, 8) |
| call_arg | callee: (ram, 0x61c3d0, 8) |
| call_arg | callee: (ram, 0x685700, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x685700, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x540670, 8) |
| call_arg | callee: (ram, 0x50bff0, 8) |
| call_arg | callee: (ram, 0x5406b0, 8) |
| call_arg | callee: (ram, 0x60dc50, 8) |
| call_arg | callee: (ram, 0x609c80, 8) |
| call_arg | callee: (ram, 0x541040, 8) |
| call_arg | callee: (ram, 0x5410c0, 8) |
| call_arg | callee: (ram, 0x441390, 8) |
| call_arg | callee: (ram, 0x609d90, 8) |
| call_arg | callee: (ram, 0x56d270, 8) |
| call_arg | callee: (ram, 0x60c0c0, 8) |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x609c80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x540850, 8) |
| call_arg | callee: (ram, 0x60e530, 8) |
| call_arg | callee: (ram, 0x540880, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006860b4["FUN_006860b4"]
    FUN_004072a5_caller["FUN_004072a5"]
    FUN_004072a5_caller --> FUN_006860b4
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_006860b4 -->|"call"| FUN_00600f70_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_006860b4 -->|"call"| FUN_00681810_callee
    FUN_0061e040_callee["FUN_0061e040"]
    FUN_006860b4 -->|"call"| FUN_0061e040_callee
    FUN_00685700_callee["FUN_00685700"]
    FUN_006860b4 -->|"call"| FUN_00685700_callee
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_006860b4 -->|"call"| FUN_006010a0_callee
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_006860b4 -->|"call"| FUN_006010a0_callee
    FUN_0061c3d0_callee["FUN_0061c3d0"]
    FUN_006860b4 -->|"call"| FUN_0061c3d0_callee
    FUN_00685700_callee["FUN_00685700"]
    FUN_006860b4 -->|"call"| FUN_00685700_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006860b4 -->|"call"| FUN_004d68b0_callee
    FUN_00685700_callee["FUN_00685700"]
    FUN_006860b4 -->|"call"| FUN_00685700_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006860b4 -->|"call"| FUN_004d68b0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_006860b4 -->|"call"| FUN_004d4610_callee
    FUN_00540670_callee["FUN_00540670"]
    FUN_006860b4 -->|"call"| FUN_00540670_callee
    FUN_0050bff0_callee["FUN_0050bff0"]
    FUN_006860b4 -->|"call"| FUN_0050bff0_callee
    FUN_005406b0_callee["FUN_005406b0"]
    FUN_006860b4 -->|"call"| FUN_005406b0_callee
    FUN_0060dc50_callee["FUN_0060dc50"]
    FUN_006860b4 -->|"call"| FUN_0060dc50_callee
    FUN_00609c80_callee["FUN_00609c80"]
    FUN_006860b4 -->|"call"| FUN_00609c80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004072a5` | `—` | `0x4072a5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600f70` | `—` | `0x600f70` | `0x6860de` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x686100` | No | No |  |
| `FUN_0061e040` | `—` | `0x61e040` | `0x686107` | No | No |  |
| `FUN_00685700` | `—` | `0x685700` | `0x6867d4` | No | No |  |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x6867f6` | No | No |  |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x68680b` | No | No |  |
| `FUN_0061c3d0` | `—` | `0x61c3d0` | `0x686812` | No | No |  |
| `FUN_00685700` | `—` | `0x685700` | `0x68681d` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x686827` | No | No |  |
| `FUN_00685700` | `—` | `0x685700` | `0x68683d` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x686862` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x68688f` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x686899` | No | No |  |
| `FUN_0050bff0` | `—` | `0x50bff0` | `0x6868d2` | No | No |  |
| `FUN_005406b0` | `—` | `0x5406b0` | `0x686910` | No | No |  |
| `FUN_0060dc50` | `—` | `0x60dc50` | `0x68693a` | No | No |  |
| `FUN_00609c80` | `—` | `0x609c80` | `0x686946` | No | No |  |
| `FUN_00541040` | `—` | `0x541040` | `0x686953` | No | No |  |
| `FUN_005410c0` | `—` | `0x5410c0` | `0x686975` | No | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x686994` | No | Yes | FUN_0156cf30 |
| `FUN_00609d90` | `—` | `0x609d90` | `0x6869cc` | No | No |  |
| `FUN_0056d270` | `—` | `0x56d270` | `0x6869d8` | No | No |  |
| `FUN_0060c0c0` | `—` | `0x60c0c0` | `0x686a12` | No | No |  |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x686a3e` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x686a45` | No | No |  |
| `FUN_00609c80` | `—` | `0x609c80` | `0x686a57` | No | No |  |
| `FUN_00540850` | `—` | `0x540850` | `0x686a72` | No | No |  |
| `FUN_0060e530` | `—` | `0x60e530` | `0x686a86` | No | No |  |
| `FUN_00540880` | `—` | `0x540880` | `0x686a8d` | No | No |  |
| `FUN_0060e530` | `—` | `0x60e530` | `0x686aa1` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x686aba` | No | No |  |
| `FUN_00600c60` | `—` | `0x600c60` | `0x686b00` | No | No |  |
| `FUN_004b85b0` | `—` | `0x4b85b0` | `0x686b13` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x686b20` | Yes | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x686b56` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x686b5c` | No | No |  |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x686b6c` | No | No |  |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x686b7e` | No | No |  |
| `FUN_004b0700` | `—` | `0x4b0700` | `0x686b9c` | No | No |  |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x686bb5` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x686bcd` | No | No |  |
| `FUN_004ae070` | `—` | `0x4ae070` | `0x686bdd` | No | No |  |
| `FUN_004b0700` | `—` | `0x4b0700` | `0x686be8` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x686c08` | No | No |  |
| `FUN_004b07b0` | `—` | `0x4b07b0` | `0x686c1c` | No | No |  |
| `FUN_00540850` | `—` | `0x540850` | `0x686c50` | No | No |  |
| `FUN_00540880` | `—` | `0x540880` | `0x686c5b` | No | No |  |
| `FUN_00540850` | `—` | `0x540850` | `0x686c79` | No | No |  |
| `FUN_0060e530` | `—` | `0x60e530` | `0x686c8d` | No | No |  |
| `FUN_00540880` | `—` | `0x540880` | `0x686c94` | No | No |  |
| `FUN_0060e530` | `—` | `0x60e530` | `0x686ca8` | No | No |  |
| `FUN_00540850` | `—` | `0x540850` | `0x686caf` | No | No |  |
| `FUN_0060e530` | `—` | `0x60e530` | `0x686cb9` | No | No |  |
| `FUN_0060b650` | `—` | `0x60b650` | `0x686d11` | No | No |  |
| `FUN_0050bfb0` | `—` | `0x50bfb0` | `0x686d6e` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x686db5` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x686df0` | No | No |  |
| `FUN_0050cb10` | `—` | `0x50cb10` | `0x686dff` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x686e0f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x686e1a` | No | No |  |
| `FUN_0061de60` | `—` | `0x61de60` | `0x686e79` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x686e89` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x686eab` | No | No |  |
| `FUN_0061e040` | `—` | `0x61e040` | `0x686eb2` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x686ebe` | No | No |  |
| `FUN_0050bff0` | `—` | `0x50bff0` | `0x686ef4` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x686f08` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x686f17` | No | No |  |
| `FUN_00681b60` | `—` | `0x681b60` | `0x686f4c` | No | No |  |
| `FUN_00600f30` | `—` | `0x600f30` | `0x686f72` | No | No |  |
| `FUN_00600f30` | `—` | `0x600f30` | `0x686f9f` | No | No |  |
| `FUN_0061c5e0` | `—` | `0x61c5e0` | `0x686fa6` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x686fb1` | No | No |  |
| `FUN_00540180` | `—` | `0x540180` | `0x686fc2` | No | No |  |
| `FUN_0053fd30` | `—` | `0x53fd30` | `0x686fd1` | No | No |  |
| `FUN_0053fd30` | `—` | `0x53fd30` | `0x686ff0` | No | No |  |
| `FUN_0053fc90` | `—` | `0x53fc90` | `0x68700f` | No | No |  |
| `FUN_0053fc90` | `—` | `0x53fc90` | `0x68702e` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x68705b` | No | No |  |
| `FUN_0061e040` | `—` | `0x61e040` | `0x687062` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x68706f` | No | No |  |
| `FUN_0061e0a0` | `—` | `0x61e0a0` | `0x687076` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6870a9` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x6870ce` | No | No |  |
| `FUN_0061dfa0` | `—` | `0x61dfa0` | `0x6870d5` | No | No |  |
| `FUN_00609c80` | `—` | `0x609c80` | `0x6870e6` | No | No |  |
| `FUN_00609ed0` | `—` | `0x609ed0` | `0x6870ed` | No | No |  |
| `FUN_00600f30` | `—` | `0x600f30` | `0x687164` | No | No |  |
| `FUN_0041ccb0` | `—` | `0x41ccb0` | `0x6871cd` | No | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x6871fd` | No | No |  |
| `FUN_006181d0` | `—` | `0x6181d0` | `0x68720c` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x68724c` | No | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x687264` | No | No |  |
| `FUN_006181d0` | `—` | `0x6181d0` | `0x687273` | No | No |  |
| `FUN_00618280` | `—` | `0x618280` | `0x687288` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4072ac` | FUN_004072a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
