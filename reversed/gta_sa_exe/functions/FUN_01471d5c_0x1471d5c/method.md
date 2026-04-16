# Function: `FUN_01471d5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1471d5c` |
| **Signature** | `undefined FUN_01471d5c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x1471d5c\n0x1471dca"]
    BB1["Block 1\n0x1471dcc\n0x1471dea"]
    BB2["Block 2\n0x1471dec\n0x1471e10"]
    BB3["Block 3\n0x1471e13\n0x1471e1d"]
    BB4["Block 4\n0x1471e2e\n0x1471e37"]
    BB5["Block 5\n0x1471fbd\n0x1471fd9"]
    BB6["Block 6\n0x1471fdf\n0x1472001"]
    BB7["Block 7\n0x1472003\n0x147200f"]
    BB8["Block 8\n0x1472011\n0x1472024"]
    BB9["Block 9\n0x147204b\n0x1472065"]
    BB10["Block 10\n0x1472026\n0x1472049"]
    BB11["Block 11\n0x1472068\n0x14720c2"]
    BB12["Block 12\n0x14720c7\n0x14720d4"]
    BB13["Block 13\n0x1471e3d\n0x1471e49"]
    BB14["Block 14\n0x1471e4b\n0x1471e5a"]
    BB15["Block 15\n0x1471e5c\n0x1471e68"]
    BB16["Block 16\n0x1471e6e\n0x1471e86"]
    BB17["Block 17\n0x1471e8c\n0x1471e95"]
    BB18["Block 18\n0x1471e9b\n0x1471eb7"]
    BB19["Block 19\n0x1471ebd\n0x1471edf"]
    BB20["Block 20\n0x1471ee1\n0x1471eed"]
    BB21["Block 21\n0x1471eef\n0x1471f02"]
    BB22["Block 22\n0x1471f29\n0x1471f43"]
    BB23["Block 23\n0x1471f04\n0x1471f27"]
    BB24["Block 24\n0x1471f46\n0x1471fa0"]
    BB25["Block 25\n0x1471fa5\n0x1471fb2"]
    BB26["Block 26\n0x1471e1f\n0x1471fb8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1471d5c | 0x1471dca | 0 | 2 |
| 1 | 0x1471dcc | 0x1471dea | 1 | 2 |
| 2 | 0x1471dec | 0x1471e10 | 1 | 1 |
| 3 | 0x1471e13 | 0x1471e1d | 3 | 1 |
| 4 | 0x1471e2e | 0x1471e37 | 2 | 2 |
| 5 | 0x1471fbd | 0x1471fd9 | 1 | 2 |
| 6 | 0x1471fdf | 0x1472001 | 1 | 2 |
| 7 | 0x1472003 | 0x147200f | 1 | 2 |
| 8 | 0x1472011 | 0x1472024 | 1 | 2 |
| 9 | 0x147204b | 0x1472065 | 3 | 1 |
| 10 | 0x1472026 | 0x1472049 | 1 | 1 |
| 11 | 0x1472068 | 0x14720c2 | 2 | 1 |
| 12 | 0x14720c7 | 0x14720d4 | 2 | 0 |
| 13 | 0x1471e3d | 0x1471e49 | 1 | 2 |
| 14 | 0x1471e4b | 0x1471e5a | 1 | 2 |
| 15 | 0x1471e5c | 0x1471e68 | 1 | 1 |
| 16 | 0x1471e6e | 0x1471e86 | 3 | 2 |
| 17 | 0x1471e8c | 0x1471e95 | 1 | 2 |
| 18 | 0x1471e9b | 0x1471eb7 | 1 | 2 |
| 19 | 0x1471ebd | 0x1471edf | 1 | 2 |
| 20 | 0x1471ee1 | 0x1471eed | 1 | 2 |
| 21 | 0x1471eef | 0x1471f02 | 1 | 2 |
| 22 | 0x1471f29 | 0x1471f43 | 3 | 1 |
| 23 | 0x1471f04 | 0x1471f27 | 1 | 1 |
| 24 | 0x1471f46 | 0x1471fa0 | 2 | 1 |
| 25 | 0x1471fa5 | 0x1471fb2 | 2 | 1 |
| 26 | 0x1471e1f | 0x1471fb8 | 3 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_101d` | local | 25 |
| `iStack_102c` | local | 19 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcStack_101c` | local | 20 |
| `pcStack_1024` | local | 23 |
| `pcStack_1028` | local | 23 |
| `puStack_c` | local | 23 |
| `pvStack_10` | local | 24 |
| `sStack_14` | local | 24 |
| `uStack_8` | local | 27 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x147219c, 8) |
| call_arg | callee: (ram, 0x1467e9c, 8) |
| call_arg | callee: (ram, 0x146980c, 8) |
| global_write | addr: (stack, 0xffffffffffffefd8, 4) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x146824c, 8) |
| call_arg | callee: (ram, 0x146824c, 8) |
| call_arg | callee: (ram, 0x1471b2c, 8) |
| call_arg | callee: (ram, 0x147212c, 8) |
| call_arg | callee: (ram, 0x1471bcc, 8) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x146824c, 8) |
| call_arg | callee: (ram, 0x146824c, 8) |
| call_arg | callee: (ram, 0x1471b2c, 8) |
| call_arg | callee: (ram, 0x147212c, 8) |
| call_arg | callee: (ram, 0x1471bcc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01471d5c["FUN_01471d5c"]
    FUN_0146703c_caller["FUN_0146703c"]
    FUN_0146703c_caller --> FUN_01471d5c
    _strlen_callee["_strlen"]
    FUN_01471d5c -->|"call"| _strlen_callee
    FUN_0147219c_callee["FUN_0147219c"]
    FUN_01471d5c -->|"call"| FUN_0147219c_callee
    FUN_01467e9c_callee["FUN_01467e9c"]
    FUN_01471d5c -->|"call"| FUN_01467e9c_callee
    _strncpy_callee["_strncpy"]
    FUN_01471d5c -->|"call"| _strncpy_callee
    _memset_callee["_memset"]
    FUN_01471d5c -->|"call"| _memset_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_01471d5c -->|"call"| FUN_0146824c_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_01471d5c -->|"call"| FUN_0146824c_callee
    FUN_01471b2c_callee["FUN_01471b2c"]
    FUN_01471d5c -->|"call"| FUN_01471b2c_callee
    FUN_0147212c_callee["FUN_0147212c"]
    FUN_01471d5c -->|"call"| FUN_0147212c_callee
    _exception_callee["~exception"]
    FUN_01471d5c -->|"call"| _exception_callee
    _memset_callee["_memset"]
    FUN_01471d5c -->|"call"| _memset_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_01471d5c -->|"call"| FUN_0146824c_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_01471d5c -->|"call"| FUN_0146824c_callee
    FUN_01471b2c_callee["FUN_01471b2c"]
    FUN_01471d5c -->|"call"| FUN_01471b2c_callee
    FUN_0147212c_callee["FUN_0147212c"]
    FUN_01471d5c -->|"call"| FUN_0147212c_callee
    _exception_callee["~exception"]
    FUN_01471d5c -->|"call"| _exception_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146703c` | `—` | `0x146703c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x1467d0c` | `0x1471d98` | No | No |  |
| `FUN_0147219c` | `—` | `0x147219c` | `0x1471db9` | No | No |  |
| `FUN_01467e9c` | `—` | `0x1467e9c` | `0x1471dd5` | No | No |  |
| `_strncpy` | `—` | `0x146980c` | `0x1471e02` | No | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x1471ecb` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1471f1f` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1471f3e` | No | No |  |
| `FUN_01471b2c` | `—` | `0x1471b2c` | `0x1471f5d` | No | No |  |
| `FUN_0147212c` | `—` | `0x147212c` | `0x1471f8e` | No | No |  |
| `~exception` | `exception` | `0x1471bcc` | `0x1471fa0` | No | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x1471fed` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1472041` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1472060` | No | No |  |
| `FUN_01471b2c` | `—` | `0x1471b2c` | `0x147207f` | No | No |  |
| `FUN_0147212c` | `—` | `0x147212c` | `0x14720b0` | No | No |  |
| `~exception` | `exception` | `0x1471bcc` | `0x14720c2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1467172` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
