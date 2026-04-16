# Function: `thunk_FUN_004075a5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x594970` |
| **Signature** | `undefined thunk_FUN_004075a5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004075a5` @ `0x4075a5` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x594971\n0x594971"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x594971 | 0x594971 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4075a5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004075a5["thunk_FUN_004075a5"]
    FUN_006750a0_caller["FUN_006750a0"]
    FUN_006750a0_caller --> thunk_FUN_004075a5
    FUN_00675300_caller["FUN_00675300"]
    FUN_00675300_caller --> thunk_FUN_004075a5
    FUN_00676550_caller["FUN_00676550"]
    FUN_00676550_caller --> thunk_FUN_004075a5
    FUN_004075a5_callee["FUN_004075a5"]
    thunk_FUN_004075a5 -->|"call"| FUN_004075a5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006750a0` | `—` | `0x6750a0` |
| `FUN_00675300` | `—` | `0x675300` |
| `FUN_00676550` | `—` | `0x676550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004075a5` | `—` | `0x4075a5` | `0x594971` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x675129` | FUN_006750a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67513a` | FUN_006750a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67514a` | FUN_006750a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675181` | FUN_006750a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6751ae` | FUN_006750a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6751ef` | FUN_006750a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67520a` | FUN_006750a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67532e` | FUN_00675300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676582` | FUN_00676550 | — | UNCONDITIONAL_CALL | Yes | Yes |
