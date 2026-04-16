# Function: `__umatherr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82e5af` |
| **Signature** | `undefined __umatherr(void)` |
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
 __umatherr

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x82e5af\n0x82e5b5"]
    BB1["Block 1\n0x82e5b7\n0x82e5c1"]
    BB2["Block 2\n0x82e627\n0x82e62e"]
    BB3["Block 3\n0x82e5c3\n0x82e5c7"]
    BB4["Block 4\n0x82e5c9\n0x82e5c9"]
    BB5["Block 5\n0x82e5cb\n0x82e5d0"]
    BB6["Block 6\n0x82e630\n0x82e64c"]
    BB7["Block 7\n0x82e5d2\n0x82e618"]
    BB8["Block 8\n0x82e61a\n0x82e620"]
    BB9["Block 9\n0x82e621\n0x82e626"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82e5af | 0x82e5b5 | 0 | 1 |
| 1 | 0x82e5b7 | 0x82e5c1 | 2 | 2 |
| 2 | 0x82e627 | 0x82e62e | 1 | 1 |
| 3 | 0x82e5c3 | 0x82e5c7 | 1 | 2 |
| 4 | 0x82e5c9 | 0x82e5c9 | 1 | 1 |
| 5 | 0x82e5cb | 0x82e5d0 | 2 | 2 |
| 6 | 0x82e630 | 0x82e64c | 1 | 0 |
| 7 | 0x82e5d2 | 0x82e618 | 1 | 2 |
| 8 | 0x82e61a | 0x82e620 | 1 | 1 |
| 9 | 0x82e621 | 0x82e626 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_20` | local | 8 |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uStack_10` | local | 4 |
| `uStack_14` | local | 4 |
| `uStack_18` | local | 4 |
| `uStack_1c` | local | 4 |
| `uStack_24` | local | 4 |
| `uStack_8` | local | 5 |
| `uStack_c` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| call_arg | callee: (ram, 0x833605, 8) |
| call_arg | callee: (ram, 0x82e53a, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| call_arg | callee: (ram, 0x82e53a, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    __umatherr["__umatherr"]
    __handle_qnan1_caller["__handle_qnan1"]
    __handle_qnan1_caller --> __umatherr
    FUN_0082e7bd_caller["FUN_0082e7bd"]
    FUN_0082e7bd_caller --> __umatherr
    FUN_0082e6ff_caller["FUN_0082e6ff"]
    FUN_0082e6ff_caller --> __umatherr
    __handle_qnan2_caller["__handle_qnan2"]
    __handle_qnan2_caller --> __umatherr
    __ctrlfp_callee["__ctrlfp"]
    __umatherr -->|"call"| __ctrlfp_callee
    FUN_00833605_callee["FUN_00833605"]
    __umatherr -->|"call"| FUN_00833605_callee
    __set_errno_from_matherr_callee["__set_errno_from_matherr"]
    __umatherr -->|"call"| __set_errno_from_matherr_callee
    __ctrlfp_callee["__ctrlfp"]
    __umatherr -->|"call"| __ctrlfp_callee
    __set_errno_from_matherr_callee["__set_errno_from_matherr"]
    __umatherr -->|"call"| __set_errno_from_matherr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__handle_qnan1` | `—` | `0x82e64d` |
| `FUN_0082e7bd` | `—` | `0x82e7bd` |
| `FUN_0082e6ff` | `—` | `0x82e6ff` |
| `__handle_qnan2` | `—` | `0x82e6a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x82e605` | No | No |  |
| `FUN_00833605` | `—` | `0x833605` | `0x82e60e` | No | No |  |
| `__set_errno_from_matherr` | `—` | `0x82e53a` | `0x82e61b` | No | No |  |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x82e638` | No | No |  |
| `__set_errno_from_matherr` | `—` | `0x82e53a` | `0x82e640` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82e677` | __handle_qnan1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e789` | FUN_0082e6ff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e6d6` | __handle_qnan2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e858` | FUN_0082e7bd | — | UNCONDITIONAL_CALL | Yes | Yes |
