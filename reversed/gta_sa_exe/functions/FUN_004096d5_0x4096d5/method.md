# Function: `FUN_004096d5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4096d5` |
| **Signature** | `undefined FUN_004096d5(void)` |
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
    BB0["Block 0\n0x4096d5\n0x4096dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4096d5 | 0x4096dc | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e1957, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004096d5["FUN_004096d5"]
    thunk_FUN_004096d5_caller["thunk_FUN_004096d5"]
    thunk_FUN_004096d5_caller --> FUN_004096d5
    FUN_005e1957_callee["FUN_005e1957"]
    FUN_004096d5 -->|"call"| FUN_005e1957_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_004096d5` | `—` | `0x5e1950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e1957` | `—` | `0x5e1957` | `0x4096dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e1952` | thunk_FUN_004096d5 | — | UNCONDITIONAL_CALL | Yes | Yes |
