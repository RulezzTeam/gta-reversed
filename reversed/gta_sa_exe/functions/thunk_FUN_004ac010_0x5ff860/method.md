# Function: `thunk_FUN_004ac010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff860` |
| **Signature** | `undefined thunk_FUN_004ac010(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004ac010` @ `0x4ac010` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ac010\n0x5ff860"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ac010 | 0x5ff860 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004ac010["thunk_FUN_004ac010"]
    FUN_00602be0_caller["FUN_00602be0"]
    FUN_00602be0_caller --> thunk_FUN_004ac010
    Unwind_0083eae8_caller["Unwind@0083eae8"]
    Unwind_0083eae8_caller --> thunk_FUN_004ac010
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00602be0` | `—` | `0x602be0` |
| `Unwind@0083eae8` | `—` | `0x83eae8` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83eaeb` | Unwind@0083eae8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602be3` | FUN_00602be0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4ac010` | FUN_004ac010 | thunk_FUN_004ac010 | — | UNCONDITIONAL_JUMP | No | Yes |
