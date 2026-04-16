# Function: `FUN_00833f4f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833f4f` |
| **Signature** | `undefined FUN_00833f4f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x833f4f\n0x833f59"]
    BB1["Block 1\n0x833f5b\n0x833f5b"]
    BB2["Block 2\n0x833f5e\n0x833f62"]
    BB3["Block 3\n0x833f64\n0x833f64"]
    BB4["Block 4\n0x833f67\n0x833f6b"]
    BB5["Block 5\n0x833f6d\n0x833f6d"]
    BB6["Block 6\n0x833f70\n0x833f7b"]
    BB7["Block 7\n0x833f8f\n0x833f92"]
    BB8["Block 8\n0x833f99\n0x833f9c"]
    BB9["Block 9\n0x833f9e\n0x833f9e"]
    BB10["Block 10\n0x833f94\n0x833f97"]
    BB11["Block 11\n0x833fa1\n0x833fac"]
    BB12["Block 12\n0x833fc5\n0x833ff2"]
    BB13["Block 13\n0x833fae\n0x833fc3"]
    BB14["Block 14\n0x833f7d\n0x833f8d"]
    BB15["Block 15\n0x833ff5\n0x833ff7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x833f4f | 0x833f59 | 0 | 2 |
| 1 | 0x833f5b | 0x833f5b | 1 | 1 |
| 2 | 0x833f5e | 0x833f62 | 2 | 2 |
| 3 | 0x833f64 | 0x833f64 | 1 | 1 |
| 4 | 0x833f67 | 0x833f6b | 2 | 2 |
| 5 | 0x833f6d | 0x833f6d | 1 | 1 |
| 6 | 0x833f70 | 0x833f7b | 2 | 2 |
| 7 | 0x833f8f | 0x833f92 | 1 | 2 |
| 8 | 0x833f99 | 0x833f9c | 1 | 2 |
| 9 | 0x833f9e | 0x833f9e | 1 | 1 |
| 10 | 0x833f94 | 0x833f97 | 1 | 1 |
| 11 | 0x833fa1 | 0x833fac | 3 | 2 |
| 12 | 0x833fc5 | 0x833ff2 | 1 | 1 |
| 13 | 0x833fae | 0x833fc3 | 1 | 1 |
| 14 | 0x833f7d | 0x833f8d | 1 | 1 |
| 15 | 0x833ff5 | 0x833ff7 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar1` | local | 2 |
| `_Filehandle` | local | 4 |
| `bVar3` | local | 10 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | typedef HANDLE void * |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8581b4, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x82b193, 8) |
| call_arg | callee: (ram, 0x833e02, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b18a, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x833c31, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x833de0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00833f4f["FUN_00833f4f"]
    None_callee[""]
    FUN_00833f4f -->|"call"| None_callee
    None_callee[""]
    FUN_00833f4f -->|"call"| None_callee
    __dosmaperr_callee["__dosmaperr"]
    FUN_00833f4f -->|"call"| __dosmaperr_callee
    FUN_00833e02_callee["FUN_00833e02"]
    FUN_00833f4f -->|"call"| FUN_00833e02_callee
    FUN_0082b181_callee["FUN_0082b181"]
    FUN_00833f4f -->|"call"| FUN_0082b181_callee
    FUN_0082b18a_callee["FUN_0082b18a"]
    FUN_00833f4f -->|"call"| FUN_0082b18a_callee
    __set_osfhnd_callee["__set_osfhnd"]
    FUN_00833f4f -->|"call"| __set_osfhnd_callee
    __unlock_fhandle_callee["__unlock_fhandle"]
    FUN_00833f4f -->|"call"| __unlock_fhandle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8581b4` | `—` | `0x8581b4` | `0x833f73` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x833f7d` | No | No |  |
| `__dosmaperr` | `—` | `0x82b193` | `0x833f84` | No | No |  |
| `FUN_00833e02` | `—` | `0x833e02` | `0x833fa2` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x833fae` | No | No |  |
| `FUN_0082b18a` | `—` | `0x82b18a` | `0x833fb9` | No | No |  |
| `__set_osfhnd` | `—` | `0x833c31` | `0x833fc9` | No | No |  |
| `__unlock_fhandle` | `—` | `0x833de0` | `0x833fea` | No | No |  |
