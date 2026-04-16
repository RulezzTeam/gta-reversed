# Function: `thunk_FUN_01567170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43d2f0` |
| **Signature** | `undefined thunk_FUN_01567170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01567170` @ `0x1567170` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x43d2f0\n0x156717a"]
    BB1["Block 1\n0x156717c\n0x1567180"]
    BB2["Block 2\n0x1567182\n0x156718f"]
    BB3["Block 3\n0x1567191\n0x1567197"]
    BB4["Block 4\n0x1567199\n0x156719f"]
    BB5["Block 5\n0x15671a1\n0x15671a7"]
    BB6["Block 6\n0x15671a9\n0x15671af"]
    BB7["Block 7\n0x15671b1\n0x15671b9"]
    BB8["Block 8\n0x15671bb\n0x15671be"]
    BB9["Block 9\n0x15671c3\n0x15671c5"]
    BB10["Block 10\n0x15671c0\n0x15671c2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43d2f0 | 0x156717a | 0 | 2 |
| 1 | 0x156717c | 0x1567180 | 1 | 2 |
| 2 | 0x1567182 | 0x156718f | 2 | 2 |
| 3 | 0x1567191 | 0x1567197 | 1 | 2 |
| 4 | 0x1567199 | 0x156719f | 1 | 2 |
| 5 | 0x15671a1 | 0x15671a7 | 1 | 2 |
| 6 | 0x15671a9 | 0x15671af | 1 | 2 |
| 7 | 0x15671b1 | 0x15671b9 | 5 | 2 |
| 8 | 0x15671bb | 0x15671be | 1 | 2 |
| 9 | 0x15671c3 | 0x15671c5 | 4 | 0 |
| 10 | 0x15671c0 | 0x15671c2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01567170["thunk_FUN_01567170"]
    FUN_0073e240_caller["FUN_0073e240"]
    FUN_0073e240_caller --> thunk_FUN_01567170
    FUN_0043dcd0_caller["FUN_0043dcd0"]
    FUN_0043dcd0_caller --> thunk_FUN_01567170
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073e240` | `—` | `0x73e240` |
| `FUN_0043dcd0` | `—` | `0x43dcd0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73e2ed` | FUN_0073e240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43de06` | FUN_0043dcd0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1567170` | FUN_01567170 | thunk_FUN_01567170 | — | UNCONDITIONAL_JUMP | No | Yes |
