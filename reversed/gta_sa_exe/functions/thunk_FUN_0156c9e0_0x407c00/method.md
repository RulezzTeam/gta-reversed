# Function: `thunk_FUN_0156c9e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407c00` |
| **Signature** | `undefined thunk_FUN_0156c9e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156c9e0` @ `0x156c9e0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x407c00\n0x156c9fb"]
    BB1["Block 1\n0x156c9fd\n0x156c9fd"]
    BB2["Block 2\n0x156ca00\n0x156ca11"]
    BB3["Block 3\n0x156ca1e\n0x156ca26"]
    BB4["Block 4\n0x156ca13\n0x156ca17"]
    BB5["Block 5\n0x156ca19\n0x156ca19"]
    BB6["Block 6\n0x156ca1c\n0x156ca1d"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407c00 | 0x156c9fb | 0 | 2 |
| 1 | 0x156c9fd | 0x156c9fd | 1 | 1 |
| 2 | 0x156ca00 | 0x156ca11 | 2 | 2 |
| 3 | 0x156ca1e | 0x156ca26 | 1 | 0 |
| 4 | 0x156ca13 | 0x156ca17 | 1 | 2 |
| 5 | 0x156ca19 | 0x156ca19 | 1 | 1 |
| 6 | 0x156ca1c | 0x156ca1d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156c9e0["thunk_FUN_0156c9e0"]
    FUN_00615970_caller["FUN_00615970"]
    FUN_00615970_caller --> thunk_FUN_0156c9e0
    FUN_005ddc60_caller["FUN_005ddc60"]
    FUN_005ddc60_caller --> thunk_FUN_0156c9e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00615970` | `—` | `0x615970` |
| `FUN_005ddc60` | `—` | `0x5ddc60` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x615ba9` | FUN_00615970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615bbb` | FUN_00615970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddca8` | FUN_005ddc60 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156c9e0` | FUN_0156c9e0 | thunk_FUN_0156c9e0 | — | UNCONDITIONAL_JUMP | No | Yes |
