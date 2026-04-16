# Function: `FUN_014b132c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b132c` |
| **Signature** | `undefined FUN_014b132c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x14b132c\n0x14b13ab"]
    BB1["Block 1\n0x14b13ab\n0x14b13ab"]
    BB2["Block 2\n0x14b13ad\n0x14b13b4"]
    BB3["Block 3\n0x14b13b6\n0x14b13c1"]
    BB4["Block 4\n0x14b13ca\n0x14b13e2"]
    BB5["Block 5\n0x14b13e4\n0x14b13e6"]
    BB6["Block 6\n0x14b141c\n0x14b1423"]
    BB7["Block 7\n0x14b13e8\n0x14b13ea"]
    BB8["Block 8\n0x14b1413\n0x14b141b"]
    BB9["Block 9\n0x14b13ec\n0x14b13f2"]
    BB10["Block 10\n0x14b1406\n0x14b1412"]
    BB11["Block 11\n0x14b13f4\n0x14b13fa"]
    BB12["Block 12\n0x14b13fe\n0x14b1405"]
    BB13["Block 13\n0x14b13c5\n0x14b13c7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b132c | 0x14b13ab | 0 | 1 |
| 1 | 0x14b13ab | 0x14b13ab | 2 | 2 |
| 2 | 0x14b13ad | 0x14b13b4 | 1 | 2 |
| 3 | 0x14b13b6 | 0x14b13c1 | 1 | 1 |
| 4 | 0x14b13ca | 0x14b13e2 | 2 | 2 |
| 5 | 0x14b13e4 | 0x14b13e6 | 1 | 2 |
| 6 | 0x14b141c | 0x14b1423 | 2 | 0 |
| 7 | 0x14b13e8 | 0x14b13ea | 1 | 2 |
| 8 | 0x14b1413 | 0x14b141b | 1 | 0 |
| 9 | 0x14b13ec | 0x14b13f2 | 1 | 2 |
| 10 | 0x14b1406 | 0x14b1412 | 1 | 0 |
| 11 | 0x14b13f4 | 0x14b13fa | 1 | 2 |
| 12 | 0x14b13fe | 0x14b1405 | 1 | 0 |
| 13 | 0x14b13c5 | 0x14b13c7 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `puVar4` | local | 6 |
| `uVar2` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002f, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000043, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000003f, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000003b, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014b132c["FUN_014b132c"]
    FUN_014afedc_caller["FUN_014afedc"]
    FUN_014afedc_caller --> FUN_014b132c
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> FUN_014b132c
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> FUN_014b132c
    FUN_014afe7c_caller["FUN_014afe7c"]
    FUN_014afe7c_caller --> FUN_014b132c
    exception_caller["exception"]
    exception_caller --> FUN_014b132c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014afedc` | `—` | `0x14afedc` |
| `__NMSG_WRITE` | `—` | `0x14b2de9` |
| `___security_error_handler` | `—` | `0x14b56bf` |
| `FUN_014afe7c` | `—` | `0x14afe7c` |
| `exception` | `exception` | `0x14b0f24` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b5756` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b57b6` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14afef8` | FUN_014afedc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14afeaa` | FUN_014afe7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14afebd` | FUN_014afe7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b0f58` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b2e7d` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b2ee4` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
