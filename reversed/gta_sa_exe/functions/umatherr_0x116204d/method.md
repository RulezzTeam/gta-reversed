# Function: `__umatherr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116204d` |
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
    BB0["Block 0\n0x116204d\n0x1162053"]
    BB1["Block 1\n0x1162055\n0x116205f"]
    BB2["Block 2\n0x11620c7\n0x11620ce"]
    BB3["Block 3\n0x1162061\n0x1162065"]
    BB4["Block 4\n0x1162067\n0x1162067"]
    BB5["Block 5\n0x1162069\n0x116206e"]
    BB6["Block 6\n0x11620d0\n0x11620ec"]
    BB7["Block 7\n0x1162070\n0x11620b6"]
    BB8["Block 8\n0x11620b8\n0x11620be"]
    BB9["Block 9\n0x11620c1\n0x11620c6"]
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
| 0 | 0x116204d | 0x1162053 | 0 | 1 |
| 1 | 0x1162055 | 0x116205f | 2 | 2 |
| 2 | 0x11620c7 | 0x11620ce | 1 | 1 |
| 3 | 0x1162061 | 0x1162065 | 1 | 2 |
| 4 | 0x1162067 | 0x1162067 | 1 | 1 |
| 5 | 0x1162069 | 0x116206e | 2 | 2 |
| 6 | 0x11620d0 | 0x11620ec | 1 | 0 |
| 7 | 0x1162070 | 0x11620b6 | 1 | 2 |
| 8 | 0x11620b8 | 0x11620be | 1 | 1 |
| 9 | 0x11620c1 | 0x11620c6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_20` | local | 8 |
| `iStack_24` | local | 4 |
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
| `uStack_8` | local | 5 |
| `uStack_c` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x116234f, 8) |
| call_arg | callee: (ram, 0x11647ae, 8) |
| call_arg | callee: (ram, 0x1161ffa, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x116234f, 8) |
| call_arg | callee: (ram, 0x1161ffa, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    __umatherr["__umatherr"]
    __handle_qnan1_caller["__handle_qnan1"]
    __handle_qnan1_caller --> __umatherr
    __except1_caller["__except1"]
    __except1_caller --> __umatherr
    __ctrlfp_callee["__ctrlfp"]
    __umatherr -->|"call"| __ctrlfp_callee
    FUN_011647ae_callee["FUN_011647ae"]
    __umatherr -->|"call"| FUN_011647ae_callee
    __set_errno_callee["__set_errno"]
    __umatherr -->|"call"| __set_errno_callee
    __ctrlfp_callee["__ctrlfp"]
    __umatherr -->|"call"| __ctrlfp_callee
    __set_errno_callee["__set_errno"]
    __umatherr -->|"call"| __set_errno_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__handle_qnan1` | `—` | `0x11620ed` |
| `__except1` | `—` | `0x116213f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ctrlfp` | `—` | `0x116234f` | `0x11620a3` | No | No |  |
| `FUN_011647ae` | `—` | `0x11647ae` | `0x11620ac` | No | No |  |
| `__set_errno` | `—` | `0x1161ffa` | `0x11620b9` | No | No |  |
| `__ctrlfp` | `—` | `0x116234f` | `0x11620d8` | No | No |  |
| `__set_errno` | `—` | `0x1161ffa` | `0x11620e0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1162117` | __handle_qnan1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11621c6` | __except1 | — | UNCONDITIONAL_CALL | Yes | Yes |
