# Function: `FUN_00735d90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x735d90` |
| **Signature** | `undefined FUN_00735d90(void)` |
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
    BB0["Block 0\n0x735d90\n0x735e3a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x735d90 | 0x735e3a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x751a90, 8) |
| call_arg | callee: (ram, 0x751a90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00735d90["FUN_00735d90"]
    FUN_00553dc0_caller["FUN_00553dc0"]
    FUN_00553dc0_caller --> FUN_00735d90
    FUN_00553e49_caller["FUN_00553e49"]
    FUN_00553e49_caller --> FUN_00735d90
    FUN_00751a90_callee["FUN_00751a90"]
    FUN_00735d90 -->|"call"| FUN_00751a90_callee
    FUN_00751a90_callee["FUN_00751a90"]
    FUN_00735d90 -->|"call"| FUN_00751a90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00553dc0` | `—` | `0x553dc0` |
| `FUN_00553e49` | `—` | `0x553e49` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00751a90` | `—` | `0x751a90` | `0x735e21` | No | No |  |
| `FUN_00751a90` | `—` | `0x751a90` | `0x735e32` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x553df5` | FUN_00553dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553ef1` | FUN_00553e49 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc886c4` | — | FUN_00735d90 | — | READ | Yes | Yes |
