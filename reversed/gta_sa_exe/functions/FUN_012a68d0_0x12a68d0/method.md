# Function: `FUN_012a68d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a68d0` |
| **Signature** | `undefined FUN_012a68d0(void)` |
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
    BB0["Block 0\n0x12a68d0\n0x12a6905"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a68d0 | 0x12a6905 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a6890, 8) |
| call_arg | callee: (ram, 0x1140640, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a68d0["FUN_012a68d0"]
    FUN_012a6960_caller["FUN_012a6960"]
    FUN_012a6960_caller --> FUN_012a68d0
    FUN_012a6e60_caller["FUN_012a6e60"]
    FUN_012a6e60_caller --> FUN_012a68d0
    FUN_012a6890_callee["FUN_012a6890"]
    FUN_012a68d0 -->|"call"| FUN_012a6890_callee
    FUN_01140640_callee["FUN_01140640"]
    FUN_012a68d0 -->|"call"| FUN_01140640_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6960` | `—` | `0x12a6960` |
| `FUN_012a6e60` | `—` | `0x12a6e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a6890` | `—` | `0x12a6890` | `0x12a68e0` | No | No |  |
| `FUN_01140640` | `—` | `0x1140640` | `0x12a68fa` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a6ea5` | FUN_012a6e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6970` | FUN_012a6960 | — | UNCONDITIONAL_CALL | Yes | Yes |
