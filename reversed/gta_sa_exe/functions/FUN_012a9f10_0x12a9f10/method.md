# Function: `FUN_012a9f10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a9f10` |
| **Signature** | `undefined FUN_012a9f10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x12a9f10\n0x12a9f48"]
    BB1["Block 1\n0x12a9f51\n0x12a9f68"]
    BB2["Block 2\n0x12a9f6b\n0x12a9f71"]
    BB3["Block 3\n0x12a9f73\n0x12a9f86"]
    BB4["Block 4\n0x12a9f8a\n0x12a9f92"]
    BB5["Block 5\n0x12a9f94\n0x12a9fa9"]
    BB6["Block 6\n0x12a9fac\n0x12a9fb8"]
    BB7["Block 7\n0x12a9fba\n0x12a9fc5"]
    BB8["Block 8\n0x12a9fc7\n0x12a9fca"]
    BB9["Block 9\n0x12a9fcd\n0x12a9fd6"]
    BB10["Block 10\n0x12a9fd8\n0x12aa002"]
    BB11["Block 11\n0x12a9f4a\n0x12a9f4c"]
    BB12["Block 12\n0x12aa005\n0x12aa008"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB2
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a9f10 | 0x12a9f48 | 0 | 2 |
| 1 | 0x12a9f51 | 0x12a9f68 | 1 | 1 |
| 2 | 0x12a9f6b | 0x12a9f71 | 2 | 2 |
| 3 | 0x12a9f73 | 0x12a9f86 | 1 | 2 |
| 4 | 0x12a9f8a | 0x12a9f92 | 1 | 2 |
| 5 | 0x12a9f94 | 0x12a9fa9 | 1 | 1 |
| 6 | 0x12a9fac | 0x12a9fb8 | 2 | 2 |
| 7 | 0x12a9fba | 0x12a9fc5 | 1 | 2 |
| 8 | 0x12a9fc7 | 0x12a9fca | 2 | 1 |
| 9 | 0x12a9fcd | 0x12a9fd6 | 2 | 1 |
| 10 | 0x12a9fd8 | 0x12aa002 | 2 | 1 |
| 11 | 0x12a9f4a | 0x12a9f4c | 1 | 1 |
| 12 | 0x12aa005 | 0x12aa008 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | local | 1 |
| `_Size` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcStack_18` | local | 3 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x12a5610, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| global_write | addr: (stack, 0xffffffffffffffe8, 4) |
| call_arg | callee: (ram, 0x12a5a40, 8) |
| call_arg | callee: (ram, 0x115be08, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a9f10["FUN_012a9f10"]
    FUN_012a6ce0_caller["FUN_012a6ce0"]
    FUN_012a6ce0_caller --> FUN_012a9f10
    operator_new_callee["operator_new"]
    FUN_012a9f10 -->|"call"| operator_new_callee
    _memcpy_callee["_memcpy"]
    FUN_012a9f10 -->|"call"| _memcpy_callee
    FUN_012a5610_callee["FUN_012a5610"]
    FUN_012a9f10 -->|"call"| FUN_012a5610_callee
    _memset_callee["_memset"]
    FUN_012a9f10 -->|"call"| _memset_callee
    FUN_012a5a40_callee["FUN_012a5a40"]
    FUN_012a9f10 -->|"call"| FUN_012a5a40_callee
    _free_callee["_free"]
    FUN_012a9f10 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6ce0` | `—` | `0x12a6ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x115c14d` | `0x12a9f26` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x12a9f5d` | No | No |  |
| `FUN_012a5610` | `—` | `0x12a5610` | `0x12a9f77` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x12a9fa4` | No | No |  |
| `FUN_012a5a40` | `—` | `0x12a5a40` | `0x12a9fe5` | No | No |  |
| `_free` | `—` | `0x115be08` | `0x12a9ffa` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a6e26` | FUN_012a6ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
