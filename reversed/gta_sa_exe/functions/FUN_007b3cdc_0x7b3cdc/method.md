# Function: `FUN_007b3cdc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b3cdc` |
| **Signature** | `undefined FUN_007b3cdc(void)` |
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
    BB0["Block 0\n0x7b3cdc\n0x7b3ce7"]
    BB1["Block 1\n0x7b3ce9\n0x7b3ce9"]
    BB2["Block 2\n0x7b3ceb\n0x7b3ceb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b3cdc | 0x7b3ce7 | 0 | 2 |
| 1 | 0x7b3ce9 | 0x7b3ce9 | 1 | 1 |
| 2 | 0x7b3ceb | 0x7b3ceb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b3cdc["FUN_007b3cdc"]
    FUN_007b3d05_caller["FUN_007b3d05"]
    FUN_007b3d05_caller --> FUN_007b3cdc
    FUN_007aab77_caller["FUN_007aab77"]
    FUN_007aab77_caller --> FUN_007b3cdc
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007b3cdc -->|"call"| FUN_007b25ab_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b3d05` | `—` | `0x7b3d05` |
| `FUN_007aab77` | `—` | `0x7aab77` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7b3ce0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7aab84` | FUN_007aab77 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aabe2` | FUN_007aab77 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3cf7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3d12` | FUN_007b3d05 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3d61` | FUN_007b3d05 | — | UNCONDITIONAL_CALL | Yes | Yes |
