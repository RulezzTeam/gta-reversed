# Function: `thunk_FUN_0156fc20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421050` |
| **Signature** | `undefined thunk_FUN_0156fc20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156fc20` @ `0x156fc20` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x421050\n0x156fc28"]
    BB1["Block 1\n0x156fc2a\n0x156fc32"]
    BB2["Block 2\n0x156fc34\n0x156fc4a"]
    BB3["Block 3\n0x156fc51\n0x156fc6d"]
    BB4["Block 4\n0x156fc6f\n0x156fc8a"]
    BB5["Block 5\n0x156fc90\n0x156fc90"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421050 | 0x156fc28 | 0 | 2 |
| 1 | 0x156fc2a | 0x156fc32 | 1 | 2 |
| 2 | 0x156fc34 | 0x156fc4a | 1 | 1 |
| 3 | 0x156fc51 | 0x156fc6d | 2 | 2 |
| 4 | 0x156fc6f | 0x156fc8a | 1 | 1 |
| 5 | 0x156fc90 | 0x156fc90 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156fc20["thunk_FUN_0156fc20"]
    FUN_00425440_caller["FUN_00425440"]
    FUN_00425440_caller --> thunk_FUN_0156fc20
    FUN_004be30b_caller["FUN_004be30b"]
    FUN_004be30b_caller --> thunk_FUN_0156fc20
    FUN_004bd6a0_caller["FUN_004bd6a0"]
    FUN_004bd6a0_caller --> thunk_FUN_0156fc20
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> thunk_FUN_0156fc20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00425440` | `—` | `0x425440` |
| `FUN_004be30b` | `—` | `0x4be30b` |
| `FUN_004bd6a0` | `—` | `0x4bd6a0` |
| `FUN_00604500` | `—` | `0x604500` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bdb57` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be7ad` | FUN_004be30b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425aef` | FUN_00425440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604c62` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604e76` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156fc20` | FUN_0156fc20 | thunk_FUN_0156fc20 | — | UNCONDITIONAL_JUMP | No | Yes |
