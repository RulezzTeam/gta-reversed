# Function: `thunk_FUN_01562530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x474730` |
| **Signature** | `undefined thunk_FUN_01562530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01562530` @ `0x1562530` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x474730\n0x156253d"]
    BB1["Block 1\n0x156253f\n0x1562549"]
    BB2["Block 2\n0x156254b\n0x156254b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x474730 | 0x156253d | 0 | 1 |
| 1 | 0x156253f | 0x1562549 | 2 | 2 |
| 2 | 0x156254b | 0x156254b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000004, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01562530["thunk_FUN_01562530"]
    FUN_00468d5d_caller["FUN_00468d5d"]
    FUN_00468d5d_caller --> thunk_FUN_01562530
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468d5d` | `—` | `0x468d5d` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46929f` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1562530` | FUN_01562530 | thunk_FUN_01562530 | — | UNCONDITIONAL_JUMP | No | Yes |
