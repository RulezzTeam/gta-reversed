# Function: `__decomp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116227c` |
| **Signature** | `undefined __decomp(void)` |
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
 __decomp

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x116227c\n0x1162291"]
    BB1["Block 1\n0x116229c\n0x11622a4"]
    BB2["Block 2\n0x11622a6\n0x11622ad"]
    BB3["Block 3\n0x11622af\n0x11622b2"]
    BB4["Block 4\n0x1162308\n0x1162325"]
    BB5["Block 5\n0x11622b4\n0x11622c7"]
    BB6["Block 6\n0x11622ce\n0x11622d0"]
    BB7["Block 7\n0x11622c9\n0x11622cc"]
    BB8["Block 8\n0x11622e3\n0x11622e7"]
    BB9["Block 9\n0x11622d2\n0x11622d9"]
    BB10["Block 10\n0x11622db\n0x11622db"]
    BB11["Block 11\n0x11622df\n0x11622e2"]
    BB12["Block 12\n0x11622e9\n0x11622ef"]
    BB13["Block 13\n0x11622f1\n0x11622f1"]
    BB14["Block 14\n0x11622f5\n0x1162306"]
    BB15["Block 15\n0x1162293\n0x1162297"]
    BB16["Block 16\n0x116232b\n0x1162337"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB16
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB8
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116227c | 0x1162291 | 0 | 2 |
| 1 | 0x116229c | 0x11622a4 | 1 | 2 |
| 2 | 0x11622a6 | 0x11622ad | 1 | 2 |
| 3 | 0x11622af | 0x11622b2 | 1 | 2 |
| 4 | 0x1162308 | 0x1162325 | 2 | 1 |
| 5 | 0x11622b4 | 0x11622c7 | 2 | 2 |
| 6 | 0x11622ce | 0x11622d0 | 1 | 1 |
| 7 | 0x11622c9 | 0x11622cc | 1 | 1 |
| 8 | 0x11622e3 | 0x11622e7 | 3 | 2 |
| 9 | 0x11622d2 | 0x11622d9 | 1 | 2 |
| 10 | 0x11622db | 0x11622db | 1 | 1 |
| 11 | 0x11622df | 0x11622e2 | 2 | 1 |
| 12 | 0x11622e9 | 0x11622ef | 1 | 2 |
| 13 | 0x11622f1 | 0x11622f1 | 1 | 1 |
| 14 | 0x11622f5 | 0x1162306 | 2 | 1 |
| 15 | 0x1162293 | 0x1162297 | 1 | 1 |
| 16 | 0x116232b | 0x1162337 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `extraout_EDX` | local | 1 |
| `fVar3` | local | 4 |
| `iVar2` | local | 5 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_2 | uint |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11621f7, 8) |
| call_arg | callee: (ram, 0x11621f7, 8) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    __decomp["__decomp"]
    __handle_exc_caller["__handle_exc"]
    __handle_exc_caller --> __decomp
    __set_exp_callee["__set_exp"]
    __decomp -->|"call"| __set_exp_callee
    __set_exp_callee["__set_exp"]
    __decomp -->|"call"| __set_exp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__handle_exc` | `—` | `0x1161dd6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__set_exp` | `—` | `0x11621f7` | `0x11622fe` | No | No |  |
| `__set_exp` | `—` | `0x11621f7` | `0x1162311` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1161f3c` | __handle_exc | — | UNCONDITIONAL_CALL | Yes | Yes |
