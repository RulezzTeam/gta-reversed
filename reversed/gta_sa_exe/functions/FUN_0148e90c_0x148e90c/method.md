# Function: `FUN_0148e90c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148e90c` |
| **Signature** | `undefined FUN_0148e90c(void)` |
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
    BB0["Block 0\n0x148e90c\n0x148e98b"]
    BB1["Block 1\n0x148e98b\n0x148e98b"]
    BB2["Block 2\n0x148e98d\n0x148e994"]
    BB3["Block 3\n0x148e996\n0x148e9a1"]
    BB4["Block 4\n0x148e9aa\n0x148e9c2"]
    BB5["Block 5\n0x148e9c4\n0x148e9c6"]
    BB6["Block 6\n0x148e9fc\n0x148ea03"]
    BB7["Block 7\n0x148e9c8\n0x148e9ca"]
    BB8["Block 8\n0x148e9f3\n0x148e9fb"]
    BB9["Block 9\n0x148e9cc\n0x148e9d2"]
    BB10["Block 10\n0x148e9e6\n0x148e9f2"]
    BB11["Block 11\n0x148e9d4\n0x148e9da"]
    BB12["Block 12\n0x148e9de\n0x148e9e5"]
    BB13["Block 13\n0x148e9a5\n0x148e9a7"]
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
| 0 | 0x148e90c | 0x148e98b | 0 | 1 |
| 1 | 0x148e98b | 0x148e98b | 2 | 2 |
| 2 | 0x148e98d | 0x148e994 | 1 | 2 |
| 3 | 0x148e996 | 0x148e9a1 | 1 | 1 |
| 4 | 0x148e9aa | 0x148e9c2 | 2 | 2 |
| 5 | 0x148e9c4 | 0x148e9c6 | 1 | 2 |
| 6 | 0x148e9fc | 0x148ea03 | 2 | 0 |
| 7 | 0x148e9c8 | 0x148e9ca | 1 | 2 |
| 8 | 0x148e9f3 | 0x148e9fb | 1 | 0 |
| 9 | 0x148e9cc | 0x148e9d2 | 1 | 2 |
| 10 | 0x148e9e6 | 0x148e9f2 | 1 | 0 |
| 11 | 0x148e9d4 | 0x148e9da | 1 | 2 |
| 12 | 0x148e9de | 0x148e9e5 | 1 | 0 |
| 13 | 0x148e9a5 | 0x148e9a7 | 2 | 1 |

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
| parameter | param_1 | uint * |
| parameter | param_2 | uint * |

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
    FUN_0148e90c["FUN_0148e90c"]
    FUN_014880ec_caller["FUN_014880ec"]
    FUN_014880ec_caller --> FUN_0148e90c
    __setenvp_caller["__setenvp"]
    __setenvp_caller --> FUN_0148e90c
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> FUN_0148e90c
    exception_caller["exception"]
    exception_caller --> FUN_0148e90c
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> FUN_0148e90c
    exception_caller["exception"]
    exception_caller --> FUN_0148e90c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014880ec` | `—` | `0x14880ec` |
| `__setenvp` | `—` | `0x14914e9` |
| `__NMSG_WRITE` | `—` | `0x1491af4` |
| `exception` | `exception` | `0x148f8ec` |
| `___security_error_handler` | `—` | `0x1492771` |
| `exception` | `exception` | `0x148f929` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f914` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148f95d` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14881a2` | FUN_014880ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1492808` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1492868` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491b88` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491bef` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491565` | __setenvp | — | UNCONDITIONAL_CALL | Yes | Yes |
