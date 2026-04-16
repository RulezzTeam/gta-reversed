# Function: `FUN_0040399b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40399b` |
| **Signature** | `undefined FUN_0040399b(void)` |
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
    BB0["Block 0\n0x40399b\n0x4039a2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40399b | 0x4039a2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4bf221, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040399b["FUN_0040399b"]
    FUN_004be7d0_caller["FUN_004be7d0"]
    FUN_004be7d0_caller --> FUN_0040399b
    FUN_004bf221_callee["FUN_004bf221"]
    FUN_0040399b -->|"call"| FUN_004bf221_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004be7d0` | `—` | `0x4be7d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004bf221` | `—` | `0x4bf221` | `0x4039a2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bf21c` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
