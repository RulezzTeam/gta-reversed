# Function: `thunk_FUN_004020b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63d240` |
| **Signature** | `undefined thunk_FUN_004020b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004020b0` @ `0x4020b0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63d241\n0x63d241"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63d241 | 0x63d241 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4020b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004020b0["thunk_FUN_004020b0"]
    FUN_0063d420_caller["FUN_0063d420"]
    FUN_0063d420_caller --> thunk_FUN_004020b0
    FUN_00643700_caller["FUN_00643700"]
    FUN_00643700_caller --> thunk_FUN_004020b0
    FUN_004020b0_callee["FUN_004020b0"]
    thunk_FUN_004020b0 -->|"call"| FUN_004020b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063d420` | `—` | `0x63d420` |
| `FUN_00643700` | `—` | `0x643700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004020b0` | `—` | `0x4020b0` | `0x63d241` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63d460` | FUN_0063d420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d478` | FUN_0063d420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d49b` | FUN_0063d420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d526` | FUN_0063d420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d53c` | FUN_0063d420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d56c` | FUN_0063d420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d59e` | FUN_0063d420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643739` | FUN_00643700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64374b` | FUN_00643700 | — | UNCONDITIONAL_CALL | Yes | Yes |
