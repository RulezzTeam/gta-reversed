# Function: `thunk_FUN_0040593e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x441e10` |
| **Signature** | `undefined thunk_FUN_0040593e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040593e` @ `0x40593e` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x441e11\n0x441e11"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x441e11 | 0x441e11 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40593e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040593e["thunk_FUN_0040593e"]
    FUN_00687f30_caller["FUN_00687f30"]
    FUN_00687f30_caller --> thunk_FUN_0040593e
    FUN_00687530_caller["FUN_00687530"]
    FUN_00687530_caller --> thunk_FUN_0040593e
    FUN_00687c20_caller["FUN_00687c20"]
    FUN_00687c20_caller --> thunk_FUN_0040593e
    FUN_00688a90_caller["FUN_00688a90"]
    FUN_00688a90_caller --> thunk_FUN_0040593e
    FUN_006883d7_caller["FUN_006883d7"]
    FUN_006883d7_caller --> thunk_FUN_0040593e
    FUN_0067d7a0_caller["FUN_0067d7a0"]
    FUN_0067d7a0_caller --> thunk_FUN_0040593e
    FUN_006ad690_caller["FUN_006ad690"]
    FUN_006ad690_caller --> thunk_FUN_0040593e
    FUN_0040593e_callee["FUN_0040593e"]
    thunk_FUN_0040593e -->|"call"| FUN_0040593e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00687f30` | `—` | `0x687f30` |
| `FUN_00687530` | `—` | `0x687530` |
| `FUN_00687c20` | `—` | `0x687c20` |
| `FUN_00688a90` | `—` | `0x688a90` |
| `FUN_006883d7` | `—` | `0x6883d7` |
| `FUN_0067d7a0` | `—` | `0x67d7a0` |
| `FUN_006ad690` | `—` | `0x6ad690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040593e` | `—` | `0x40593e` | `0x441e11` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x688508` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d853` | FUN_0067d7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687678` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687dbe` | FUN_00687c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687e4d` | FUN_00687c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6880ec` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68823d` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6adc52` | FUN_006ad690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6adcc9` | FUN_006ad690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6890b4` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
