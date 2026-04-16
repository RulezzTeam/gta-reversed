# Function: `__get_osfhandle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833d2c` |
| **Signature** | `intptr_t __get_osfhandle(int _FileHandle)` |
| **Return Type** | `typedef intptr_t int` |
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
 __get_osfhandle

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _FileHandle | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x833d2c\n0x833d36"]
    BB1["Block 1\n0x833d38\n0x833d51"]
    BB2["Block 2\n0x833d56\n0x833d6c"]
    BB3["Block 3\n0x833d53\n0x833d55"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x833d2c | 0x833d36 | 0 | 2 |
| 1 | 0x833d38 | 0x833d51 | 1 | 2 |
| 2 | 0x833d56 | 0x833d6c | 2 | 0 |
| 3 | 0x833d53 | 0x833d55 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_FileHandle` | param | 1 |
| `piVar1` | local | 1 |
| `puVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _FileHandle | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b18a, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __get_osfhandle["__get_osfhandle"]
    FUN_0082adef_caller["FUN_0082adef"]
    FUN_0082adef_caller --> __get_osfhandle
    __commit_caller["__commit"]
    __commit_caller --> __get_osfhandle
    __lseek_lk_caller["__lseek_lk"]
    __lseek_lk_caller --> __get_osfhandle
    FUN_00836201_caller["FUN_00836201"]
    FUN_00836201_caller --> __get_osfhandle
    __lseeki64_lk_caller["__lseeki64_lk"]
    __lseeki64_lk_caller --> __get_osfhandle
    FUN_0082b181_callee["FUN_0082b181"]
    __get_osfhandle -->|"call"| FUN_0082b181_callee
    FUN_0082b18a_callee["FUN_0082b18a"]
    __get_osfhandle -->|"call"| FUN_0082b18a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082adef` | `—` | `0x82adef` |
| `__commit` | `—` | `0x82bffd` |
| `__lseek_lk` | `—` | `0x82b912` |
| `FUN_00836201` | `—` | `0x836201` |
| `__lseeki64_lk` | `—` | `0x834389` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082b181` | `—` | `0x82b181` | `0x833d56` | No | No |  |
| `FUN_0082b18a` | `—` | `0x82b18a` | `0x833d61` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82b918` | __lseek_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8343a0` | __lseeki64_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82adf6` | FUN_0082adef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ae0d` | FUN_0082adef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ae16` | FUN_0082adef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ae22` | FUN_0082adef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8362e0` | FUN_00836201 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82c04d` | __commit | — | UNCONDITIONAL_CALL | Yes | Yes |
