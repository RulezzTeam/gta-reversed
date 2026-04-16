# Function: `FUN_004016b9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4016b9` |
| **Signature** | `undefined FUN_004016b9(void)` |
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
    BB0["Block 0\n0x4016b9\n0x4016bf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4016b9 | 0x4016bf | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71a0e6, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004016b9["FUN_004016b9"]
    thunk_FUN_004016b9_caller["thunk_FUN_004016b9"]
    thunk_FUN_004016b9_caller --> FUN_004016b9
    FUN_0071a0e6_callee["FUN_0071a0e6"]
    FUN_004016b9 -->|"call"| FUN_0071a0e6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_004016b9` | `—` | `0x71a0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0071a0e6` | `—` | `0x71a0e6` | `0x4016bf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71a0e1` | thunk_FUN_004016b9 | — | UNCONDITIONAL_CALL | Yes | Yes |
