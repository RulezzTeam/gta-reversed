# Function: `FUN_00405881`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405881` |
| **Signature** | `undefined FUN_00405881(void)` |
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
    BB0["Block 0\n0x405881\n0x405886"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405881 | 0x405886 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x42f5aa, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00405881["FUN_00405881"]
    FUN_0042f5a0_caller["FUN_0042f5a0"]
    FUN_0042f5a0_caller --> FUN_00405881
    FUN_0042f5aa_callee["FUN_0042f5aa"]
    FUN_00405881 -->|"call"| FUN_0042f5aa_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042f5a0` | `—` | `0x42f5a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0042f5aa` | `—` | `0x42f5aa` | `0x405886` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42f5a5` | FUN_0042f5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
