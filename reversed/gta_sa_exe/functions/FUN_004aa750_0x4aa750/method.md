# Function: `FUN_004aa750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa750` |
| **Signature** | `undefined FUN_004aa750(void)` |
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
    BB0["Block 0\n0x4aa750\n0x4aa768"]
    BB1["Block 1\n0x4aa76d\n0x4aa76d"]
    BB2["Block 2\n0x4aa76d\n0x4aa76d"]
    BB3["Block 3\n0x4aa76f\n0x4aa7af"]
    BB4["Block 4\n0x4aa7b1\n0x4aa7be"]
    BB5["Block 5\n0x4aa7c7\n0x4aa7c7"]
    BB6["Block 6\n0x4aa7c0\n0x4aa7c5"]
    BB7["Block 7\n0x4aa7c9\n0x4aa7cf"]
    BB8["Block 8\n0x4aa7d4\n0x4aa7d4"]
    BB9["Block 9\n0x4aa7d4\n0x4aa7d4"]
    BB10["Block 10\n0x4aa7d8\n0x4aa7f0"]
    BB11["Block 11\n0x4aa7f2\n0x4aa81d"]
    BB12["Block 12\n0x4aa81f\n0x4aa82e"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa750 | 0x4aa768 | 0 | 1 |
| 1 | 0x4aa76d | 0x4aa76d | 2 | 2 |
| 2 | 0x4aa76d | 0x4aa76d | 1 | 1 |
| 3 | 0x4aa76f | 0x4aa7af | 1 | 2 |
| 4 | 0x4aa7b1 | 0x4aa7be | 1 | 2 |
| 5 | 0x4aa7c7 | 0x4aa7c7 | 1 | 1 |
| 6 | 0x4aa7c0 | 0x4aa7c5 | 1 | 1 |
| 7 | 0x4aa7c9 | 0x4aa7cf | 2 | 1 |
| 8 | 0x4aa7d4 | 0x4aa7d4 | 2 | 2 |
| 9 | 0x4aa7d4 | 0x4aa7d4 | 1 | 1 |
| 10 | 0x4aa7d8 | 0x4aa7f0 | 2 | 2 |
| 11 | 0x4aa7f2 | 0x4aa81d | 2 | 2 |
| 12 | 0x4aa81f | 0x4aa82e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `puVar1` | local | 9 |
| `puVar5` | local | 3 |
| `pvVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4dcf20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004aa750["FUN_004aa750"]
    FUN_004a95c0_caller["FUN_004a95c0"]
    FUN_004a95c0_caller --> FUN_004aa750
    FUN_004a96b6_caller["FUN_004a96b6"]
    FUN_004a96b6_caller --> FUN_004aa750
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_004aa750 -->|"call"| FUN_0072f420_callee
    operator_new_callee["operator_new"]
    FUN_004aa750 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_004aa750 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004aa750 --->|"indirect"| None_callee
    FUN_004dcf20_callee["FUN_004dcf20"]
    FUN_004aa750 -->|"call"| FUN_004dcf20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a95c0` | `—` | `0x4a95c0` |
| `FUN_004a96b6` | `—` | `0x4a96b6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f420` | `—` | `0x72f420` | `0x4aa7b4` | No | No |  |
| `operator_new` | `—` | `0x821195` | `0x4aa7e0` | No | Yes | operator_new |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4aa7fa` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4aa813` | Yes | No |  |
| `FUN_004dcf20` | `—` | `0x4dcf20` | `0x4aa823` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a9794` | FUN_004a96b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a963a` | FUN_004a95c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
