# Function: `FUN_004c2840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2840` |
| **Signature** | `undefined FUN_004c2840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 81 | **Edges:** 138

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2840\n0x4c286c"]
    BB1["Block 1\n0x4c2872\n0x4c2878"]
    BB2["Block 2\n0x4c287e\n0x4c288a"]
    BB3["Block 3\n0x4c288c\n0x4c2898"]
    BB4["Block 4\n0x4c28ff\n0x4c2915"]
    BB5["Block 5\n0x4c289a\n0x4c28a6"]
    BB6["Block 6\n0x4c28a8\n0x4c28b4"]
    BB7["Block 7\n0x4c291a\n0x4c2926"]
    BB8["Block 8\n0x4c2928\n0x4c2931"]
    BB9["Block 9\n0x4c2933\n0x4c294b"]
    BB10["Block 10\n0x4c294d\n0x4c294f"]
    BB11["Block 11\n0x4c2951\n0x4c295a"]
    BB12["Block 12\n0x4c295c\n0x4c296d"]
    BB13["Block 13\n0x4c296f\n0x4c296f"]
    BB14["Block 14\n0x4c2975\n0x4c297e"]
    BB15["Block 15\n0x4c2b36\n0x4c2b3b"]
    BB16["Block 16\n0x4c2d5f\n0x4c2d64"]
    BB17["Block 17\n0x4c2e37\n0x4c2e47"]
    BB18["Block 18\n0x4c2e77\n0x4c2e8d"]
    BB19["Block 19\n0x4c2e49\n0x4c2e61"]
    BB20["Block 20\n0x4c2e63\n0x4c2e75"]
    BB21["Block 21\n0x4c2d6a\n0x4c2d6d"]
    BB22["Block 22\n0x4c2e13\n0x4c2e2b"]
    BB23["Block 23\n0x4c2e2d\n0x4c2e35"]
    BB24["Block 24\n0x4c2d73\n0x4c2d76"]
    BB25["Block 25\n0x4c2d7c\n0x4c2d85"]
    BB26["Block 26\n0x4c2d8b\n0x4c2d9b"]
    BB27["Block 27\n0x4c2dca\n0x4c2dd8"]
    BB28["Block 28\n0x4c2de0\n0x4c2de2"]
    BB29["Block 29\n0x4c2de8\n0x4c2e0e"]
    BB30["Block 30\n0x4c2d9d\n0x4c2db5"]
    BB31["Block 31\n0x4c2dbb\n0x4c2dc5"]
    BB32["Block 32\n0x4c2b41\n0x4c2b41"]
    BB33["Block 33\n0x4c2d01\n0x4c2d19"]
    BB34["Block 34\n0x4c2d1f\n0x4c2d5a"]
    BB35["Block 35\n0x4c2b47\n0x4c2b4c"]
    BB36["Block 36\n0x4c2bf8\n0x4c2c03"]
    BB37["Block 37\n0x4c2c05\n0x4c2c0d"]
    BB38["Block 38\n0x4c2c43\n0x4c2c4f"]
    BB39["Block 39\n0x4c2c51\n0x4c2c58"]
    BB40["Block 40\n0x4c2c5a\n0x4c2c68"]
    BB41["Block 41\n0x4c2cb8\n0x4c2cc6"]
    BB42["Block 42\n0x4c2c0f\n0x4c2c27"]
    BB43["Block 43\n0x4c2c2d\n0x4c2c3e"]
    BB44["Block 44\n0x4c2b52\n0x4c2b57"]
    BB45["Block 45\n0x4c2baf\n0x4c2bc7"]
    BB46["Block 46\n0x4c2bcd\n0x4c2bf3"]
    BB47["Block 47\n0x4c2b59\n0x4c2b5c"]
    BB48["Block 48\n0x4c2b62\n0x4c2b6e"]
    BB49["Block 49\n0x4c2b70\n0x4c2b77"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB28
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB32
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB28
    BB19 -->|"branch false"| BB20
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB24 -->|"branch false"| BB25
    BB25 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB30 -->|"branch false"| BB31
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB35 -->|"branch false"| BB44
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB42 -->|"branch false"| BB43
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 31 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2840 | 0x4c286c | 0 | 2 |
| 1 | 0x4c2872 | 0x4c2878 | 1 | 2 |
| 2 | 0x4c287e | 0x4c288a | 1 | 2 |
| 3 | 0x4c288c | 0x4c2898 | 1 | 2 |
| 4 | 0x4c28ff | 0x4c2915 | 2 | 1 |
| 5 | 0x4c289a | 0x4c28a6 | 1 | 2 |
| 6 | 0x4c28a8 | 0x4c28b4 | 1 | 2 |
| 7 | 0x4c291a | 0x4c2926 | 2 | 2 |
| 8 | 0x4c2928 | 0x4c2931 | 1 | 2 |
| 9 | 0x4c2933 | 0x4c294b | 1 | 2 |
| 10 | 0x4c294d | 0x4c294f | 1 | 2 |
| 11 | 0x4c2951 | 0x4c295a | 1 | 2 |
| 12 | 0x4c295c | 0x4c296d | 1 | 2 |
| 13 | 0x4c296f | 0x4c296f | 1 | 1 |
| 14 | 0x4c2975 | 0x4c297e | 7 | 2 |
| 15 | 0x4c2b36 | 0x4c2b3b | 1 | 2 |
| 16 | 0x4c2d5f | 0x4c2d64 | 1 | 2 |
| 17 | 0x4c2e37 | 0x4c2e47 | 1 | 2 |
| 18 | 0x4c2e77 | 0x4c2e8d | 1 | 1 |
| 19 | 0x4c2e49 | 0x4c2e61 | 1 | 2 |
| 20 | 0x4c2e63 | 0x4c2e75 | 1 | 1 |
| 21 | 0x4c2d6a | 0x4c2d6d | 1 | 2 |
| 22 | 0x4c2e13 | 0x4c2e2b | 1 | 2 |
| 23 | 0x4c2e2d | 0x4c2e35 | 1 | 1 |
| 24 | 0x4c2d73 | 0x4c2d76 | 1 | 2 |
| 25 | 0x4c2d7c | 0x4c2d85 | 1 | 2 |
| 26 | 0x4c2d8b | 0x4c2d9b | 1 | 2 |
| 27 | 0x4c2dca | 0x4c2dd8 | 1 | 1 |
| 28 | 0x4c2de0 | 0x4c2de2 | 3 | 2 |
| 29 | 0x4c2de8 | 0x4c2e0e | 1 | 1 |
| 30 | 0x4c2d9d | 0x4c2db5 | 1 | 2 |
| 31 | 0x4c2dbb | 0x4c2dc5 | 1 | 1 |
| 32 | 0x4c2b41 | 0x4c2b41 | 1 | 2 |
| 33 | 0x4c2d01 | 0x4c2d19 | 1 | 2 |
| 34 | 0x4c2d1f | 0x4c2d5a | 1 | 1 |
| 35 | 0x4c2b47 | 0x4c2b4c | 1 | 2 |
| 36 | 0x4c2bf8 | 0x4c2c03 | 1 | 2 |
| 37 | 0x4c2c05 | 0x4c2c0d | 1 | 2 |
| 38 | 0x4c2c43 | 0x4c2c4f | 2 | 2 |
| 39 | 0x4c2c51 | 0x4c2c58 | 1 | 2 |
| 40 | 0x4c2c5a | 0x4c2c68 | 1 | 1 |
| 41 | 0x4c2cb8 | 0x4c2cc6 | 2 | 1 |
| 42 | 0x4c2c0f | 0x4c2c27 | 1 | 2 |
| 43 | 0x4c2c2d | 0x4c2c3e | 1 | 1 |
| 44 | 0x4c2b52 | 0x4c2b57 | 1 | 2 |
| 45 | 0x4c2baf | 0x4c2bc7 | 1 | 2 |
| 46 | 0x4c2bcd | 0x4c2bf3 | 1 | 1 |
| 47 | 0x4c2b59 | 0x4c2b5c | 1 | 2 |
| 48 | 0x4c2b62 | 0x4c2b6e | 1 | 2 |
| 49 | 0x4c2b70 | 0x4c2b77 | 1 | 2 |
| 50 | 0x4c2b94 | 0x4c2baa | 2 | 1 |
| 51 | 0x4c2cce | 0x4c2cd0 | 2 | 2 |
| 52 | 0x4c2cd6 | 0x4c2cfc | 1 | 1 |
| 53 | 0x4c2b79 | 0x4c2b8f | 1 | 1 |
| 54 | 0x4c2c70 | 0x4c2c72 | 2 | 2 |
| 55 | 0x4c2c78 | 0x4c2cb3 | 1 | 1 |
| 56 | 0x4c2984 | 0x4c2984 | 1 | 2 |
| 57 | 0x4c2b0b | 0x4c2b23 | 1 | 2 |
| 58 | 0x4c2b29 | 0x4c2b31 | 1 | 1 |
| 59 | 0x4c298a | 0x4c29a1 | 1 | 9 |
| 60 | 0x4c2ad8 | 0x4c2af0 | 1 | 2 |
| 61 | 0x4c2af6 | 0x4c2b06 | 1 | 1 |
| 62 | 0x4c2a0d | 0x4c2a1f | 1 | 2 |
| 63 | 0x4c2a25 | 0x4c2a3d | 1 | 2 |
| 64 | 0x4c2a43 | 0x4c2a53 | 1 | 1 |
| 65 | 0x4c29de | 0x4c29f6 | 1 | 2 |
| 66 | 0x4c29fc | 0x4c2a08 | 1 | 1 |
| 67 | 0x4c29b4 | 0x4c29cc | 1 | 2 |
| 68 | 0x4c29d2 | 0x4c29d9 | 1 | 1 |
| 69 | 0x4c2aae | 0x4c2ac6 | 1 | 2 |
| 70 | 0x4c2acc | 0x4c2ad3 | 1 | 1 |
| 71 | 0x4c2a84 | 0x4c2a9c | 1 | 2 |
| 72 | 0x4c2aa2 | 0x4c2aa9 | 1 | 1 |
| 73 | 0x4c2a58 | 0x4c2a70 | 1 | 2 |
| 74 | 0x4c2a76 | 0x4c2a7f | 1 | 1 |
| 75 | 0x4c29a8 | 0x4c29af | 2 | 1 |
| 76 | 0x4c28b6 | 0x4c28ce | 2 | 2 |
| 77 | 0x4c2e92 | 0x4c2e92 | 18 | 1 |
| 78 | 0x4c28d4 | 0x4c28fa | 1 | 1 |
| 79 | 0x4c2e94 | 0x4c2e94 | 19 | 1 |
| 80 | 0x4c2e97 | 0x4c2ea0 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 8 |
| `iVar2` | local | 22 |
| `iVar3` | local | 30 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 67 |
| `pvStack_c` | local | 67 |
| `uStack_4` | local | 89 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x601bc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48de70, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e970, 8) |
| call_arg | callee: (ram, 0x6010a0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x691fc0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6346f0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x4b8790, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x4b8850, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x691fc0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6971b0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004c2840["FUN_004c2840"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004c2840
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004c2840 -->|"call"| FUN_005df8f0_callee
    None_callee[""]
    FUN_004c2840 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c2840 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c2840 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c2840 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c2840 -->|"call"| FUN_0061a5a0_callee
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_004c2840 -->|"call"| FUN_0065c430_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c2840 -->|"call"| FUN_0061a5a0_callee
    FUN_0073b1c0_callee["FUN_0073b1c0"]
    FUN_004c2840 -->|"call"| FUN_0073b1c0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004c2840 -->|"call"| FUN_005df8f0_callee
    FUN_00601bc0_callee["FUN_00601bc0"]
    FUN_004c2840 -->|"call"| FUN_00601bc0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c2840 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156f220_callee["thunk_FUN_0156f220"]
    FUN_004c2840 -->|"call"| thunk_FUN_0156f220_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c2840 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01566240_callee["thunk_FUN_01566240"]
    FUN_004c2840 -->|"call"| thunk_FUN_01566240_callee
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_004c2840 -->|"call"| FUN_006010a0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c2840 -->|"call"| FUN_0061a5a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4c2865` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c2882` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c2890` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c289e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c28ac` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c28b8` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4c28f5` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2901` | No | No |  |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x4c2944` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4c2953` | No | No |  |
| `FUN_00601bc0` | `—` | `0x601bc0` | `0x4c2966` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c29b6` | No | No |  |
| `thunk_FUN_0156f220` | `—` | `0x48de70` | `0x4c29d4` | No | Yes | FUN_0156f220 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c29e0` | No | No |  |
| `thunk_FUN_01566240` | `—` | `0x48e970` | `0x4c2a03` | No | Yes | FUN_01566240 |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x4c2a18` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2a27` | No | No |  |
| `FUN_00691fc0` | `—` | `0x691fc0` | `0x4c2a4e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2a5a` | No | No |  |
| `FUN_006346f0` | `—` | `0x6346f0` | `0x4c2a7a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2a86` | No | No |  |
| `FUN_004b8790` | `—` | `0x4b8790` | `0x4c2aa4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2ab0` | No | No |  |
| `FUN_004b8850` | `—` | `0x4b8850` | `0x4c2ace` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2ada` | No | No |  |
| `FUN_00691fc0` | `—` | `0x691fc0` | `0x4c2b01` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2b0d` | No | No |  |
| `FUN_006971b0` | `—` | `0x6971b0` | `0x4c2b2c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2b7b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2b96` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2bb1` | No | No |  |
| `FUN_0065b930` | `—` | `0x65b930` | `0x4c2bee` | No | No |  |
| `FUN_006d1c40` | `—` | `0x6d1c40` | `0x4c2c06` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2c11` | No | No |  |
| `FUN_004b8920` | `—` | `0x4b8920` | `0x4c2c39` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2c5c` | No | No |  |
| `FUN_0065cc60` | `—` | `0x65cc60` | `0x4c2cae` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2cba` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4c2cf7` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2d03` | No | No |  |
| `FUN_0065cc60` | `—` | `0x65cc60` | `0x4c2d55` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4c2d7e` | No | No |  |
| `FUN_004bc3e0` | `—` | `0x4bc3e0` | `0x4c2d91` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2d9f` | No | No |  |
| `FUN_0068be70` | `—` | `0x68be70` | `0x4c2dc0` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2dcc` | No | No |  |
| `FUN_0065b930` | `—` | `0x65b930` | `0x4c2e09` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2e15` | No | No |  |
| `FUN_00620f70` | `—` | `0x620f70` | `0x4c2e30` | No | No |  |
| `FUN_004bc3e0` | `—` | `0x4bc3e0` | `0x4c2e3d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2e4b` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x4c2e70` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2e79` | No | No |  |
| `FUN_00401506` | `—` | `0x401506` | `0x4c2ea0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3a60` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004c2840 | — | READ | Yes | Yes |
