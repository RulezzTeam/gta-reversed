# Function: `FUN_014b133c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b133c` |
| **Signature** | `undefined FUN_014b133c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x14b133c\n0x14b1347"]
    BB1["Block 1\n0x14b1347\n0x14b1347"]
    BB2["Block 2\n0x14b1349\n0x14b1350"]
    BB3["Block 3\n0x14b135c\n0x14b1372"]
    BB4["Block 4\n0x14b1374\n0x14b1379"]
    BB5["Block 5\n0x14b137b\n0x14b137d"]
    BB6["Block 6\n0x14b1399\n0x14b139c"]
    BB7["Block 7\n0x14b137f\n0x14b1384"]
    BB8["Block 8\n0x14b1394\n0x14b1397"]
    BB9["Block 9\n0x14b1386\n0x14b138b"]
    BB10["Block 10\n0x14b138f\n0x14b1392"]
    BB11["Block 11\n0x14b13ab\n0x14b13ab"]
    BB12["Block 12\n0x14b13ad\n0x14b13b4"]
    BB13["Block 13\n0x14b13b6\n0x14b13c1"]
    BB14["Block 14\n0x14b13ca\n0x14b13e2"]
    BB15["Block 15\n0x14b13e4\n0x14b13e6"]
    BB16["Block 16\n0x14b141c\n0x14b1423"]
    BB17["Block 17\n0x14b13e8\n0x14b13ea"]
    BB18["Block 18\n0x14b1413\n0x14b141b"]
    BB19["Block 19\n0x14b13ec\n0x14b13f2"]
    BB20["Block 20\n0x14b1406\n0x14b1412"]
    BB21["Block 21\n0x14b13f4\n0x14b13fa"]
    BB22["Block 22\n0x14b13fe\n0x14b1405"]
    BB23["Block 23\n0x14b13c5\n0x14b13c7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB3
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"fallthrough"| BB11
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b133c | 0x14b1347 | 0 | 1 |
| 1 | 0x14b1347 | 0x14b1347 | 2 | 2 |
| 2 | 0x14b1349 | 0x14b1350 | 1 | 2 |
| 3 | 0x14b135c | 0x14b1372 | 3 | 2 |
| 4 | 0x14b1374 | 0x14b1379 | 1 | 2 |
| 5 | 0x14b137b | 0x14b137d | 1 | 2 |
| 6 | 0x14b1399 | 0x14b139c | 1 | 1 |
| 7 | 0x14b137f | 0x14b1384 | 1 | 2 |
| 8 | 0x14b1394 | 0x14b1397 | 1 | 1 |
| 9 | 0x14b1386 | 0x14b138b | 1 | 2 |
| 10 | 0x14b138f | 0x14b1392 | 2 | 1 |
| 11 | 0x14b13ab | 0x14b13ab | 5 | 2 |
| 12 | 0x14b13ad | 0x14b13b4 | 1 | 2 |
| 13 | 0x14b13b6 | 0x14b13c1 | 1 | 1 |
| 14 | 0x14b13ca | 0x14b13e2 | 2 | 2 |
| 15 | 0x14b13e4 | 0x14b13e6 | 1 | 2 |
| 16 | 0x14b141c | 0x14b1423 | 2 | 0 |
| 17 | 0x14b13e8 | 0x14b13ea | 1 | 2 |
| 18 | 0x14b1413 | 0x14b141b | 1 | 0 |
| 19 | 0x14b13ec | 0x14b13f2 | 1 | 2 |
| 20 | 0x14b1406 | 0x14b1412 | 1 | 0 |
| 21 | 0x14b13f4 | 0x14b13fa | 1 | 2 |
| 22 | 0x14b13fe | 0x14b1405 | 1 | 0 |
| 23 | 0x14b13c5 | 0x14b13c7 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `puVar3` | local | 9 |
| `puVar5` | local | 9 |
| `uVar2` | local | 1 |
| `uVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |
| parameter | param_2 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000007a, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000008e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000008a, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000086, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014b133c["FUN_014b133c"]
    FUN_014afedc_caller["FUN_014afedc"]
    FUN_014afedc_caller --> FUN_014b133c
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> FUN_014b133c
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> FUN_014b133c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014afedc` | `—` | `0x14afedc` |
| `__NMSG_WRITE` | `—` | `0x14b2de9` |
| `___security_error_handler` | `—` | `0x14b56bf` |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b57c2` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b57cd` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b57d4` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b57db` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b57e7` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aff0b` | FUN_014afedc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aff86` | FUN_014afedc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aff97` | FUN_014afedc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14affa7` | FUN_014afedc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14affb8` | FUN_014afedc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b2eeb` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b2ef6` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b2f02` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
