# Function: `FUN_0082dcea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82dcea` |
| **Signature** | `undefined FUN_0082dcea(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x82dcea\n0x82dd14"]
    BB1["Block 1\n0x82dd83\n0x82dd8e"]
    BB2["Block 2\n0x82dda1\n0x82ddd8"]
    BB3["Block 3\n0x82de11\n0x82de16"]
    BB4["Block 4\n0x82de48\n0x82de4d"]
    BB5["Block 5\n0x82de68\n0x82de6d"]
    BB6["Block 6\n0x82deb1\n0x82decf"]
    BB7["Block 7\n0x82de6f\n0x82de96"]
    BB8["Block 8\n0x82de4f\n0x82de66"]
    BB9["Block 9\n0x82de99\n0x82dea5"]
    BB10["Block 10\n0x82de18\n0x82de46"]
    BB11["Block 11\n0x82ddda\n0x82de01"]
    BB12["Block 12\n0x82de02\n0x82de0c"]
    BB13["Block 13\n0x82dd16\n0x82dd24"]
    BB14["Block 14\n0x82dd26\n0x82dd29"]
    BB15["Block 15\n0x82dd90\n0x82decf"]
    BB16["Block 16\n0x82dd2b\n0x82dd2e"]
    BB17["Block 17\n0x82dd30\n0x82decf"]
    BB18["Block 18\n0x82dd56\n0x82dd7e"]
    BB19["Block 19\n0x82dea7\n0x82decf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB19
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82dcea | 0x82dd14 | 0 | 2 |
| 1 | 0x82dd83 | 0x82dd8e | 1 | 2 |
| 2 | 0x82dda1 | 0x82ddd8 | 1 | 2 |
| 3 | 0x82de11 | 0x82de16 | 1 | 2 |
| 4 | 0x82de48 | 0x82de4d | 1 | 2 |
| 5 | 0x82de68 | 0x82de6d | 1 | 2 |
| 6 | 0x82deb1 | 0x82decf | 1 | 0 |
| 7 | 0x82de6f | 0x82de96 | 1 | 1 |
| 8 | 0x82de4f | 0x82de66 | 1 | 1 |
| 9 | 0x82de99 | 0x82dea5 | 2 | 1 |
| 10 | 0x82de18 | 0x82de46 | 1 | 1 |
| 11 | 0x82ddda | 0x82de01 | 1 | 1 |
| 12 | 0x82de02 | 0x82de0c | 2 | 1 |
| 13 | 0x82dd16 | 0x82dd24 | 1 | 2 |
| 14 | 0x82dd26 | 0x82dd29 | 1 | 2 |
| 15 | 0x82dd90 | 0x82decf | 2 | 0 |
| 16 | 0x82dd2b | 0x82dd2e | 1 | 2 |
| 17 | 0x82dd30 | 0x82decf | 1 | 0 |
| 18 | 0x82dd56 | 0x82dd7e | 2 | 1 |
| 19 | 0x82dea7 | 0x82decf | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `dVar4` | local | 9 |
| `fVar3` | local | 6 |
| `iStack_8` | local | 4 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 4 |
| `uVar5` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| call_arg | callee: (ram, 0x82df5e, 8) |
| call_arg | callee: (ram, 0x82e6a0, 8) |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| call_arg | callee: (ram, 0x82dfb9, 8) |
| call_arg | callee: (ram, 0x824a70, 8) |
| call_arg | callee: (ram, 0x82ded0, 8) |
| call_arg | callee: (ram, 0x82ded0, 8) |
| call_arg | callee: (ram, 0x82e7bd, 8) |
| call_arg | callee: (ram, 0x82ded0, 8) |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0082dcea["FUN_0082dcea"]
    __ctrlfp_callee["__ctrlfp"]
    FUN_0082dcea -->|"call"| __ctrlfp_callee
    __sptype_callee["__sptype"]
    FUN_0082dcea -->|"call"| __sptype_callee
    __handle_qnan2_callee["__handle_qnan2"]
    FUN_0082dcea -->|"call"| __handle_qnan2_callee
    __ctrlfp_callee["__ctrlfp"]
    FUN_0082dcea -->|"call"| __ctrlfp_callee
    FUN_0082dfb9_callee["FUN_0082dfb9"]
    FUN_0082dcea -->|"call"| FUN_0082dfb9_callee
    __copysign_callee["__copysign"]
    FUN_0082dcea -->|"call"| __copysign_callee
    __set_exp_callee["__set_exp"]
    FUN_0082dcea -->|"call"| __set_exp_callee
    __set_exp_callee["__set_exp"]
    FUN_0082dcea -->|"call"| __set_exp_callee
    FUN_0082e7bd_callee["FUN_0082e7bd"]
    FUN_0082dcea -->|"call"| FUN_0082e7bd_callee
    __set_exp_callee["__set_exp"]
    FUN_0082dcea -->|"call"| __set_exp_callee
    __ctrlfp_callee["__ctrlfp"]
    FUN_0082dcea -->|"call"| __ctrlfp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x82dcfd` | No | No |  |
| `__sptype` | `—` | `0x82df5e` | `0x82dd1b` | No | No |  |
| `__handle_qnan2` | `—` | `0x82e6a0` | `0x82dd49` | No | No |  |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x82dd92` | No | No |  |
| `FUN_0082dfb9` | `—` | `0x82dfb9` | `0x82ddad` | No | No |  |
| `__copysign` | `—` | `0x824a70` | `0x82ddeb` | No | No |  |
| `__set_exp` | `—` | `0x82ded0` | `0x82de23` | No | No |  |
| `__set_exp` | `—` | `0x82ded0` | `0x82de7a` | No | No |  |
| `FUN_0082e7bd` | `—` | `0x82e7bd` | `0x82dea7` | No | No |  |
| `__set_exp` | `—` | `0x82ded0` | `0x82deb7` | No | No |  |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x82dec1` | No | No |  |
