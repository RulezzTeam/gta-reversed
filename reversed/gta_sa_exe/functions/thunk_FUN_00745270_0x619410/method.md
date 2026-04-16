# Function: `thunk_FUN_00745270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x619410` |
| **Signature** | `undefined thunk_FUN_00745270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00745270` @ `0x745270` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x619410\n0x7452a5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x619410 | 0x7452a5 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar1` | local | 1 |
| `tStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858318, 8) |
| call_arg | callee: (ram, 0x858314, 8) |
| call_arg | callee: (ram, 0x858310, 8) |
| call_arg | callee: (ram, 0x85830c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00745270["thunk_FUN_00745270"]
    FUN_00590d00_caller["FUN_00590d00"]
    FUN_00590d00_caller --> thunk_FUN_00745270
    FUN_00590320_caller["FUN_00590320"]
    FUN_00590320_caller --> thunk_FUN_00745270
    FUN_00590370_caller["FUN_00590370"]
    FUN_00590370_caller --> thunk_FUN_00745270
    FUN_005902b0_caller["FUN_005902b0"]
    FUN_005902b0_caller --> thunk_FUN_00745270
    FUN_005617c0_caller["FUN_005617c0"]
    FUN_005617c0_caller --> thunk_FUN_00745270
    None_callee[""]
    thunk_FUN_00745270 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_00745270 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_00745270 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_00745270 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00590d00` | `—` | `0x590d00` |
| `FUN_00590320` | `—` | `0x590320` |
| `FUN_00590370` | `—` | `0x590370` |
| `FUN_005902b0` | `—` | `0x5902b0` |
| `FUN_005617c0` | `—` | `0x5617c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858318` | `—` | `0x858318` | `0x74527b` | No | No |  |
| `0x858314` | `—` | `0x858314` | `0x745286` | No | No |  |
| `0x858310` | `—` | `0x858310` | `0x74528c` | No | No |  |
| `0x85830c` | `—` | `0x85830c` | `0x745299` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59033f` | FUN_00590320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590d45` | FUN_00590d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59049b` | FUN_00590370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5902d8` | FUN_005902b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5617c0` | FUN_005617c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x745270` | FUN_00745270 | thunk_FUN_00745270 | — | UNCONDITIONAL_JUMP | No | Yes |
