# Function: `thunk_FUN_0156d850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40f6e0` |
| **Signature** | `undefined thunk_FUN_0156d850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156d850` @ `0x156d850` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40f6e0\n0x156d863"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40f6e0 | 0x156d863 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156d850["thunk_FUN_0156d850"]
    FUN_00416330_caller["FUN_00416330"]
    FUN_00416330_caller --> thunk_FUN_0156d850
    FUN_00416400_caller["FUN_00416400"]
    FUN_00416400_caller --> thunk_FUN_0156d850
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00416330` | `—` | `0x416330` |
| `FUN_00416400` | `—` | `0x416400` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41640e` | FUN_00416400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416349` | FUN_00416330 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156d850` | FUN_0156d850 | thunk_FUN_0156d850 | — | UNCONDITIONAL_JUMP | No | Yes |
