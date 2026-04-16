# Function: `thunk_FUN_015699c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x443f80` |
| **Signature** | `undefined thunk_FUN_015699c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015699c0` @ `0x15699c0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x443f80\n0x15699c8"]
    BB1["Block 1\n0x15699ca\n0x15699e1"]
    BB2["Block 2\n0x15699e2\n0x15699ea"]
    BB3["Block 3\n0x15699ec\n0x15699f0"]
    BB4["Block 4\n0x15699f6\n0x1569a12"]
    BB5["Block 5\n0x1569a14\n0x1569a17"]
    BB6["Block 6\n0x1569a19\n0x1569a1c"]
    BB7["Block 7\n0x1569a1d\n0x1569a20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x443f80 | 0x15699c8 | 0 | 2 |
| 1 | 0x15699ca | 0x15699e1 | 1 | 0 |
| 2 | 0x15699e2 | 0x15699ea | 1 | 2 |
| 3 | 0x15699ec | 0x15699f0 | 1 | 2 |
| 4 | 0x15699f6 | 0x1569a12 | 2 | 2 |
| 5 | 0x1569a14 | 0x1569a17 | 1 | 2 |
| 6 | 0x1569a19 | 0x1569a1c | 2 | 0 |
| 7 | 0x1569a1d | 0x1569a20 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015699c0["thunk_FUN_015699c0"]
    FUN_00446050_caller["FUN_00446050"]
    FUN_00446050_caller --> thunk_FUN_015699c0
    FUN_00586650_caller["FUN_00586650"]
    FUN_00586650_caller --> thunk_FUN_015699c0
    FUN_00572440_caller["FUN_00572440"]
    FUN_00572440_caller --> thunk_FUN_015699c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446050` | `—` | `0x446050` |
| `FUN_00586650` | `—` | `0x586650` |
| `FUN_00572440` | `—` | `0x572440` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5724f9` | FUN_00572440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4460a0` | FUN_00446050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5866f7` | FUN_00586650 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15699c0` | FUN_015699c0 | thunk_FUN_015699c0 | — | UNCONDITIONAL_JUMP | No | Yes |
