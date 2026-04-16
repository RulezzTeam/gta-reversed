# Function: `thunk_FUN_0156c780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4212c0` |
| **Signature** | `undefined thunk_FUN_0156c780(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156c780` @ `0x156c780` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4212c0\n0x156c78c"]
    BB1["Block 1\n0x156c78e\n0x156c792"]
    BB2["Block 2\n0x156c797\n0x156c79c"]
    BB3["Block 3\n0x156c794\n0x156c796"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4212c0 | 0x156c78c | 0 | 2 |
| 1 | 0x156c78e | 0x156c792 | 1 | 2 |
| 2 | 0x156c797 | 0x156c79c | 2 | 0 |
| 3 | 0x156c794 | 0x156c796 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156c780["thunk_FUN_0156c780"]
    FUN_00426bc0_caller["FUN_00426bc0"]
    FUN_00426bc0_caller --> thunk_FUN_0156c780
    FUN_0059f840_caller["FUN_0059f840"]
    FUN_0059f840_caller --> thunk_FUN_0156c780
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00426bc0` | `—` | `0x426bc0` |
| `FUN_0059f840` | `—` | `0x59f840` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59fa61` | FUN_0059f840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426c57` | FUN_00426bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156c780` | FUN_0156c780 | thunk_FUN_0156c780 | — | UNCONDITIONAL_JUMP | No | Yes |
