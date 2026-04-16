# Function: `thunk_FUN_01563560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421120` |
| **Signature** | `undefined thunk_FUN_01563560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01563560` @ `0x1563560` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x421120\n0x1563568"]
    BB1["Block 1\n0x156356a\n0x156356a"]
    BB2["Block 2\n0x156356f\n0x1563572"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421120 | 0x1563568 | 0 | 2 |
| 1 | 0x156356a | 0x156356a | 1 | 1 |
| 2 | 0x156356f | 0x1563572 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01563560["thunk_FUN_01563560"]
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> thunk_FUN_01563560
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00430056` | `—` | `0x430056` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1469990` | `eh_vector_destructor_iterator' | — | DATA | No | Yes |
| `0x431f18` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1563560` | FUN_01563560 | thunk_FUN_01563560 | — | UNCONDITIONAL_JUMP | No | Yes |
