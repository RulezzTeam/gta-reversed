# Function: `__87except`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11647b1` |
| **Signature** | `undefined __87except(void)` |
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
 __87except

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x11647b1\n0x11647dc"]
    BB1["Block 1\n0x11647de\n0x11647df"]
    BB2["Block 2\n0x1164805\n0x1164807"]
    BB3["Block 3\n0x11647e1\n0x11647e2"]
    BB4["Block 4\n0x1164801\n0x1164803"]
    BB5["Block 5\n0x11647e4\n0x11647e5"]
    BB6["Block 6\n0x11647fd\n0x11647ff"]
    BB7["Block 7\n0x11647e7\n0x11647e8"]
    BB8["Block 8\n0x1164809\n0x1164809"]
    BB9["Block 9\n0x11647ea\n0x11647ec"]
    BB10["Block 10\n0x11647f5\n0x11647fb"]
    BB11["Block 11\n0x11647ee\n0x11647ef"]
    BB12["Block 12\n0x11647f1\n0x11647f3"]
    BB13["Block 13\n0x116480b\n0x116481c"]
    BB14["Block 14\n0x116481e\n0x1164824"]
    BB15["Block 15\n0x1164826\n0x1164829"]
    BB16["Block 16\n0x116482b\n0x116482e"]
    BB17["Block 17\n0x1164837\n0x1164848"]
    BB18["Block 18\n0x1164830\n0x1164835"]
    BB19["Block 19\n0x116484c\n0x1164862"]
    BB20["Block 20\n0x1164865\n0x1164878"]
    BB21["Block 21\n0x116487a\n0x1164881"]
    BB22["Block 22\n0x1164883\n0x116488c"]
    BB23["Block 23\n0x1164896\n0x11648a8"]
    BB24["Block 24\n0x116488e\n0x11648a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB13
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB20
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB20
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11647b1 | 0x11647dc | 0 | 2 |
| 1 | 0x11647de | 0x11647df | 1 | 2 |
| 2 | 0x1164805 | 0x1164807 | 1 | 1 |
| 3 | 0x11647e1 | 0x11647e2 | 1 | 2 |
| 4 | 0x1164801 | 0x1164803 | 1 | 1 |
| 5 | 0x11647e4 | 0x11647e5 | 1 | 2 |
| 6 | 0x11647fd | 0x11647ff | 1 | 1 |
| 7 | 0x11647e7 | 0x11647e8 | 1 | 2 |
| 8 | 0x1164809 | 0x1164809 | 2 | 1 |
| 9 | 0x11647ea | 0x11647ec | 1 | 2 |
| 10 | 0x11647f5 | 0x11647fb | 1 | 1 |
| 11 | 0x11647ee | 0x11647ef | 1 | 2 |
| 12 | 0x11647f1 | 0x11647f3 | 1 | 1 |
| 13 | 0x116480b | 0x116481c | 5 | 2 |
| 14 | 0x116481e | 0x1164824 | 1 | 2 |
| 15 | 0x1164826 | 0x1164829 | 1 | 2 |
| 16 | 0x116482b | 0x116482e | 1 | 2 |
| 17 | 0x1164837 | 0x1164848 | 3 | 1 |
| 18 | 0x1164830 | 0x1164835 | 1 | 1 |
| 19 | 0x116484c | 0x1164862 | 2 | 1 |
| 20 | 0x1164865 | 0x1164878 | 4 | 2 |
| 21 | 0x116487a | 0x1164881 | 1 | 2 |
| 22 | 0x1164883 | 0x116488c | 1 | 2 |
| 23 | 0x1164896 | 0x11648a8 | 1 | 0 |
| 24 | 0x116488e | 0x11648a8 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_14` | local | 8 |
| `uStack_50` | local | 11 |
| `uStack_60` | local | 10 |
| `uStack_94` | local | 8 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int |
| parameter | param_3 | ushort * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x1161dd6, 8) |
| call_arg | callee: (ram, 0x1161b31, 8) |
| call_arg | callee: (ram, 0x116234f, 8) |
| call_arg | callee: (ram, 0x11647ae, 8) |
| call_arg | callee: (ram, 0x1161ffa, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __87except["__87except"]
    __startOneArgErrorHandling_caller["__startOneArgErrorHandling"]
    __startOneArgErrorHandling_caller --> __87except
    __handle_exc_callee["__handle_exc"]
    __87except -->|"call"| __handle_exc_callee
    __raise_exc_callee["__raise_exc"]
    __87except -->|"call"| __raise_exc_callee
    __ctrlfp_callee["__ctrlfp"]
    __87except -->|"call"| __ctrlfp_callee
    FUN_011647ae_callee["FUN_011647ae"]
    __87except -->|"call"| FUN_011647ae_callee
    __set_errno_callee["__set_errno"]
    __87except -->|"call"| __set_errno_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__startOneArgErrorHandling` | `—` | `0x11625b7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__handle_exc` | `—` | `0x1161dd6` | `0x1164812` | No | No |  |
| `__raise_exc` | `—` | `0x1161b31` | `0x116485d` | No | No |  |
| `__ctrlfp` | `—` | `0x116234f` | `0x116486e` | No | No |  |
| `FUN_011647ae` | `—` | `0x11647ae` | `0x1164884` | No | No |  |
| `__set_errno` | `—` | `0x1161ffa` | `0x1164890` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11625db` | __startOneArgErrorHandling | — | UNCONDITIONAL_CALL | Yes | Yes |
