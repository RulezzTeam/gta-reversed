# Function: `FUN_01141800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1141800` |
| **Signature** | `undefined FUN_01141800(void)` |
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
    BB0["Block 0\n0x1141800\n0x114181a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1141800 | 0x114181a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11418f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01141800["FUN_01141800"]
    FUN_011416c0_caller["FUN_011416c0"]
    FUN_011416c0_caller --> FUN_01141800
    FUN_01141840_caller["FUN_01141840"]
    FUN_01141840_caller --> FUN_01141800
    FUN_011418f0_callee["FUN_011418f0"]
    FUN_01141800 -->|"call"| FUN_011418f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011416c0` | `—` | `0x11416c0` |
| `FUN_01141840` | `—` | `0x1141840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011418f0` | `—` | `0x11418f0` | `0x114180f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1141712` | FUN_011416c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1141894` | FUN_01141840 | — | UNCONDITIONAL_CALL | Yes | Yes |
