# Function: `__lseeki64_lk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x834389` |
| **Signature** | `undefined __lseeki64_lk(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __lseeki64_lk

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x834389\n0x8343ab"]
    BB1["Block 1\n0x8343ba\n0x8343d0"]
    BB2["Block 2\n0x8343d2\n0x8343da"]
    BB3["Block 3\n0x8343e9\n0x834405"]
    BB4["Block 4\n0x8343dc\n0x8343e2"]
    BB5["Block 5\n0x8343ad\n0x8343b8"]
    BB6["Block 6\n0x8343e3\n0x8343e7"]
    BB7["Block 7\n0x834408\n0x83440b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x834389 | 0x8343ab | 0 | 2 |
| 1 | 0x8343ba | 0x8343d0 | 1 | 2 |
| 2 | 0x8343d2 | 0x8343da | 1 | 2 |
| 3 | 0x8343e9 | 0x834405 | 2 | 1 |
| 4 | 0x8343dc | 0x8343e2 | 1 | 1 |
| 5 | 0x8343ad | 0x8343b8 | 1 | 1 |
| 6 | 0x8343e3 | 0x8343e7 | 2 | 1 |
| 7 | 0x834408 | 0x83440b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar3` | local | 1 |
| `DVar4` | local | 3 |
| `LStack_8` | local | 9 |
| `hFile` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pbVar1` | local | 1 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | typedef LONG long |
| parameter | param_2 | typedef LONG long |
| parameter | param_1 | uint |
| parameter | param_4 | typedef DWORD ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x833d2c, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x858090, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x82b193, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    __lseeki64_lk["__lseeki64_lk"]
    FUN_0082b6c2_caller["FUN_0082b6c2"]
    FUN_0082b6c2_caller --> __lseeki64_lk
    __get_osfhandle_callee["__get_osfhandle"]
    __lseeki64_lk -->|"call"| __get_osfhandle_callee
    FUN_0082b181_callee["FUN_0082b181"]
    __lseeki64_lk -->|"call"| FUN_0082b181_callee
    None_callee[""]
    __lseeki64_lk -->|"call"| None_callee
    None_callee[""]
    __lseeki64_lk -->|"call"| None_callee
    __dosmaperr_callee["__dosmaperr"]
    __lseeki64_lk -->|"call"| __dosmaperr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082b6c2` | `—` | `0x82b6c2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__get_osfhandle` | `—` | `0x833d2c` | `0x8343a0` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x8343ad` | No | No |  |
| `0x858090` | `—` | `0x858090` | `0x8343c5` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x8343d2` | No | No |  |
| `__dosmaperr` | `—` | `0x82b193` | `0x8343dd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82b716` | FUN_0082b6c2 | — | UNCONDITIONAL_CALL | Yes | Yes |
