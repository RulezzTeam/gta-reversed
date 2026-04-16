# Function: `FUN_01096fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1096fc0` |
| **Signature** | `undefined FUN_01096fc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1096fc0\n0x1097016"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1096fc0 | 0x1097016 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1088e90, 8) |
| call_arg | callee: (ram, 0x1097020, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01096fc0["FUN_01096fc0"]
    FUN_01096ee0_caller["FUN_01096ee0"]
    FUN_01096ee0_caller --> FUN_01096fc0
    basic_string___callee["basic_string<>"]
    FUN_01096fc0 -->|"call"| basic_string___callee
    FUN_01097020_callee["FUN_01097020"]
    FUN_01096fc0 -->|"call"| FUN_01097020_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01096ee0` | `—` | `0x1096ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `basic_string<>` | `—` | `0x1088e90` | `0x1096fdf` | No | No |  |
| `FUN_01097020` | `—` | `0x1097020` | `0x1096ffa` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1096f13` | FUN_01096ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096f56` | FUN_01096ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
