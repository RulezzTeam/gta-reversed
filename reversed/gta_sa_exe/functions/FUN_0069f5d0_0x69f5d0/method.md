# Function: `FUN_0069f5d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f5d0` |
| **Signature** | `undefined FUN_0069f5d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x69f5d0\n0x69f5ec"]
    BB1["Block 1\n0x69f5f6\n0x69f5fc"]
    BB2["Block 2\n0x69f5fe\n0x69f60f"]
    BB3["Block 3\n0x69f612\n0x69f615"]
    BB4["Block 4\n0x69f633\n0x69f639"]
    BB5["Block 5\n0x69f617\n0x69f628"]
    BB6["Block 6\n0x69f62a\n0x69f630"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f5d0 | 0x69f5ec | 0 | 2 |
| 1 | 0x69f5f6 | 0x69f5fc | 2 | 2 |
| 2 | 0x69f5fe | 0x69f60f | 1 | 1 |
| 3 | 0x69f612 | 0x69f615 | 2 | 2 |
| 4 | 0x69f633 | 0x69f639 | 1 | 0 |
| 5 | 0x69f617 | 0x69f628 | 1 | 2 |
| 6 | 0x69f62a | 0x69f630 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 5 |
| `param_2` | param | 5 |
| `param_3` | param | 5 |
| `param_4` | param | 5 |
| `piVar2` | local | 1 |
| `pvVar3` | local | 1 |
| `uVar1` | local | 1 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_2 | undefined4 |
| parameter | param_4 | int |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x538950, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x1000004f, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0069f5d0["FUN_0069f5d0"]
    FUN_0069fbf0_caller["FUN_0069fbf0"]
    FUN_0069fbf0_caller --> FUN_0069f5d0
    FUN_0069f9a0_caller["FUN_0069f9a0"]
    FUN_0069f9a0_caller --> FUN_0069f5d0
    FUN_006a01a0_caller["FUN_006a01a0"]
    FUN_006a01a0_caller --> FUN_0069f5d0
    operator_new_callee["operator_new"]
    FUN_0069f5d0 -->|"call"| operator_new_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_0069f5d0 -->|"call"| FUN_00538950_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069fbf0` | `—` | `0x69fbf0` |
| `FUN_0069f9a0` | `—` | `0x69f9a0` |
| `FUN_006a01a0` | `—` | `0x6a01a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x821195` | `0x69f5de` | No | Yes | operator_new |
| `FUN_00538950` | `—` | `0x538950` | `0x69f60a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a0344` | FUN_006a01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fb18` | FUN_0069f9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fe5d` | FUN_0069fbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
