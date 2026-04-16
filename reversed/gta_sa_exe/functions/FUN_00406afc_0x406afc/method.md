# Function: `FUN_00406afc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406afc` |
| **Signature** | `undefined FUN_00406afc(void)` |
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
    BB0["Block 0\n0x406afc\n0x406b02"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406afc | 0x406b02 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x522d4c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00406afc["FUN_00406afc"]
    FUN_00522d40_caller["FUN_00522d40"]
    FUN_00522d40_caller --> FUN_00406afc
    FUN_00522d4c_callee["FUN_00522d4c"]
    FUN_00406afc -->|"call"| FUN_00522d4c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00522d40` | `—` | `0x522d40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00522d4c` | `—` | `0x522d4c` | `0x406b02` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x522d47` | FUN_00522d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
