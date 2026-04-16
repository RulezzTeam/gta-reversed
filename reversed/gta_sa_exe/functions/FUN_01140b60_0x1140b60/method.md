# Function: `FUN_01140b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1140b60` |
| **Signature** | `undefined FUN_01140b60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x1140b60\n0x1140bce"]
    BB1["Block 1\n0x1140bd0\n0x1140bee"]
    BB2["Block 2\n0x1140bf0\n0x1140c14"]
    BB3["Block 3\n0x1140c17\n0x1140c21"]
    BB4["Block 4\n0x1140c32\n0x1140c3b"]
    BB5["Block 5\n0x1140dc1\n0x1140ddd"]
    BB6["Block 6\n0x1140de3\n0x1140e05"]
    BB7["Block 7\n0x1140e07\n0x1140e13"]
    BB8["Block 8\n0x1140e15\n0x1140e28"]
    BB9["Block 9\n0x1140e4f\n0x1140e69"]
    BB10["Block 10\n0x1140e2a\n0x1140e4d"]
    BB11["Block 11\n0x1140e6c\n0x1140ec6"]
    BB12["Block 12\n0x1140ecb\n0x1140ed8"]
    BB13["Block 13\n0x1140c41\n0x1140c4d"]
    BB14["Block 14\n0x1140c4f\n0x1140c5e"]
    BB15["Block 15\n0x1140c60\n0x1140c6c"]
    BB16["Block 16\n0x1140c72\n0x1140c8a"]
    BB17["Block 17\n0x1140c90\n0x1140c99"]
    BB18["Block 18\n0x1140c9f\n0x1140cbb"]
    BB19["Block 19\n0x1140cc1\n0x1140ce3"]
    BB20["Block 20\n0x1140ce5\n0x1140cf1"]
    BB21["Block 21\n0x1140cf3\n0x1140d06"]
    BB22["Block 22\n0x1140d2d\n0x1140d47"]
    BB23["Block 23\n0x1140d08\n0x1140d2b"]
    BB24["Block 24\n0x1140d4a\n0x1140da4"]
    BB25["Block 25\n0x1140da9\n0x1140db6"]
    BB26["Block 26\n0x1140c23\n0x1140dbc"]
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
| 0 | 0x1140b60 | 0x1140bce | 0 | 2 |
| 1 | 0x1140bd0 | 0x1140bee | 1 | 2 |
| 2 | 0x1140bf0 | 0x1140c14 | 1 | 1 |
| 3 | 0x1140c17 | 0x1140c21 | 3 | 1 |
| 4 | 0x1140c32 | 0x1140c3b | 2 | 2 |
| 5 | 0x1140dc1 | 0x1140ddd | 1 | 2 |
| 6 | 0x1140de3 | 0x1140e05 | 1 | 2 |
| 7 | 0x1140e07 | 0x1140e13 | 1 | 2 |
| 8 | 0x1140e15 | 0x1140e28 | 1 | 2 |
| 9 | 0x1140e4f | 0x1140e69 | 3 | 1 |
| 10 | 0x1140e2a | 0x1140e4d | 1 | 1 |
| 11 | 0x1140e6c | 0x1140ec6 | 2 | 1 |
| 12 | 0x1140ecb | 0x1140ed8 | 2 | 0 |
| 13 | 0x1140c41 | 0x1140c4d | 1 | 2 |
| 14 | 0x1140c4f | 0x1140c5e | 1 | 2 |
| 15 | 0x1140c60 | 0x1140c6c | 1 | 1 |
| 16 | 0x1140c72 | 0x1140c8a | 3 | 2 |
| 17 | 0x1140c90 | 0x1140c99 | 1 | 2 |
| 18 | 0x1140c9f | 0x1140cbb | 1 | 2 |
| 19 | 0x1140cc1 | 0x1140ce3 | 1 | 2 |
| 20 | 0x1140ce5 | 0x1140cf1 | 1 | 2 |
| 21 | 0x1140cf3 | 0x1140d06 | 1 | 2 |
| 22 | 0x1140d2d | 0x1140d47 | 3 | 1 |
| 23 | 0x1140d08 | 0x1140d2b | 1 | 1 |
| 24 | 0x1140d4a | 0x1140da4 | 2 | 1 |
| 25 | 0x1140da9 | 0x1140db6 | 2 | 1 |
| 26 | 0x1140c23 | 0x1140dbc | 3 | 1 |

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
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x1140f80, 8) |
| call_arg | callee: (ram, 0x115b560, 8) |
| call_arg | callee: (ram, 0x115d310, 8) |
| global_write | addr: (stack, 0xffffffffffffefd8, 4) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x1140930, 8) |
| call_arg | callee: (ram, 0x1140f10, 8) |
| call_arg | callee: (ram, 0x11409d0, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x1140930, 8) |
| call_arg | callee: (ram, 0x1140f10, 8) |
| call_arg | callee: (ram, 0x11409d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01140b60["FUN_01140b60"]
    FUN_011371b0_caller["FUN_011371b0"]
    FUN_011371b0_caller --> FUN_01140b60
    _strlen_callee["_strlen"]
    FUN_01140b60 -->|"call"| _strlen_callee
    FUN_01140f80_callee["FUN_01140f80"]
    FUN_01140b60 -->|"call"| FUN_01140f80_callee
    FUN_0115b560_callee["FUN_0115b560"]
    FUN_01140b60 -->|"call"| FUN_0115b560_callee
    _strncpy_callee["_strncpy"]
    FUN_01140b60 -->|"call"| _strncpy_callee
    _memset_callee["_memset"]
    FUN_01140b60 -->|"call"| _memset_callee
    _memcpy_callee["_memcpy"]
    FUN_01140b60 -->|"call"| _memcpy_callee
    _memcpy_callee["_memcpy"]
    FUN_01140b60 -->|"call"| _memcpy_callee
    FUN_01140930_callee["FUN_01140930"]
    FUN_01140b60 -->|"call"| FUN_01140930_callee
    FUN_01140f10_callee["FUN_01140f10"]
    FUN_01140b60 -->|"call"| FUN_01140f10_callee
    _exception_callee["~exception"]
    FUN_01140b60 -->|"call"| _exception_callee
    _memset_callee["_memset"]
    FUN_01140b60 -->|"call"| _memset_callee
    _memcpy_callee["_memcpy"]
    FUN_01140b60 -->|"call"| _memcpy_callee
    _memcpy_callee["_memcpy"]
    FUN_01140b60 -->|"call"| _memcpy_callee
    FUN_01140930_callee["FUN_01140930"]
    FUN_01140b60 -->|"call"| FUN_01140930_callee
    FUN_01140f10_callee["FUN_01140f10"]
    FUN_01140b60 -->|"call"| FUN_01140f10_callee
    _exception_callee["~exception"]
    FUN_01140b60 -->|"call"| _exception_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011371b0` | `—` | `0x11371b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0x1140b9c` | No | No |  |
| `FUN_01140f80` | `—` | `0x1140f80` | `0x1140bbd` | No | No |  |
| `FUN_0115b560` | `—` | `0x115b560` | `0x1140bd9` | No | No |  |
| `_strncpy` | `—` | `0x115d310` | `0x1140c06` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1140ccf` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1140d23` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1140d42` | No | No |  |
| `FUN_01140930` | `—` | `0x1140930` | `0x1140d61` | No | No |  |
| `FUN_01140f10` | `—` | `0x1140f10` | `0x1140d92` | No | No |  |
| `~exception` | `exception` | `0x11409d0` | `0x1140da4` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1140df1` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1140e45` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1140e64` | No | No |  |
| `FUN_01140930` | `—` | `0x1140930` | `0x1140e83` | No | No |  |
| `FUN_01140f10` | `—` | `0x1140f10` | `0x1140eb4` | No | No |  |
| `~exception` | `exception` | `0x11409d0` | `0x1140ec6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11372e6` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
