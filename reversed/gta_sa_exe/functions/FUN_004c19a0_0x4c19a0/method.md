# Function: `FUN_004c19a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c19a0` |
| **Signature** | `undefined FUN_004c19a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 144 | **Edges:** 213

```mermaid
flowchart TD
    BB0["Block 0\n0x4c19a0\n0x4c19c9"]
    BB1["Block 1\n0x4c241d\n0x4c242f"]
    BB2["Block 2\n0x4c19cf\n0x4c19d8"]
    BB3["Block 3\n0x4c19de\n0x4c19de"]
    BB4["Block 4\n0x4c1d32\n0x4c1d48"]
    BB5["Block 5\n0x4c19e4\n0x4c19e9"]
    BB6["Block 6\n0x4c1b43\n0x4c1b48"]
    BB7["Block 7\n0x4c1c37\n0x4c1c3c"]
    BB8["Block 8\n0x4c1c42\n0x4c1c45"]
    BB9["Block 9\n0x4c241d\n0x4c242f"]
    BB10["Block 10\n0x4c1c4b\n0x4c1c57"]
    BB11["Block 11\n0x4c1c59\n0x4c1c60"]
    BB12["Block 12\n0x4c1c7d\n0x4c1c95"]
    BB13["Block 13\n0x4c1cbe\n0x4c1cbe"]
    BB14["Block 14\n0x4c1c97\n0x4c1cbc"]
    BB15["Block 15\n0x4c1cc0\n0x4c1cd5"]
    BB16["Block 16\n0x4c1cdb\n0x4c242f"]
    BB17["Block 17\n0x4c241d\n0x4c242f"]
    BB18["Block 18\n0x4c1c62\n0x4c1c78"]
    BB19["Block 19\n0x4c1cea\n0x4c1d02"]
    BB20["Block 20\n0x4c1d08\n0x4c1d2d"]
    BB21["Block 21\n0x4c1b4e\n0x4c1b4e"]
    BB22["Block 22\n0x4c1be0\n0x4c1be9"]
    BB23["Block 23\n0x4c241d\n0x4c242f"]
    BB24["Block 24\n0x4c1bef\n0x4c1bf8"]
    BB25["Block 25\n0x4c241d\n0x4c242f"]
    BB26["Block 26\n0x4c1bfe\n0x4c1c16"]
    BB27["Block 27\n0x4c1c1c\n0x4c1c32"]
    BB28["Block 28\n0x4c1b54\n0x4c1b59"]
    BB29["Block 29\n0x4c1b96\n0x4c1ba8"]
    BB30["Block 30\n0x4c241d\n0x4c242f"]
    BB31["Block 31\n0x4c1bae\n0x4c1bc6"]
    BB32["Block 32\n0x4c1bcc\n0x4c1bdb"]
    BB33["Block 33\n0x4c1b5b\n0x4c1b5e"]
    BB34["Block 34\n0x4c241d\n0x4c242f"]
    BB35["Block 35\n0x4c1b64\n0x4c1b7c"]
    BB36["Block 36\n0x4c1b82\n0x4c1b91"]
    BB37["Block 37\n0x4c19ef\n0x4c19ef"]
    BB38["Block 38\n0x4c1b14\n0x4c1b2c"]
    BB39["Block 39\n0x4c1b32\n0x4c1b3e"]
    BB40["Block 40\n0x4c19f5\n0x4c1a0c"]
    BB41["Block 41\n0x4c1a1b\n0x4c1a2f"]
    BB42["Block 42\n0x4c1a35\n0x4c1a3c"]
    BB43["Block 43\n0x4c1a96\n0x4c1aae"]
    BB44["Block 44\n0x4c1ab4\n0x4c1abb"]
    BB45["Block 45\n0x4c1a6c\n0x4c1a84"]
    BB46["Block 46\n0x4c1a8a\n0x4c1a91"]
    BB47["Block 47\n0x4c1a41\n0x4c1a59"]
    BB48["Block 48\n0x4c1a5f\n0x4c1a67"]
    BB49["Block 49\n0x4c1ac0\n0x4c1ad2"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB37
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB21
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB19 -->|"branch false"| BB20
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB27
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB32
    BB33 -->|"branch false"| BB35
    BB35 -->|"branch false"| BB36
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB40 -->|"switch case"| BB49
    BB40 -->|"switch case"| BB47
    BB40 -->|"switch case"| BB45
    BB40 -->|"switch case"| BB43
    BB40 -->|"switch case"| BB41
    BB41 -->|"branch false"| BB42
    BB43 -->|"branch false"| BB44
    BB45 -->|"branch false"| BB46
    BB47 -->|"branch false"| BB48
    MORE["... 94 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c19a0 | 0x4c19c9 | 0 | 2 |
| 1 | 0x4c241d | 0x4c242f | 1 | 0 |
| 2 | 0x4c19cf | 0x4c19d8 | 1 | 2 |
| 3 | 0x4c19de | 0x4c19de | 1 | 2 |
| 4 | 0x4c1d32 | 0x4c1d48 | 1 | 1 |
| 5 | 0x4c19e4 | 0x4c19e9 | 1 | 2 |
| 6 | 0x4c1b43 | 0x4c1b48 | 1 | 2 |
| 7 | 0x4c1c37 | 0x4c1c3c | 1 | 2 |
| 8 | 0x4c1c42 | 0x4c1c45 | 1 | 2 |
| 9 | 0x4c241d | 0x4c242f | 1 | 0 |
| 10 | 0x4c1c4b | 0x4c1c57 | 1 | 2 |
| 11 | 0x4c1c59 | 0x4c1c60 | 1 | 2 |
| 12 | 0x4c1c7d | 0x4c1c95 | 2 | 2 |
| 13 | 0x4c1cbe | 0x4c1cbe | 1 | 1 |
| 14 | 0x4c1c97 | 0x4c1cbc | 1 | 1 |
| 15 | 0x4c1cc0 | 0x4c1cd5 | 2 | 2 |
| 16 | 0x4c1cdb | 0x4c242f | 1 | 0 |
| 17 | 0x4c241d | 0x4c242f | 1 | 0 |
| 18 | 0x4c1c62 | 0x4c1c78 | 1 | 1 |
| 19 | 0x4c1cea | 0x4c1d02 | 1 | 2 |
| 20 | 0x4c1d08 | 0x4c1d2d | 1 | 1 |
| 21 | 0x4c1b4e | 0x4c1b4e | 1 | 2 |
| 22 | 0x4c1be0 | 0x4c1be9 | 1 | 2 |
| 23 | 0x4c241d | 0x4c242f | 1 | 0 |
| 24 | 0x4c1bef | 0x4c1bf8 | 1 | 2 |
| 25 | 0x4c241d | 0x4c242f | 1 | 0 |
| 26 | 0x4c1bfe | 0x4c1c16 | 1 | 2 |
| 27 | 0x4c1c1c | 0x4c1c32 | 1 | 1 |
| 28 | 0x4c1b54 | 0x4c1b59 | 1 | 2 |
| 29 | 0x4c1b96 | 0x4c1ba8 | 1 | 2 |
| 30 | 0x4c241d | 0x4c242f | 1 | 0 |
| 31 | 0x4c1bae | 0x4c1bc6 | 1 | 2 |
| 32 | 0x4c1bcc | 0x4c1bdb | 1 | 1 |
| 33 | 0x4c1b5b | 0x4c1b5e | 1 | 2 |
| 34 | 0x4c241d | 0x4c242f | 1 | 0 |
| 35 | 0x4c1b64 | 0x4c1b7c | 1 | 2 |
| 36 | 0x4c1b82 | 0x4c1b91 | 1 | 1 |
| 37 | 0x4c19ef | 0x4c19ef | 1 | 2 |
| 38 | 0x4c1b14 | 0x4c1b2c | 1 | 2 |
| 39 | 0x4c1b32 | 0x4c1b3e | 1 | 1 |
| 40 | 0x4c19f5 | 0x4c1a0c | 1 | 7 |
| 41 | 0x4c1a1b | 0x4c1a2f | 1 | 2 |
| 42 | 0x4c1a35 | 0x4c1a3c | 1 | 1 |
| 43 | 0x4c1a96 | 0x4c1aae | 1 | 2 |
| 44 | 0x4c1ab4 | 0x4c1abb | 1 | 1 |
| 45 | 0x4c1a6c | 0x4c1a84 | 1 | 2 |
| 46 | 0x4c1a8a | 0x4c1a91 | 1 | 1 |
| 47 | 0x4c1a41 | 0x4c1a59 | 1 | 2 |
| 48 | 0x4c1a5f | 0x4c1a67 | 1 | 1 |
| 49 | 0x4c1ac0 | 0x4c1ad2 | 1 | 2 |
| 50 | 0x4c241d | 0x4c242f | 1 | 0 |
| 51 | 0x4c1ad8 | 0x4c1ae3 | 1 | 2 |
| 52 | 0x4c241d | 0x4c242f | 1 | 0 |
| 53 | 0x4c1ae9 | 0x4c1b01 | 1 | 2 |
| 54 | 0x4c1b07 | 0x4c1b0f | 1 | 1 |
| 55 | 0x4c1d4d | 0x4c1d64 | 1 | 12 |
| 56 | 0x4c1e38 | 0x4c1e41 | 1 | 2 |
| 57 | 0x4c1e47 | 0x4c1e5f | 1 | 2 |
| 58 | 0x4c1e65 | 0x4c1e6f | 1 | 1 |
| 59 | 0x4c232f | 0x4c2338 | 1 | 2 |
| 60 | 0x4c233e | 0x4c2356 | 1 | 2 |
| 61 | 0x4c2363 | 0x4c2363 | 1 | 1 |
| 62 | 0x4c2358 | 0x4c2361 | 1 | 1 |
| 63 | 0x4c2365 | 0x4c2384 | 2 | 2 |
| 64 | 0x4c2399 | 0x4c2399 | 1 | 1 |
| 65 | 0x4c2386 | 0x4c2397 | 1 | 1 |
| 66 | 0x4c239b | 0x4c23bf | 2 | 2 |
| 67 | 0x4c23ea | 0x4c242f | 1 | 0 |
| 68 | 0x4c23c1 | 0x4c242f | 1 | 0 |
| 69 | 0x4c23fd | 0x4c2413 | 1 | 1 |
| 70 | 0x4c1fe7 | 0x4c1ffa | 1 | 2 |
| 71 | 0x4c2040 | 0x4c2049 | 1 | 2 |
| 72 | 0x4c204b | 0x4c2052 | 1 | 2 |
| 73 | 0x4c2054 | 0x4c2062 | 1 | 1 |
| 74 | 0x4c20b2 | 0x4c20c0 | 2 | 1 |
| 75 | 0x4c1ffc | 0x4c201c | 1 | 1 |
| 76 | 0x4c22a5 | 0x4c22bd | 1 | 2 |
| 77 | 0x4c22c3 | 0x4c22cb | 1 | 1 |
| 78 | 0x4c1f5b | 0x4c1f6e | 1 | 2 |
| 79 | 0x4c1f70 | 0x4c1f98 | 1 | 1 |
| 80 | 0x4c1f9d | 0x4c1fa6 | 1 | 2 |
| 81 | 0x4c1fa8 | 0x4c1faf | 1 | 2 |
| 82 | 0x4c1fb1 | 0x4c1fc7 | 1 | 1 |
| 83 | 0x4c1fcc | 0x4c1fe2 | 2 | 1 |
| 84 | 0x4c1e74 | 0x4c1e84 | 1 | 2 |
| 85 | 0x4c1ebb | 0x4c1ec7 | 1 | 2 |
| 86 | 0x4c1ec9 | 0x4c1ed0 | 1 | 2 |
| 87 | 0x4c1ed2 | 0x4c1ee8 | 1 | 1 |
| 88 | 0x4c1eed | 0x4c1ef6 | 2 | 2 |
| 89 | 0x4c1ef8 | 0x4c1f00 | 1 | 2 |
| 90 | 0x4c1f02 | 0x4c1f0a | 1 | 2 |
| 91 | 0x4c1f40 | 0x4c1f56 | 3 | 1 |
| 92 | 0x4c1f0c | 0x4c1f24 | 1 | 2 |
| 93 | 0x4c1f2a | 0x4c1f3b | 1 | 1 |
| 94 | 0x4c1e86 | 0x4c1e9e | 1 | 2 |
| 95 | 0x4c1ea4 | 0x4c1eb6 | 1 | 1 |
| 96 | 0x4c2164 | 0x4c2170 | 1 | 2 |
| 97 | 0x4c241d | 0x4c242f | 1 | 0 |
| 98 | 0x4c2176 | 0x4c217e | 1 | 2 |
| 99 | 0x4c241d | 0x4c242f | 1 | 0 |
| 100 | 0x4c2184 | 0x4c218a | 1 | 2 |
| 101 | 0x4c241d | 0x4c242f | 1 | 0 |
| 102 | 0x4c2190 | 0x4c21a5 | 1 | 2 |
| 103 | 0x4c241d | 0x4c242f | 1 | 0 |
| 104 | 0x4c21ab | 0x4c21cf | 1 | 2 |
| 105 | 0x4c241d | 0x4c242f | 1 | 0 |
| 106 | 0x4c21d5 | 0x4c221a | 1 | 2 |
| 107 | 0x4c2228 | 0x4c2228 | 1 | 1 |
| 108 | 0x4c222c | 0x4c2234 | 2 | 2 |
| 109 | 0x4c2236 | 0x4c2236 | 1 | 1 |
| 110 | 0x4c2239 | 0x4c223e | 2 | 2 |
| 111 | 0x4c2245 | 0x4c2245 | 1 | 1 |
| 112 | 0x4c2240 | 0x4c2243 | 1 | 1 |
| 113 | 0x4c2248 | 0x4c2269 | 2 | 2 |
| 114 | 0x4c1a13 | 0x4c242f | 3 | 0 |
| 115 | 0x4c226f | 0x4c2287 | 1 | 2 |
| 116 | 0x4c228d | 0x4c22a0 | 1 | 1 |
| 117 | 0x4c20fa | 0x4c2112 | 1 | 2 |
| 118 | 0x4c2118 | 0x4c212a | 1 | 1 |
| 119 | 0x4c1d6b | 0x4c1d7b | 1 | 2 |
| 120 | 0x4c1d7d | 0x4c1d93 | 1 | 1 |
| 121 | 0x4c2024 | 0x4c2026 | 4 | 2 |
| 122 | 0x4c202c | 0x4c203b | 1 | 1 |
| 123 | 0x4c1d98 | 0x4c1da4 | 1 | 2 |
| 124 | 0x4c1da6 | 0x4c1dad | 1 | 2 |
| 125 | 0x4c1daf | 0x4c1dc5 | 1 | 1 |
| 126 | 0x4c206a | 0x4c206c | 6 | 2 |
| 127 | 0x4c2073 | 0x4c2073 | 1 | 0 |
| 128 | 0x4c1dca | 0x4c1dd3 | 2 | 2 |
| 129 | 0x4c1dd5 | 0x4c1ddd | 1 | 2 |
| 130 | 0x4c1ddf | 0x4c1de7 | 1 | 2 |
| 131 | 0x4c1e1d | 0x4c1e33 | 3 | 1 |
| 132 | 0x4c20c8 | 0x4c20ca | 4 | 2 |
| 133 | 0x4c20d0 | 0x4c20f5 | 1 | 1 |
| 134 | 0x4c1de9 | 0x4c1e01 | 1 | 2 |
| 135 | 0x4c1e07 | 0x4c1e18 | 1 | 1 |
| 136 | 0x4c22d0 | 0x4c22e8 | 1 | 2 |
| 137 | 0x4c231e | 0x4c242f | 1 | 0 |
| 138 | 0x4c22ea | 0x4c242f | 1 | 0 |
| 139 | 0x4c212f | 0x4c2147 | 1 | 2 |
| 140 | 0x4c214d | 0x4c215f | 1 | 1 |
| 141 | 0x4c2418 | 0x4c2418 | 21 | 1 |
| 142 | 0x4c241a | 0x4c241a | 21 | 1 |
| 143 | 0x4c241d | 0x4c242f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 7 |
| `fVar8` | local | 2 |
| `iVar1` | local | 1 |
| `iVar3` | local | 36 |
| `iVar4` | local | 48 |
| `iVar6` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `piVar5` | local | 1 |
| `puStack_8` | local | 90 |
| `pvStack_c` | local | 94 |
| `uStack_4` | local | 129 |
| `uVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48de70, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6346f0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x4b8790, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x4b8850, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x635450, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e970, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x691fc0, 8) |
| call_arg | callee: (ram, 0x6010a0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x691fc0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65b930, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x4bc3e0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004c19a0["FUN_004c19a0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004c19a0
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c19a0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156f220_callee["thunk_FUN_0156f220"]
    FUN_004c19a0 -->|"call"| thunk_FUN_0156f220_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c19a0 -->|"call"| FUN_0061a5a0_callee
    FUN_006346f0_callee["FUN_006346f0"]
    FUN_004c19a0 -->|"call"| FUN_006346f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c19a0 -->|"call"| FUN_0061a5a0_callee
    FUN_004b8790_callee["FUN_004b8790"]
    FUN_004c19a0 -->|"call"| FUN_004b8790_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c19a0 -->|"call"| FUN_0061a5a0_callee
    FUN_004b8850_callee["FUN_004b8850"]
    FUN_004c19a0 -->|"call"| FUN_004b8850_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c19a0 -->|"call"| FUN_0061a5a0_callee
    FUN_00635450_callee["FUN_00635450"]
    FUN_004c19a0 -->|"call"| FUN_00635450_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c19a0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01566240_callee["thunk_FUN_01566240"]
    FUN_004c19a0 -->|"call"| thunk_FUN_01566240_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c19a0 -->|"call"| FUN_0061a5a0_callee
    FUN_00691fc0_callee["FUN_00691fc0"]
    FUN_004c19a0 -->|"call"| FUN_00691fc0_callee
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_004c19a0 -->|"call"| FUN_006010a0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c19a0 -->|"call"| FUN_0061a5a0_callee
    FUN_00691fc0_callee["FUN_00691fc0"]
    FUN_004c19a0 -->|"call"| FUN_00691fc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1a1d` | No | No |  |
| `thunk_FUN_0156f220` | `—` | `0x48de70` | `0x4c1a37` | No | Yes | FUN_0156f220 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1a43` | No | No |  |
| `FUN_006346f0` | `—` | `0x6346f0` | `0x4c1a62` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1a6e` | No | No |  |
| `FUN_004b8790` | `—` | `0x4b8790` | `0x4c1a8c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1a98` | No | No |  |
| `FUN_004b8850` | `—` | `0x4b8850` | `0x4c1ab6` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1aeb` | No | No |  |
| `FUN_00635450` | `—` | `0x635450` | `0x4c1b0a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1b16` | No | No |  |
| `thunk_FUN_01566240` | `—` | `0x48e970` | `0x4c1b39` | No | Yes | FUN_01566240 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1b66` | No | No |  |
| `FUN_00691fc0` | `—` | `0x691fc0` | `0x4c1b8c` | No | No |  |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x4c1ba1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1bb0` | No | No |  |
| `FUN_00691fc0` | `—` | `0x691fc0` | `0x4c1bd6` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1c00` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x4c1c2d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1c64` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1c7f` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4c1cb7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c1ccf` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1cec` | No | No |  |
| `FUN_0065b930` | `—` | `0x65b930` | `0x4c1d28` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1d34` | No | No |  |
| `FUN_004bc3e0` | `—` | `0x4bc3e0` | `0x4c1d71` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1d7f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1db1` | No | No |  |
| `FUN_006d1c40` | `—` | `0x6d1c40` | `0x4c1de0` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1deb` | No | No |  |
| `FUN_004b8920` | `—` | `0x4b8920` | `0x4c1e13` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1e1f` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4c1e3a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1e49` | No | No |  |
| `FUN_0068be70` | `—` | `0x68be70` | `0x4c1e6a` | No | No |  |
| `FUN_004bc3e0` | `—` | `0x4bc3e0` | `0x4c1e7a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1e88` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x4c1eb1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1ed4` | No | No |  |
| `FUN_006d1c40` | `—` | `0x6d1c40` | `0x4c1f03` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1f0e` | No | No |  |
| `FUN_004b8920` | `—` | `0x4b8920` | `0x4c1f36` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1f42` | No | No |  |
| `FUN_004bc3e0` | `—` | `0x4bc3e0` | `0x4c1f61` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1f84` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1fb3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1fce` | No | No |  |
| `FUN_004bc3e0` | `—` | `0x4bc3e0` | `0x4c1fed` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2010` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x4c2036` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2056` | No | No |  |
| `FUN_00406ac3` | `—` | `0x406ac3` | `0x4c2073` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c20b4` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4c20f0` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c20fc` | No | No |  |
| `FUN_0061f3f0` | `—` | `0x61f3f0` | `0x4c2125` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2131` | No | No |  |
| `FUN_00694b90` | `—` | `0x694b90` | `0x4c215a` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x4c219e` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x4c21c2` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x4c21ec` | No | No |  |
| `FUN_004abea0` | `—` | `0x4abea0` | `0x4c2204` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4c224f` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x4c225b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2271` | No | No |  |
| `FUN_006217d0` | `—` | `0x6217d0` | `0x4c229b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c22a7` | No | No |  |
| `FUN_00620f70` | `—` | `0x620f70` | `0x4c22c6` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c22d2` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4c230a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2340` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x4c235a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c236e` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x4c2392` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4c23a2` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c23a9` | No | No |  |
| `FUN_0063cb10` | `—` | `0x63cb10` | `0x4c23d4` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4c23e0` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4c23f3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c23ff` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3b0b` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |
