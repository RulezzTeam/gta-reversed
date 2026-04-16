# Function: `FUN_004059cd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4059cd` |
| **Signature** | `undefined FUN_004059cd(void)` |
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
    BB0["Block 0\n0x4059cd\n0x4059d2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4059cd | 0x4059d2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40afaa, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004059cd["FUN_004059cd"]
    FUN_0040afa0_caller["FUN_0040afa0"]
    FUN_0040afa0_caller --> FUN_004059cd
    FUN_0040afaa_callee["FUN_0040afaa"]
    FUN_004059cd -->|"call"| FUN_0040afaa_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040afa0` | `—` | `0x40afa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040afaa` | `—` | `0x40afaa` | `0x4059d2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40afa5` | FUN_0040afa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
