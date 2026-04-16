# Function: `thunk_FUN_00401616`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56f200` |
| **Signature** | `undefined thunk_FUN_00401616(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401616` @ `0x401616` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56f201\n0x56f201"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56f201 | 0x56f201 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401616, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401616["thunk_FUN_00401616"]
    FUN_0056f890_caller["FUN_0056f890"]
    FUN_0056f890_caller --> thunk_FUN_00401616
    FUN_00571840_caller["FUN_00571840"]
    FUN_00571840_caller --> thunk_FUN_00401616
    FUN_0056f850_caller["FUN_0056f850"]
    FUN_0056f850_caller --> thunk_FUN_00401616
    FUN_00401616_callee["FUN_00401616"]
    thunk_FUN_00401616 -->|"call"| FUN_00401616_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056f890` | `—` | `0x56f890` |
| `FUN_00571840` | `—` | `0x571840` |
| `FUN_0056f850` | `—` | `0x56f850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401616` | `—` | `0x401616` | `0x56f201` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56f89c` | FUN_0056f890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f853` | FUN_0056f850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57184c` | FUN_00571840 | — | UNCONDITIONAL_CALL | Yes | Yes |
