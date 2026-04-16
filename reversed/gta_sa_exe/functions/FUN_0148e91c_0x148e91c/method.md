# Function: `FUN_0148e91c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148e91c` |
| **Signature** | `undefined FUN_0148e91c(void)` |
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
    BB0["Block 0\n0x148e91c\n0x148e927"]
    BB1["Block 1\n0x148e927\n0x148e927"]
    BB2["Block 2\n0x148e929\n0x148e930"]
    BB3["Block 3\n0x148e93c\n0x148e952"]
    BB4["Block 4\n0x148e954\n0x148e959"]
    BB5["Block 5\n0x148e95b\n0x148e95d"]
    BB6["Block 6\n0x148e979\n0x148e97c"]
    BB7["Block 7\n0x148e95f\n0x148e964"]
    BB8["Block 8\n0x148e974\n0x148e977"]
    BB9["Block 9\n0x148e966\n0x148e96b"]
    BB10["Block 10\n0x148e96f\n0x148e972"]
    BB11["Block 11\n0x148e98b\n0x148e98b"]
    BB12["Block 12\n0x148e98d\n0x148e994"]
    BB13["Block 13\n0x148e996\n0x148e9a1"]
    BB14["Block 14\n0x148e9aa\n0x148e9c2"]
    BB15["Block 15\n0x148e9c4\n0x148e9c6"]
    BB16["Block 16\n0x148e9fc\n0x148ea03"]
    BB17["Block 17\n0x148e9c8\n0x148e9ca"]
    BB18["Block 18\n0x148e9f3\n0x148e9fb"]
    BB19["Block 19\n0x148e9cc\n0x148e9d2"]
    BB20["Block 20\n0x148e9e6\n0x148e9f2"]
    BB21["Block 21\n0x148e9d4\n0x148e9da"]
    BB22["Block 22\n0x148e9de\n0x148e9e5"]
    BB23["Block 23\n0x148e9a5\n0x148e9a7"]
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
| 0 | 0x148e91c | 0x148e927 | 0 | 1 |
| 1 | 0x148e927 | 0x148e927 | 2 | 2 |
| 2 | 0x148e929 | 0x148e930 | 1 | 2 |
| 3 | 0x148e93c | 0x148e952 | 3 | 2 |
| 4 | 0x148e954 | 0x148e959 | 1 | 2 |
| 5 | 0x148e95b | 0x148e95d | 1 | 2 |
| 6 | 0x148e979 | 0x148e97c | 1 | 1 |
| 7 | 0x148e95f | 0x148e964 | 1 | 2 |
| 8 | 0x148e974 | 0x148e977 | 1 | 1 |
| 9 | 0x148e966 | 0x148e96b | 1 | 2 |
| 10 | 0x148e96f | 0x148e972 | 2 | 1 |
| 11 | 0x148e98b | 0x148e98b | 5 | 2 |
| 12 | 0x148e98d | 0x148e994 | 1 | 2 |
| 13 | 0x148e996 | 0x148e9a1 | 1 | 1 |
| 14 | 0x148e9aa | 0x148e9c2 | 2 | 2 |
| 15 | 0x148e9c4 | 0x148e9c6 | 1 | 2 |
| 16 | 0x148e9fc | 0x148ea03 | 2 | 0 |
| 17 | 0x148e9c8 | 0x148e9ca | 1 | 2 |
| 18 | 0x148e9f3 | 0x148e9fb | 1 | 0 |
| 19 | 0x148e9cc | 0x148e9d2 | 1 | 2 |
| 20 | 0x148e9e6 | 0x148e9f2 | 1 | 0 |
| 21 | 0x148e9d4 | 0x148e9da | 1 | 2 |
| 22 | 0x148e9de | 0x148e9e5 | 1 | 0 |
| 23 | 0x148e9a5 | 0x148e9a7 | 2 | 1 |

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
    FUN_0148e91c["FUN_0148e91c"]
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> FUN_0148e91c
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> FUN_0148e91c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__NMSG_WRITE` | `—` | `0x1491af4` |
| `___security_error_handler` | `—` | `0x1492771` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1492874` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x149287f` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1492886` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x149288d` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1492899` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491bf6` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491c01` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491c0d` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
