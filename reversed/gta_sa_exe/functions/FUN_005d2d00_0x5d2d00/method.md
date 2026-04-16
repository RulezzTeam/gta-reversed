# Function: `FUN_005d2d00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d2d00` |
| **Signature** | `undefined FUN_005d2d00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2d00\n0x5d2d27"]
    BB1["Block 1\n0x5d2d2d\n0x5d2d3f"]
    BB2["Block 2\n0x5d2a60\n0x5d2aa6"]
    BB3["Block 3\n0x5d2c82\n0x5d2ca2"]
    BB4["Block 4\n0x5d2ca4\n0x5d2cb2"]
    BB5["Block 5\n0x5d2b5b\n0x5d2b7b"]
    BB6["Block 6\n0x5d2b7d\n0x5d2b92"]
    BB7["Block 7\n0x5d2b1f\n0x5d2b3f"]
    BB8["Block 8\n0x5d2b41\n0x5d2b56"]
    BB9["Block 9\n0x5d2b97\n0x5d2ba0"]
    BB10["Block 10\n0x5d2cb4\n0x5d2cd4"]
    BB11["Block 11\n0x5d2cd6\n0x5d2ce6"]
    BB12["Block 12\n0x5d2ae6\n0x5d2b06"]
    BB13["Block 13\n0x5d2b0c\n0x5d2b1a"]
    BB14["Block 14\n0x5d2aad\n0x5d2acd"]
    BB15["Block 15\n0x5d2ad3\n0x5d2ae1"]
    BB16["Block 16\n0x5d2c50\n0x5d2c70"]
    BB17["Block 17\n0x5d2c72\n0x5d2c80"]
    BB18["Block 18\n0x5d2c17\n0x5d2c37"]
    BB19["Block 19\n0x5d2c3d\n0x5d2c4b"]
    BB20["Block 20\n0x5d2bde\n0x5d2bfe"]
    BB21["Block 21\n0x5d2c04\n0x5d2c12"]
    BB22["Block 22\n0x5d2ba5\n0x5d2bc5"]
    BB23["Block 23\n0x5d2bcb\n0x5d2bd9"]
    BB24["Block 24\n0x5d2ce8\n0x5d2ce8"]
    BB25["Block 25\n0x5d2cea\n0x5d2cfb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"switch case"| BB22
    BB2 -->|"switch case"| BB20
    BB2 -->|"switch case"| BB18
    BB2 -->|"switch case"| BB16
    BB2 -->|"switch case"| BB14
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB25
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB25
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB25
    BB9 -->|"fallthrough"| BB25
    BB10 -->|"branch false"| BB24
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB25
    BB12 -->|"branch false"| BB24
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB25
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB25
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB25
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB25
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d2d00 | 0x5d2d27 | 0 | 2 |
| 1 | 0x5d2d2d | 0x5d2d3f | 1 | 0 |
| 2 | 0x5d2a60 | 0x5d2aa6 | 1 | 10 |
| 3 | 0x5d2c82 | 0x5d2ca2 | 1 | 2 |
| 4 | 0x5d2ca4 | 0x5d2cb2 | 1 | 1 |
| 5 | 0x5d2b5b | 0x5d2b7b | 1 | 2 |
| 6 | 0x5d2b7d | 0x5d2b92 | 1 | 1 |
| 7 | 0x5d2b1f | 0x5d2b3f | 1 | 2 |
| 8 | 0x5d2b41 | 0x5d2b56 | 1 | 1 |
| 9 | 0x5d2b97 | 0x5d2ba0 | 2 | 1 |
| 10 | 0x5d2cb4 | 0x5d2cd4 | 1 | 2 |
| 11 | 0x5d2cd6 | 0x5d2ce6 | 1 | 1 |
| 12 | 0x5d2ae6 | 0x5d2b06 | 1 | 2 |
| 13 | 0x5d2b0c | 0x5d2b1a | 1 | 1 |
| 14 | 0x5d2aad | 0x5d2acd | 1 | 2 |
| 15 | 0x5d2ad3 | 0x5d2ae1 | 1 | 1 |
| 16 | 0x5d2c50 | 0x5d2c70 | 1 | 2 |
| 17 | 0x5d2c72 | 0x5d2c80 | 1 | 1 |
| 18 | 0x5d2c17 | 0x5d2c37 | 1 | 2 |
| 19 | 0x5d2c3d | 0x5d2c4b | 1 | 1 |
| 20 | 0x5d2bde | 0x5d2bfe | 1 | 2 |
| 21 | 0x5d2c04 | 0x5d2c12 | 1 | 1 |
| 22 | 0x5d2ba5 | 0x5d2bc5 | 1 | 2 |
| 23 | 0x5d2bcb | 0x5d2bd9 | 1 | 1 |
| 24 | 0x5d2ce8 | 0x5d2ce8 | 8 | 1 |
| 25 | 0x5d2cea | 0x5d2cfb | 12 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_2` | param | 32 |
| `param_3` | param | 32 |
| `param_4` | param | 33 |
| `param_5` | param | 32 |
| `param_6` | param | 42 |
| `param_7` | param | 32 |
| `piVar1` | local | 13 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | int |
| parameter | param_7 | void * |
| parameter | param_4 | int |
| parameter | param_5 | int |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x6e2d60, 8) |
| call_arg | callee: (ram, 0x6f2940, 8) |
| call_arg | callee: (ram, 0x6e2d60, 8) |
| call_arg | callee: (ram, 0x6f6030, 8) |
| call_arg | callee: (ram, 0x6e2d60, 8) |
| call_arg | callee: (ram, 0x6bf430, 8) |
| global_write | addr: (unique, 0x1000021b, 4) |
| call_arg | callee: (ram, 0x6e2d60, 8) |
| call_arg | callee: (ram, 0x6bf820, 8) |
| global_write | addr: (unique, 0x1000020f, 4) |
| call_arg | callee: (ram, 0x6e2d60, 8) |
| call_arg | callee: (ram, 0x6c8d60, 8) |
| call_arg | callee: (ram, 0x6e2d60, 8) |
| call_arg | callee: (ram, 0x6ce370, 8) |
| call_arg | callee: (ram, 0x6e2d60, 8) |
| call_arg | callee: (ram, 0x6c4190, 8) |
| call_arg | callee: (ram, 0x6e2d60, 8) |
| call_arg | callee: (ram, 0x6c8e20, 8) |
| call_arg | callee: (ram, 0x6e2d60, 8) |
| call_arg | callee: (ram, 0x6d03a0, 8) |
| call_arg | callee: (ram, 0x6e2d60, 8) |
| call_arg | callee: (ram, 0x6b0a90, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x403ac1, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x424000, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005d2d00["FUN_005d2d00"]
    FUN_00403ac1_caller["FUN_00403ac1"]
    FUN_00403ac1_caller --> FUN_005d2d00
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d2d00 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d2d00 -->|"call"| FUN_005d1300_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_005d2d00 -->|"call"| FUN_004087e0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_005d2d00 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_006e2d60_callee["FUN_006e2d60"]
    FUN_005d2d00 -->|"call"| FUN_006e2d60_callee
    FUN_006f2940_callee["FUN_006f2940"]
    FUN_005d2d00 -->|"call"| FUN_006f2940_callee
    FUN_006e2d60_callee["FUN_006e2d60"]
    FUN_005d2d00 -->|"call"| FUN_006e2d60_callee
    FUN_006f6030_callee["FUN_006f6030"]
    FUN_005d2d00 -->|"call"| FUN_006f6030_callee
    FUN_006e2d60_callee["FUN_006e2d60"]
    FUN_005d2d00 -->|"call"| FUN_006e2d60_callee
    FUN_006bf430_callee["FUN_006bf430"]
    FUN_005d2d00 -->|"call"| FUN_006bf430_callee
    FUN_006e2d60_callee["FUN_006e2d60"]
    FUN_005d2d00 -->|"call"| FUN_006e2d60_callee
    FUN_006bf820_callee["FUN_006bf820"]
    FUN_005d2d00 -->|"call"| FUN_006bf820_callee
    FUN_006e2d60_callee["FUN_006e2d60"]
    FUN_005d2d00 -->|"call"| FUN_006e2d60_callee
    FUN_006c8d60_callee["FUN_006c8d60"]
    FUN_005d2d00 -->|"call"| FUN_006c8d60_callee
    FUN_006e2d60_callee["FUN_006e2d60"]
    FUN_005d2d00 -->|"call"| FUN_006e2d60_callee
    FUN_006ce370_callee["FUN_006ce370"]
    FUN_005d2d00 -->|"call"| FUN_006ce370_callee
    FUN_006e2d60_callee["FUN_006e2d60"]
    FUN_005d2d00 -->|"call"| FUN_006e2d60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403ac1` | `—` | `0x403ac1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d2a67` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d2a73` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x5d2a7f` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x5d2a86` | No | Yes | FUN_0040ea15 |
| `FUN_006e2d60` | `—` | `0x6e2d60` | `0x5d2ab7` | No | No |  |
| `FUN_006f2940` | `—` | `0x6f2940` | `0x5d2adc` | No | No |  |
| `FUN_006e2d60` | `—` | `0x6e2d60` | `0x5d2af0` | No | No |  |
| `FUN_006f6030` | `—` | `0x6f6030` | `0x5d2b15` | No | No |  |
| `FUN_006e2d60` | `—` | `0x6e2d60` | `0x5d2b29` | No | No |  |
| `FUN_006bf430` | `—` | `0x6bf430` | `0x5d2b4a` | No | No |  |
| `FUN_006e2d60` | `—` | `0x6e2d60` | `0x5d2b65` | No | No |  |
| `FUN_006bf820` | `—` | `0x6bf820` | `0x5d2b86` | No | No |  |
| `FUN_006e2d60` | `—` | `0x6e2d60` | `0x5d2baf` | No | No |  |
| `FUN_006c8d60` | `—` | `0x6c8d60` | `0x5d2bd4` | No | No |  |
| `FUN_006e2d60` | `—` | `0x6e2d60` | `0x5d2be8` | No | No |  |
| `FUN_006ce370` | `—` | `0x6ce370` | `0x5d2c0d` | No | No |  |
| `FUN_006e2d60` | `—` | `0x6e2d60` | `0x5d2c21` | No | No |  |
| `FUN_006c4190` | `—` | `0x6c4190` | `0x5d2c46` | No | No |  |
| `FUN_006e2d60` | `—` | `0x6e2d60` | `0x5d2c5a` | No | No |  |
| `FUN_006c8e20` | `—` | `0x6c8e20` | `0x5d2c7b` | No | No |  |
| `FUN_006e2d60` | `—` | `0x6e2d60` | `0x5d2c8c` | No | No |  |
| `FUN_006d03a0` | `—` | `0x6d03a0` | `0x5d2cad` | No | No |  |
| `FUN_006e2d60` | `—` | `0x6e2d60` | `0x5d2cbe` | No | No |  |
| `FUN_006b0a90` | `—` | `0x6b0a90` | `0x5d2ce1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5d2cf4` | Yes | No |  |
| `FUN_00403ac1` | `—` | `0x403ac1` | `0x5d2cfb` | No | No |  |
| `FUN_00424000` | `—` | `0x424000` | `0x5d2d0a` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x5d2d10` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403ad1` | FUN_00403ac1 | — | UNCONDITIONAL_CALL | Yes | Yes |
