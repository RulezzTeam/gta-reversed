# Function: `FUN_00562430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562430` |
| **Signature** | `undefined FUN_00562430(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x562430\n0x562453"]
    BB1["Block 1\n0x562455\n0x56245a"]
    BB2["Block 2\n0x56245f\n0x562463"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562430 | 0x562453 | 0 | 2 |
| 1 | 0x562455 | 0x56245a | 1 | 1 |
| 2 | 0x56245f | 0x562463 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x562000, 8) |
| call_arg | callee: (ram, 0x562120, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00562430["FUN_00562430"]
    FUN_00532010_caller["FUN_00532010"]
    FUN_00532010_caller --> FUN_00562430
    FUN_00655f20_caller["FUN_00655f20"]
    FUN_00655f20_caller --> FUN_00562430
    FUN_00562000_callee["FUN_00562000"]
    FUN_00562430 -->|"call"| FUN_00562000_callee
    FUN_00562120_callee["FUN_00562120"]
    FUN_00562430 -->|"call"| FUN_00562120_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00532010` | `—` | `0x532010` |
| `FUN_00655f20` | `—` | `0x655f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00562000` | `—` | `0x562000` | `0x56244c` | No | No |  |
| `FUN_00562120` | `—` | `0x562120` | `0x56245a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5321e2` | FUN_00532010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655fa7` | FUN_00655f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655fcd` | FUN_00655f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
