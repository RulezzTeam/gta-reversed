# Function: `FUN_012a3ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a3ec0` |
| **Signature** | `undefined FUN_012a3ec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x12a3ec0\n0x12a3ed4"]
    BB1["Block 1\n0x12a3ee0\n0x12a3efa"]
    BB2["Block 2\n0x12a3f06\n0x12a3f0a"]
    BB3["Block 3\n0x12a3f16\n0x12a3f1a"]
    BB4["Block 4\n0x12a3f26\n0x12a3f5b"]
    BB5["Block 5\n0x12a3f5d\n0x12a3f92"]
    BB6["Block 6\n0x12a3f94\n0x12a3fbf"]
    BB7["Block 7\n0x12a3fc8\n0x12a3fe4"]
    BB8["Block 8\n0x12a3fc1\n0x12a3fc6"]
    BB9["Block 9\n0x12a3f1c\n0x12a3f21"]
    BB10["Block 10\n0x12a3f0c\n0x12a3f11"]
    BB11["Block 11\n0x12a3efc\n0x12a3f01"]
    BB12["Block 12\n0x12a3ed6\n0x12a3edb"]
    BB13["Block 13\n0x12a3fe7\n0x12a3fea"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a3ec0 | 0x12a3ed4 | 0 | 2 |
| 1 | 0x12a3ee0 | 0x12a3efa | 1 | 2 |
| 2 | 0x12a3f06 | 0x12a3f0a | 1 | 2 |
| 3 | 0x12a3f16 | 0x12a3f1a | 1 | 2 |
| 4 | 0x12a3f26 | 0x12a3f5b | 1 | 2 |
| 5 | 0x12a3f5d | 0x12a3f92 | 1 | 1 |
| 6 | 0x12a3f94 | 0x12a3fbf | 2 | 2 |
| 7 | 0x12a3fc8 | 0x12a3fe4 | 1 | 1 |
| 8 | 0x12a3fc1 | 0x12a3fc6 | 1 | 1 |
| 9 | 0x12a3f1c | 0x12a3f21 | 1 | 1 |
| 10 | 0x12a3f0c | 0x12a3f11 | 1 | 1 |
| 11 | 0x12a3efc | 0x12a3f01 | 1 | 1 |
| 12 | 0x12a3ed6 | 0x12a3edb | 1 | 1 |
| 13 | 0x12a3fe7 | 0x12a3fea | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Src` | local | 1 |
| `iVar1` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar2` | local | 2 |
| `uStack_10` | local | 3 |
| `uStack_c` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | uint * |
| parameter | param_3 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a3d80, 8) |
| call_arg | callee: (ram, 0x108a750, 8) |
| call_arg | callee: (ram, 0x108a710, 8) |
| call_arg | callee: (ram, 0x108a750, 8) |
| call_arg | callee: (ram, 0x108a750, 8) |
| call_arg | callee: (ram, 0x108a750, 8) |
| call_arg | callee: (ram, 0x108a750, 8) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x108a750, 8) |
| call_arg | callee: (ram, 0x108a750, 8) |
| call_arg | callee: (ram, 0x12a3990, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a3ec0["FUN_012a3ec0"]
    FUN_011d20d0_caller["FUN_011d20d0"]
    FUN_011d20d0_caller --> FUN_012a3ec0
    FUN_011d3420_caller["FUN_011d3420"]
    FUN_011d3420_caller --> FUN_012a3ec0
    FUN_011d22f0_caller["FUN_011d22f0"]
    FUN_011d22f0_caller --> FUN_012a3ec0
    FUN_01168d50_caller["FUN_01168d50"]
    FUN_01168d50_caller --> FUN_012a3ec0
    FUN_011d23b0_caller["FUN_011d23b0"]
    FUN_011d23b0_caller --> FUN_012a3ec0
    FUN_011d2800_caller["FUN_011d2800"]
    FUN_011d2800_caller --> FUN_012a3ec0
    FUN_01168760_caller["FUN_01168760"]
    FUN_01168760_caller --> FUN_012a3ec0
    FUN_01168fb0_caller["FUN_01168fb0"]
    FUN_01168fb0_caller --> FUN_012a3ec0
    FUN_011d34d0_caller["FUN_011d34d0"]
    FUN_011d34d0_caller --> FUN_012a3ec0
    FUN_012a3d80_callee["FUN_012a3d80"]
    FUN_012a3ec0 -->|"call"| FUN_012a3d80_callee
    FUN_0108a750_callee["FUN_0108a750"]
    FUN_012a3ec0 -->|"call"| FUN_0108a750_callee
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_012a3ec0 -->|"call"| FUN_0108a710_callee
    FUN_0108a750_callee["FUN_0108a750"]
    FUN_012a3ec0 -->|"call"| FUN_0108a750_callee
    FUN_0108a750_callee["FUN_0108a750"]
    FUN_012a3ec0 -->|"call"| FUN_0108a750_callee
    FUN_0108a750_callee["FUN_0108a750"]
    FUN_012a3ec0 -->|"call"| FUN_0108a750_callee
    FUN_0108a750_callee["FUN_0108a750"]
    FUN_012a3ec0 -->|"call"| FUN_0108a750_callee
    FUN_0108a750_callee["FUN_0108a750"]
    FUN_012a3ec0 -->|"call"| FUN_0108a750_callee
    FUN_0108a750_callee["FUN_0108a750"]
    FUN_012a3ec0 -->|"call"| FUN_0108a750_callee
    FUN_012a3990_callee["FUN_012a3990"]
    FUN_012a3ec0 -->|"call"| FUN_012a3990_callee
    _memcpy_callee["_memcpy"]
    FUN_012a3ec0 -->|"call"| _memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d20d0` | `—` | `0x11d20d0` |
| `FUN_011d3420` | `—` | `0x11d3420` |
| `FUN_011d22f0` | `—` | `0x11d22f0` |
| `FUN_01168d50` | `—` | `0x1168d50` |
| `FUN_011d23b0` | `—` | `0x11d23b0` |
| `FUN_011d2800` | `—` | `0x11d2800` |
| `FUN_01168760` | `—` | `0x1168760` |
| `FUN_01168fb0` | `—` | `0x1168fb0` |
| `FUN_011d34d0` | `—` | `0x11d34d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a3d80` | `—` | `0x12a3d80` | `0x12a3ecc` | No | No |  |
| `FUN_0108a750` | `—` | `0x108a750` | `0x12a3ee8` | No | No |  |
| `FUN_0108a710` | `—` | `0x108a710` | `0x12a3ef2` | No | No |  |
| `FUN_0108a750` | `—` | `0x108a750` | `0x12a3f3b` | No | No |  |
| `FUN_0108a750` | `—` | `0x108a750` | `0x12a3f45` | No | No |  |
| `FUN_0108a750` | `—` | `0x108a750` | `0x12a3f7a` | No | No |  |
| `FUN_0108a750` | `—` | `0x108a750` | `0x12a3f84` | No | No |  |
| `FUN_0108a750` | `—` | `0x108a750` | `0x12a3fa2` | No | No |  |
| `FUN_0108a750` | `—` | `0x108a750` | `0x12a3fac` | No | No |  |
| `FUN_012a3990` | `—` | `0x12a3990` | `0x12a3fb3` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x12a3fd4` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1168849` | FUN_01168760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168e05` | FUN_01168d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168e90` | FUN_01168d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11690cf` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d20f6` | FUN_011d20d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d231d` | FUN_011d22f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2370` | FUN_011d22f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2470` | FUN_011d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2496` | FUN_011d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d24bc` | FUN_011d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2825` | FUN_011d2800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3446` | FUN_011d3420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d38e1` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
