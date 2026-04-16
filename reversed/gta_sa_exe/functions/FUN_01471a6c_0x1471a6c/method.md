# Function: `FUN_01471a6c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1471a6c` |
| **Signature** | `undefined FUN_01471a6c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x1471a6c\n0x1471a9f"]
    BB1["Block 1\n0x1471a9f\n0x1471a9f"]
    BB2["Block 2\n0x1471aa1\n0x1471aaa"]
    BB3["Block 3\n0x1471aac\n0x1471abd"]
    BB4["Block 4\n0x1471ac3\n0x1471adc"]
    BB5["Block 5\n0x1471ade\n0x1471af7"]
    BB6["Block 6\n0x1471afa\n0x1471b03"]
    BB7["Block 7\n0x1471b05\n0x1471b11"]
    BB8["Block 8\n0x1471b15\n0x1471b1e"]
    BB9["Block 9\n0x1471b20\n0x1471b23"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1471a6c | 0x1471a9f | 0 | 1 |
| 1 | 0x1471a9f | 0x1471a9f | 2 | 2 |
| 2 | 0x1471aa1 | 0x1471aaa | 1 | 2 |
| 3 | 0x1471aac | 0x1471abd | 1 | 1 |
| 4 | 0x1471ac3 | 0x1471adc | 2 | 2 |
| 5 | 0x1471ade | 0x1471af7 | 1 | 1 |
| 6 | 0x1471afa | 0x1471b03 | 2 | 2 |
| 7 | 0x1471b05 | 0x1471b11 | 1 | 2 |
| 8 | 0x1471b15 | 0x1471b1e | 1 | 1 |
| 9 | 0x1471b20 | 0x1471b23 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `pcStack_8` | local | 3 |
| `pvVar3` | local | 1 |
| `sVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x1467ba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| global_write | addr: (stack, 0xfffffffffffffff8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01471a6c["FUN_01471a6c"]
    FUN_01471b2c_caller["FUN_01471b2c"]
    FUN_01471b2c_caller --> FUN_01471a6c
    FUN_01471b8c_caller["FUN_01471b8c"]
    FUN_01471b8c_caller --> FUN_01471a6c
    _strlen_callee["_strlen"]
    FUN_01471a6c -->|"call"| _strlen_callee
    operator_new_callee["operator_new"]
    FUN_01471a6c -->|"call"| operator_new_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    FUN_01471a6c -->|"call"| FUN_01467d9c_callee
    _strlen_callee["_strlen"]
    FUN_01471a6c -->|"call"| _strlen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01471b2c` | `—` | `0x1471b2c` |
| `FUN_01471b8c` | `—` | `0x1471b8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x1467d0c` | `0x1471a79` | No | No |  |
| `operator_new` | `—` | `0x1467ba0` | `0x1471a85` | No | Yes | operator_new |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1471ace` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x1471ae5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1471b47` | FUN_01471b2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471bb1` | FUN_01471b8c | — | UNCONDITIONAL_CALL | Yes | Yes |
