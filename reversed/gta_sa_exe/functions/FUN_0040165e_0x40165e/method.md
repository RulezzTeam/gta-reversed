# Function: `FUN_0040165e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40165e` |
| **Signature** | `undefined FUN_0040165e(void)` |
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
    BB0["Block 0\n0x40165e\n0x401665"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40165e | 0x401665 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57e24a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040165e["FUN_0040165e"]
    FUN_0057e240_caller["FUN_0057e240"]
    FUN_0057e240_caller --> FUN_0040165e
    FUN_0057e24a_callee["FUN_0057e24a"]
    FUN_0040165e -->|"call"| FUN_0057e24a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057e240` | `—` | `0x57e240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0057e24a` | `—` | `0x57e24a` | `0x401665` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57e245` | FUN_0057e240 | — | UNCONDITIONAL_CALL | Yes | Yes |
