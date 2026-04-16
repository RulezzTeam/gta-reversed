# Function: `FUN_005d5b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5b80` |
| **Signature** | `undefined FUN_005d5b80(void)` |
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
    BB0["Block 0\n0x5d5b80\n0x5d5b8a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5b80 | 0x5d5b8a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72fc40, 8) |
| call_arg | callee: (ram, 0x4067fd, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d5b80["FUN_005d5b80"]
    FUN_004c4360_caller["FUN_004c4360"]
    FUN_004c4360_caller --> FUN_005d5b80
    FUN_004c4f30_caller["FUN_004c4f30"]
    FUN_004c4f30_caller --> FUN_005d5b80
    FUN_004c48d0_caller["FUN_004c48d0"]
    FUN_004c48d0_caller --> FUN_005d5b80
    FUN_0072fc40_callee["FUN_0072fc40"]
    FUN_005d5b80 -->|"call"| FUN_0072fc40_callee
    FUN_004067fd_callee["FUN_004067fd"]
    FUN_005d5b80 -->|"call"| FUN_004067fd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c4360` | `—` | `0x4c4360` |
| `FUN_004c4f30` | `—` | `0x4c4f30` |
| `FUN_004c48d0` | `—` | `0x4c48d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072fc40` | `—` | `0x72fc40` | `0x5d5b85` | No | No |  |
| `FUN_004067fd` | `—` | `0x4067fd` | `0x5d5b8a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c43e4` | FUN_004c4360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4f4f` | FUN_004c4f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c48f2` | FUN_004c48d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
