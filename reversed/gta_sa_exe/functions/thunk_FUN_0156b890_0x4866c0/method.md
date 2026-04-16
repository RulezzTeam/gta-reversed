# Function: `thunk_FUN_0156b890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4866c0` |
| **Signature** | `undefined thunk_FUN_0156b890(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156b890` @ `0x156b890` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4866c0\n0x156b896"]
    BB1["Block 1\n0x156b898\n0x156b8a1"]
    BB2["Block 2\n0x156b8a3\n0x156b8a6"]
    BB3["Block 3\n0x156b8ed\n0x156b8ed"]
    BB4["Block 4\n0x156b8a8\n0x156b8e6"]
    BB5["Block 5\n0x156b8ed\n0x156b8ed"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4866c0 | 0x156b896 | 0 | 2 |
| 1 | 0x156b898 | 0x156b8a1 | 1 | 2 |
| 2 | 0x156b8a3 | 0x156b8a6 | 1 | 2 |
| 3 | 0x156b8ed | 0x156b8ed | 1 | 0 |
| 4 | 0x156b8a8 | 0x156b8e6 | 2 | 1 |
| 5 | 0x156b8ed | 0x156b8ed | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156b890["thunk_FUN_0156b890"]
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> thunk_FUN_0156b890
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468560` | `—` | `0x468560` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47d7a7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468b5d` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156b890` | FUN_0156b890 | thunk_FUN_0156b890 | — | UNCONDITIONAL_JUMP | No | Yes |
