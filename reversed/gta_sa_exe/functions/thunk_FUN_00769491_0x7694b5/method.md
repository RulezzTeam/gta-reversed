# Function: `thunk_FUN_00769491`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7694b5` |
| **Signature** | `undefined thunk_FUN_00769491(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00769491` @ `0x769491` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7694b5\n0x7694b5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7694b5 | 0x7694b5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x10000005, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00769491["thunk_FUN_00769491"]
    None_callee[""]
    thunk_FUN_00769491 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x10000005, 4)` | `—` | `(unique, 0x10000005, 4)` | `0x7694b5` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7695e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7695fb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769619` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7696bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7696d2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7696ec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d751c` | — | thunk_FUN_00769491 | — | INDIRECTION | No | Yes |
| `0x769491` | FUN_00769491 | thunk_FUN_00769491 | — | COMPUTED_JUMP | No | Yes |
