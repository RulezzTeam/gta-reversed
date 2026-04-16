# Function: `thunk_FUN_007693e6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7693f3` |
| **Signature** | `undefined thunk_FUN_007693e6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_007693e6` @ `0x7693e6` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7693f3\n0x7693f3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7693f3 | 0x7693f3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x10000005, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_007693e6["thunk_FUN_007693e6"]
    None_callee[""]
    thunk_FUN_007693e6 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x10000005, 4)` | `—` | `(unique, 0x10000005, 4)` | `0x7693f3` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76b3ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b479` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d7570` | — | thunk_FUN_007693e6 | — | INDIRECTION | No | Yes |
| `0x7693e6` | FUN_007693e6 | thunk_FUN_007693e6 | — | COMPUTED_JUMP | No | Yes |
