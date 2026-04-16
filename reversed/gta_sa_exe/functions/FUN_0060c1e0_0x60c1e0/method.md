# Function: `FUN_0060c1e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60c1e0` |
| **Signature** | `undefined FUN_0060c1e0(void)` |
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
    BB0["Block 0\n0x60c1e0\n0x60c1e2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60c1e0 | 0x60c1e2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401771, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060c1e0["FUN_0060c1e0"]
    FUN_006cb4f9_caller["FUN_006cb4f9"]
    FUN_006cb4f9_caller --> FUN_0060c1e0
    FUN_006ad690_caller["FUN_006ad690"]
    FUN_006ad690_caller --> FUN_0060c1e0
    FUN_00401771_callee["FUN_00401771"]
    FUN_0060c1e0 -->|"call"| FUN_00401771_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006cb4f9` | `—` | `0x6cb4f9` |
| `FUN_006ad690` | `—` | `0x6ad690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401771` | `—` | `0x401771` | `0x60c1e2` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ade20` | FUN_006ad690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be987` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4daf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb73d` | FUN_006cb4f9 | — | UNCONDITIONAL_CALL | Yes | Yes |
