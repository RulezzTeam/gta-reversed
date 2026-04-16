# Function: `thunk_FUN_00403927`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734ea0` |
| **Signature** | `undefined thunk_FUN_00403927(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00403927` @ `0x403927` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x734ea1\n0x734ea1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734ea1 | 0x734ea1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403927, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00403927["thunk_FUN_00403927"]
    FUN_007273d0_caller["FUN_007273d0"]
    FUN_007273d0_caller --> thunk_FUN_00403927
    FUN_00701780_caller["FUN_00701780"]
    FUN_00701780_caller --> thunk_FUN_00403927
    FUN_0070cf20_caller["FUN_0070cf20"]
    FUN_0070cf20_caller --> thunk_FUN_00403927
    FUN_00705790_caller["FUN_00705790"]
    FUN_00705790_caller --> thunk_FUN_00403927
    FUN_00403927_callee["FUN_00403927"]
    thunk_FUN_00403927 -->|"call"| FUN_00403927_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007273d0` | `—` | `0x7273d0` |
| `FUN_00701780` | `—` | `0x701780` |
| `FUN_0070cf20` | `—` | `0x70cf20` |
| `FUN_00705790` | `—` | `0x705790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403927` | `—` | `0x403927` | `0x734ea1` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70cf62` | FUN_0070cf20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cf9b` | FUN_0070cf20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7273ff` | FUN_007273d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726284` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701fe9` | FUN_00701780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7058bc` | FUN_00705790 | — | UNCONDITIONAL_CALL | Yes | Yes |
