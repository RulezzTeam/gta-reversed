# Function: `thunk_FUN_004016b9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71a0e0` |
| **Signature** | `undefined thunk_FUN_004016b9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004016b9` @ `0x4016b9` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71a0e1\n0x71a0e1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71a0e1 | 0x71a0e1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4016b9, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004016b9["thunk_FUN_004016b9"]
    FUN_0057fd70_caller["FUN_0057fd70"]
    FUN_0057fd70_caller --> thunk_FUN_004016b9
    FUN_00581408_caller["FUN_00581408"]
    FUN_00581408_caller --> thunk_FUN_004016b9
    FUN_00579fa4_caller["FUN_00579fa4"]
    FUN_00579fa4_caller --> thunk_FUN_004016b9
    FUN_0071a220_caller["FUN_0071a220"]
    FUN_0071a220_caller --> thunk_FUN_004016b9
    FUN_0058b6e0_caller["FUN_0058b6e0"]
    FUN_0058b6e0_caller --> thunk_FUN_004016b9
    FUN_0057f300_caller["FUN_0057f300"]
    FUN_0057f300_caller --> thunk_FUN_004016b9
    FUN_004016b9_callee["FUN_004016b9"]
    thunk_FUN_004016b9 -->|"call"| FUN_004016b9_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057fd70` | `—` | `0x57fd70` |
| `FUN_00581408` | `—` | `0x581408` |
| `FUN_00579fa4` | `—` | `0x579fa4` |
| `FUN_0071a220` | `—` | `0x71a220` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |
| `FUN_0057f300` | `—` | `0x57f300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004016b9` | `—` | `0x4016b9` | `0x71a0e1` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71a2a5` | FUN_0071a220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fe35` | FUN_0057fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b565` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b73a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a49b` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fb52` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5814a7` | FUN_00581408 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581512` | FUN_00581408 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bccc` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
