# Function: `flsall`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823db1` |
| **Signature** | `undefined flsall(void)` |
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
 _flsall

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x823db1\n0x823dd0"]
    BB1["Block 1\n0x823dd2\n0x823ddb"]
    BB2["Block 2\n0x823e62\n0x823e72"]
    BB3["Block 3\n0x823e74\n0x823e74"]
    BB4["Block 4\n0x823e77\n0x823e7c"]
    BB5["Block 5\n0x823de1\n0x823deb"]
    BB6["Block 6\n0x823ded\n0x823df1"]
    BB7["Block 7\n0x823df3\n0x823e10"]
    BB8["Block 8\n0x823e12\n0x823e15"]
    BB9["Block 9\n0x823e28\n0x823e2b"]
    BB10["Block 10\n0x823e2d\n0x823e30"]
    BB11["Block 11\n0x823e32\n0x823e3c"]
    BB12["Block 12\n0x823e3e\n0x823e3e"]
    BB13["Block 13\n0x823e17\n0x823e21"]
    BB14["Block 14\n0x823e23\n0x823e26"]
    BB15["Block 15\n0x823e41\n0x823e44"]
    BB16["Block 16\n0x823e49\n0x823e4a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823db1 | 0x823dd0 | 0 | 1 |
| 1 | 0x823dd2 | 0x823ddb | 2 | 2 |
| 2 | 0x823e62 | 0x823e72 | 1 | 2 |
| 3 | 0x823e74 | 0x823e74 | 1 | 1 |
| 4 | 0x823e77 | 0x823e7c | 2 | 0 |
| 5 | 0x823de1 | 0x823deb | 1 | 2 |
| 6 | 0x823ded | 0x823df1 | 1 | 2 |
| 7 | 0x823df3 | 0x823e10 | 1 | 2 |
| 8 | 0x823e12 | 0x823e15 | 1 | 2 |
| 9 | 0x823e28 | 0x823e2b | 1 | 2 |
| 10 | 0x823e2d | 0x823e30 | 1 | 2 |
| 11 | 0x823e32 | 0x823e3c | 1 | 2 |
| 12 | 0x823e3e | 0x823e3e | 1 | 1 |
| 13 | 0x823e17 | 0x823e21 | 1 | 2 |
| 14 | 0x823e23 | 0x823e26 | 1 | 1 |
| 15 | 0x823e41 | 0x823e44 | 7 | 1 |
| 16 | 0x823e49 | 0x823e4a | 3 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `_Index` | local | 3 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `uStack_20` | local | 7 |
| `uStack_24` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x823fd1, 8) |
| call_arg | callee: (ram, 0x823d83, 8) |
| call_arg | callee: (ram, 0x823d83, 8) |
| call_arg | callee: (ram, 0x823e51, 8) |
| call_arg | callee: (ram, 0x823e7d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    flsall["flsall"]
    _fflush_caller["_fflush"]
    _fflush_caller --> flsall
    __flushall_caller["__flushall"]
    __flushall_caller --> flsall
    __lock_callee["__lock"]
    flsall -->|"call"| __lock_callee
    __lock_file2_callee["__lock_file2"]
    flsall -->|"call"| __lock_file2_callee
    __fflush_lk_callee["__fflush_lk"]
    flsall -->|"call"| __fflush_lk_callee
    __fflush_lk_callee["__fflush_lk"]
    flsall -->|"call"| __fflush_lk_callee
    FUN_00823e51_callee["FUN_00823e51"]
    flsall -->|"call"| FUN_00823e51_callee
    FUN_00823e7d_callee["FUN_00823e7d"]
    flsall -->|"call"| FUN_00823e7d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fflush` | `—` | `0x823e86` |
| `__flushall` | `—` | `0x823ed6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x823dc7` | No | No |  |
| `__lock_file2` | `—` | `0x823fd1` | `0x823df5` | No | No |  |
| `__fflush_lk` | `—` | `0x823d83` | `0x823e18` | No | No |  |
| `__fflush_lk` | `—` | `0x823d83` | `0x823e33` | No | No |  |
| `FUN_00823e51` | `—` | `0x823e51` | `0x823e44` | No | No |  |
| `FUN_00823e7d` | `—` | `0x823e7d` | `0x823e66` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x823e9a` | _fflush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823ed8` | __flushall | — | UNCONDITIONAL_CALL | Yes | Yes |
