# Function: `FUN_01093f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1093f50` |
| **Signature** | `undefined FUN_01093f50(void)` |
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
    BB0["Block 0\n0x1093f50\n0x1093f78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1093f50 | 0x1093f78 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10949a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01093f50["FUN_01093f50"]
    FUN_010949a0_callee["FUN_010949a0"]
    FUN_01093f50 -->|"call"| FUN_010949a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010949a0` | `—` | `0x10949a0` | `0x1093f60` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x153cecc` | — | — | DATA | No | Yes |
| `0x153fb08` | — | — | DATA | No | Yes |
| `0x153fb88` | — | — | DATA | No | Yes |
| `0x153fbf0` | — | — | DATA | No | Yes |
| `0x153ce68` | — | — | DATA | No | Yes |
