# Function: `FUN_0040a25b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a25b` |
| **Signature** | `undefined FUN_0040a25b(void)` |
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
    BB0["Block 0\n0x40a25b\n0x40a260"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a25b | 0x40a260 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5eb2fe, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a25b["FUN_0040a25b"]
    FUN_005eb2e0_caller["FUN_005eb2e0"]
    FUN_005eb2e0_caller --> FUN_0040a25b
    FUN_005eb2fe_callee["FUN_005eb2fe"]
    FUN_0040a25b -->|"call"| FUN_005eb2fe_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005eb2e0` | `—` | `0x5eb2e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005eb2fe` | `—` | `0x5eb2fe` | `0x40a260` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eb2f9` | FUN_005eb2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
