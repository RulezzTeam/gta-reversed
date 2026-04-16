# Function: `FUN_0074f4e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74f4e0` |
| **Signature** | `undefined FUN_0074f4e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x74f4e0\n0x74f4fd"]
    BB1["Block 1\n0x74f4fd\n0x74f4fd"]
    BB2["Block 2\n0x74f506\n0x74f50d"]
    BB3["Block 3\n0x74f529\n0x74f52c"]
    BB4["Block 4\n0x74f52e\n0x74f531"]
    BB5["Block 5\n0x74f53e\n0x74f547"]
    BB6["Block 6\n0x74f533\n0x74f535"]
    BB7["Block 7\n0x74f537\n0x74f53c"]
    BB8["Block 8\n0x74f54b\n0x74f54d"]
    BB9["Block 9\n0x74f50f\n0x74f511"]
    BB10["Block 10\n0x74f513\n0x74f51a"]
    BB11["Block 11\n0x74f51c\n0x74f528"]
    BB12["Block 12\n0x74f54f\n0x74f553"]
    BB13["Block 13\n0x74f555\n0x74f560"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB13
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB4
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74f4e0 | 0x74f4fd | 0 | 1 |
| 1 | 0x74f4fd | 0x74f4fd | 2 | 2 |
| 2 | 0x74f506 | 0x74f50d | 1 | 2 |
| 3 | 0x74f529 | 0x74f52c | 1 | 1 |
| 4 | 0x74f52e | 0x74f531 | 2 | 2 |
| 5 | 0x74f53e | 0x74f547 | 1 | 1 |
| 6 | 0x74f533 | 0x74f535 | 1 | 2 |
| 7 | 0x74f537 | 0x74f53c | 1 | 1 |
| 8 | 0x74f54b | 0x74f54d | 2 | 2 |
| 9 | 0x74f50f | 0x74f511 | 1 | 2 |
| 10 | 0x74f513 | 0x74f51a | 1 | 2 |
| 11 | 0x74f51c | 0x74f528 | 2 | 0 |
| 12 | 0x74f54f | 0x74f553 | 3 | 1 |
| 13 | 0x74f555 | 0x74f560 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 5 |
| `param_1` | param | 1 |
| `piVar3` | local | 4 |
| `piVar4` | local | 3 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074f4e0["FUN_0074f4e0"]
    FUN_00750f00_caller["FUN_00750f00"]
    FUN_00750f00_caller --> FUN_0074f4e0
    FUN_007641c0_caller["FUN_007641c0"]
    FUN_007641c0_caller --> FUN_0074f4e0
    FUN_00750ea0_caller["FUN_00750ea0"]
    FUN_00750ea0_caller --> FUN_0074f4e0
    FUN_00763f20_caller["FUN_00763f20"]
    FUN_00763f20_caller --> FUN_0074f4e0
    FUN_00750ed0_caller["FUN_00750ed0"]
    FUN_00750ed0_caller --> FUN_0074f4e0
    FUN_007645c0_caller["FUN_007645c0"]
    FUN_007645c0_caller --> FUN_0074f4e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00750f00` | `—` | `0x750f00` |
| `FUN_007641c0` | `—` | `0x7641c0` |
| `FUN_00750ea0` | `—` | `0x750ea0` |
| `FUN_00763f20` | `—` | `0x763f20` |
| `FUN_00750ed0` | `—` | `0x750ed0` |
| `FUN_007645c0` | `—` | `0x7645c0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x763f32` | FUN_00763f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7641d2` | FUN_007641c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7645d9` | FUN_007645c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750ea6` | FUN_00750ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750ed7` | FUN_00750ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750f06` | FUN_00750f00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_0074f4e0 | — | READ | Yes | Yes |
