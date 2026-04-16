# Function: `FUN_01462a7c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1462a7c` |
| **Signature** | `undefined FUN_01462a7c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x1462a7c\n0x1462ab7"]
    BB1["Block 1\n0x1462ac3\n0x1462b04"]
    BB2["Block 2\n0x1462b0a\n0x1462b57"]
    BB3["Block 3\n0x1462b59\n0x1462b66"]
    BB4["Block 4\n0x1462b69\n0x1462b76"]
    BB5["Block 5\n0x1462b78\n0x1462b85"]
    BB6["Block 6\n0x1462b87\n0x1462ba6"]
    BB7["Block 7\n0x1462ba8\n0x1462baf"]
    BB8["Block 8\n0x1462bb1\n0x1462bcc"]
    BB9["Block 9\n0x1462bce\n0x1462bd5"]
    BB10["Block 10\n0x1462bd7\n0x1462c3a"]
    BB11["Block 11\n0x1462ab9\n0x1462abe"]
    BB12["Block 12\n0x1462c43\n0x1462c46"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB4
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1462a7c | 0x1462ab7 | 0 | 2 |
| 1 | 0x1462ac3 | 0x1462b04 | 1 | 2 |
| 2 | 0x1462b0a | 0x1462b57 | 1 | 2 |
| 3 | 0x1462b59 | 0x1462b66 | 1 | 1 |
| 4 | 0x1462b69 | 0x1462b76 | 2 | 2 |
| 5 | 0x1462b78 | 0x1462b85 | 1 | 2 |
| 6 | 0x1462b87 | 0x1462ba6 | 1 | 1 |
| 7 | 0x1462ba8 | 0x1462baf | 2 | 2 |
| 8 | 0x1462bb1 | 0x1462bcc | 1 | 1 |
| 9 | 0x1462bce | 0x1462bd5 | 4 | 2 |
| 10 | 0x1462bd7 | 0x1462c3a | 1 | 1 |
| 11 | 0x1462ab9 | 0x1462abe | 1 | 1 |
| 12 | 0x1462c43 | 0x1462c46 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_31` | local | 6 |
| `cStack_32` | local | 6 |
| `cStack_43d` | local | 12 |
| `iStack_434` | local | 6 |
| `iStack_444` | local | 17 |
| `iStack_8` | local | 13 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_c` | local | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | void * |
| parameter | param_2 | void * |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1461adc, 8) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (const, 0x9090d6eb, 4) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (const, 0x9090d6eb, 4) |
| call_arg | callee: (ram, 0x146824c, 8) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x146824c, 8) |
| call_arg | callee: (ram, 0x146824c, 8) |
| call_arg | callee: (ram, 0x146824c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01462a7c["FUN_01462a7c"]
    FUN_01462c4c_caller["FUN_01462c4c"]
    FUN_01462c4c_caller --> FUN_01462a7c
    FUN_01461adc_callee["FUN_01461adc"]
    FUN_01462a7c -->|"call"| FUN_01461adc_callee
    _memset_callee["_memset"]
    FUN_01462a7c -->|"call"| _memset_callee
    None_callee[""]
    FUN_01462a7c --->|"indirect"| None_callee
    _memset_callee["_memset"]
    FUN_01462a7c -->|"call"| _memset_callee
    None_callee[""]
    FUN_01462a7c --->|"indirect"| None_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_01462a7c -->|"call"| FUN_0146824c_callee
    _memset_callee["_memset"]
    FUN_01462a7c -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_01462a7c -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_01462a7c -->|"call"| _memset_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_01462a7c -->|"call"| FUN_0146824c_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_01462a7c -->|"call"| FUN_0146824c_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_01462a7c -->|"call"| FUN_0146824c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01462c4c` | `—` | `0x1462c4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01461adc` | `—` | `0x1461adc` | `0x1462aab` | No | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x1462acb` | No | No |  |
| `(const, 0x9090d6eb, 4)` | `—` | `(const, 0x9090d6eb, 4)` | `0x1462aef` | Yes | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x1462b18` | No | No |  |
| `(const, 0x9090d6eb, 4)` | `—` | `(const, 0x9090d6eb, 4)` | `0x1462b42` | Yes | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1462b9e` | No | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x1462bdf` | No | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x1462bef` | No | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x1462bff` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1462c11` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1462c23` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1462c35` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1462c81` | FUN_01462c4c | — | UNCONDITIONAL_CALL | Yes | Yes |
