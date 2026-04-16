# Function: `FUN_01095dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1095dc0` |
| **Signature** | `undefined FUN_01095dc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x1095dc0\n0x1095dfb"]
    BB1["Block 1\n0x1095e07\n0x1095e48"]
    BB2["Block 2\n0x1095e4e\n0x1095e9b"]
    BB3["Block 3\n0x1095e9d\n0x1095eaa"]
    BB4["Block 4\n0x1095ead\n0x1095eba"]
    BB5["Block 5\n0x1095ebc\n0x1095ec9"]
    BB6["Block 6\n0x1095ecb\n0x1095eea"]
    BB7["Block 7\n0x1095eec\n0x1095ef3"]
    BB8["Block 8\n0x1095ef5\n0x1095f10"]
    BB9["Block 9\n0x1095f12\n0x1095f19"]
    BB10["Block 10\n0x1095f1b\n0x1095f7e"]
    BB11["Block 11\n0x1095dfd\n0x1095e02"]
    BB12["Block 12\n0x1095f87\n0x1095f8a"]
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
| 0 | 0x1095dc0 | 0x1095dfb | 0 | 2 |
| 1 | 0x1095e07 | 0x1095e48 | 1 | 2 |
| 2 | 0x1095e4e | 0x1095e9b | 1 | 2 |
| 3 | 0x1095e9d | 0x1095eaa | 1 | 1 |
| 4 | 0x1095ead | 0x1095eba | 2 | 2 |
| 5 | 0x1095ebc | 0x1095ec9 | 1 | 2 |
| 6 | 0x1095ecb | 0x1095eea | 1 | 1 |
| 7 | 0x1095eec | 0x1095ef3 | 2 | 2 |
| 8 | 0x1095ef5 | 0x1095f10 | 1 | 1 |
| 9 | 0x1095f12 | 0x1095f19 | 4 | 2 |
| 10 | 0x1095f1b | 0x1095f7e | 1 | 1 |
| 11 | 0x1095dfd | 0x1095e02 | 1 | 1 |
| 12 | 0x1095f87 | 0x1095f8a | 3 | 0 |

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
| parameter | param_1 | void * |
| parameter | param_3 | void * |
| parameter | param_2 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1095290, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x155783a, 4) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x155783a, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01095dc0["FUN_01095dc0"]
    FUN_01095f90_caller["FUN_01095f90"]
    FUN_01095f90_caller --> FUN_01095dc0
    FUN_01095290_callee["FUN_01095290"]
    FUN_01095dc0 -->|"call"| FUN_01095290_callee
    _memset_callee["_memset"]
    FUN_01095dc0 -->|"call"| _memset_callee
    None_callee[""]
    FUN_01095dc0 --->|"indirect"| None_callee
    _memset_callee["_memset"]
    FUN_01095dc0 -->|"call"| _memset_callee
    None_callee[""]
    FUN_01095dc0 --->|"indirect"| None_callee
    _memcpy_callee["_memcpy"]
    FUN_01095dc0 -->|"call"| _memcpy_callee
    _memset_callee["_memset"]
    FUN_01095dc0 -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_01095dc0 -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_01095dc0 -->|"call"| _memset_callee
    _memcpy_callee["_memcpy"]
    FUN_01095dc0 -->|"call"| _memcpy_callee
    _memcpy_callee["_memcpy"]
    FUN_01095dc0 -->|"call"| _memcpy_callee
    _memcpy_callee["_memcpy"]
    FUN_01095dc0 -->|"call"| _memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01095f90` | `—` | `0x1095f90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01095290` | `—` | `0x1095290` | `0x1095def` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1095e0f` | No | No |  |
| `(ram, 0x155783a, 4)` | `—` | `(ram, 0x155783a, 4)` | `0x1095e33` | Yes | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1095e5c` | No | No |  |
| `(ram, 0x155783a, 4)` | `—` | `(ram, 0x155783a, 4)` | `0x1095e86` | Yes | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1095ee2` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1095f23` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1095f33` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1095f43` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1095f55` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1095f67` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1095f79` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1095fc5` | FUN_01095f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
