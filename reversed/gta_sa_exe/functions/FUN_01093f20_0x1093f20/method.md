# Function: `FUN_01093f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1093f20` |
| **Signature** | `undefined FUN_01093f20(void)` |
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
    BB0["Block 0\n0x1093f20\n0x1093f48"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1093f20 | 0x1093f48 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1094920, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01093f20["FUN_01093f20"]
    FUN_01094920_callee["FUN_01094920"]
    FUN_01093f20 -->|"call"| FUN_01094920_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01094920` | `—` | `0x1094920` | `0x1093f30` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x153cec8` | — | — | DATA | No | Yes |
| `0x153fb04` | — | — | DATA | No | Yes |
| `0x153fb84` | — | — | DATA | No | Yes |
| `0x153fbec` | — | — | DATA | No | Yes |
| `0x153ce64` | — | — | DATA | No | Yes |
