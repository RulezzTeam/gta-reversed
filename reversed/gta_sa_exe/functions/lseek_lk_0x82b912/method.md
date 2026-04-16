# Function: `__lseek_lk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82b912` |
| **Signature** | `undefined __lseek_lk(void)` |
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
 __lseek_lk

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x82b912\n0x82b921"]
    BB1["Block 1\n0x82b933\n0x82b94a"]
    BB2["Block 2\n0x82b954\n0x82b954"]
    BB3["Block 3\n0x82b94c\n0x82b952"]
    BB4["Block 4\n0x82b956\n0x82b958"]
    BB5["Block 5\n0x82b966\n0x82b981"]
    BB6["Block 6\n0x82b95a\n0x82b964"]
    BB7["Block 7\n0x82b983\n0x82b985"]
    BB8["Block 8\n0x82b923\n0x82b932"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82b912 | 0x82b921 | 0 | 2 |
| 1 | 0x82b933 | 0x82b94a | 1 | 2 |
| 2 | 0x82b954 | 0x82b954 | 1 | 1 |
| 3 | 0x82b94c | 0x82b952 | 1 | 1 |
| 4 | 0x82b956 | 0x82b958 | 2 | 2 |
| 5 | 0x82b966 | 0x82b981 | 1 | 1 |
| 6 | 0x82b95a | 0x82b964 | 1 | 1 |
| 7 | 0x82b983 | 0x82b985 | 2 | 0 |
| 8 | 0x82b923 | 0x82b932 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar3` | local | 3 |
| `hFile` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pbVar1` | local | 1 |
| `puVar2` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_3 | typedef DWORD ulong |
| parameter | param_2 | typedef LONG long |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x833d2c, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x858090, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x82b193, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __lseek_lk["__lseek_lk"]
    FUN_0082b44a_caller["FUN_0082b44a"]
    FUN_0082b44a_caller --> __lseek_lk
    __lseek_caller["__lseek"]
    __lseek_caller --> __lseek_lk
    FUN_00836201_caller["FUN_00836201"]
    FUN_00836201_caller --> __lseek_lk
    FUN_00833ff8_caller["FUN_00833ff8"]
    FUN_00833ff8_caller --> __lseek_lk
    __get_osfhandle_callee["__get_osfhandle"]
    __lseek_lk -->|"call"| __get_osfhandle_callee
    FUN_0082b181_callee["FUN_0082b181"]
    __lseek_lk -->|"call"| FUN_0082b181_callee
    None_callee[""]
    __lseek_lk -->|"call"| None_callee
    None_callee[""]
    __lseek_lk -->|"call"| None_callee
    __dosmaperr_callee["__dosmaperr"]
    __lseek_lk -->|"call"| __dosmaperr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082b44a` | `—` | `0x82b44a` |
| `__lseek` | `—` | `0x82b986` |
| `FUN_00836201` | `—` | `0x836201` |
| `FUN_00833ff8` | `—` | `0x833ff8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__get_osfhandle` | `—` | `0x833d2c` | `0x82b918` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x82b923` | No | No |  |
| `0x858090` | `—` | `0x858090` | `0x82b93f` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x82b94c` | No | No |  |
| `__dosmaperr` | `—` | `0x82b193` | `0x82b95b` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82b9d8` | __lseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b5d5` | FUN_0082b44a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83425b` | FUN_00833ff8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8342c6` | FUN_00833ff8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836223` | FUN_00836201 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83623f` | FUN_00836201 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8362d8` | FUN_00836201 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83631e` | FUN_00836201 | — | UNCONDITIONAL_CALL | Yes | Yes |
