# Function: `_fabs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115d504` |
| **Signature** | `double _fabs(double _X)` |
| **Return Type** | `double` |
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
 _fabs

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _X | double | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x115d504\n0x115d52a"]
    BB1["Block 1\n0x115d594\n0x115d5ac"]
    BB2["Block 2\n0x115d52c\n0x115d53c"]
    BB3["Block 3\n0x115d588\n0x115d592"]
    BB4["Block 4\n0x115d53e\n0x115d53f"]
    BB5["Block 5\n0x115d541\n0x115d546"]
    BB6["Block 6\n0x115d569\n0x115d578"]
    BB7["Block 7\n0x115d548\n0x115d567"]
    BB8["Block 8\n0x115d57a\n0x115d586"]
    BB9["Block 9\n0x115d5b1\n0x115d5b4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115d504 | 0x115d52a | 0 | 2 |
| 1 | 0x115d594 | 0x115d5ac | 1 | 1 |
| 2 | 0x115d52c | 0x115d53c | 1 | 2 |
| 3 | 0x115d588 | 0x115d592 | 1 | 1 |
| 4 | 0x115d53e | 0x115d53f | 1 | 2 |
| 5 | 0x115d541 | 0x115d546 | 1 | 2 |
| 6 | 0x115d569 | 0x115d578 | 1 | 1 |
| 7 | 0x115d548 | 0x115d567 | 1 | 1 |
| 8 | 0x115d57a | 0x115d586 | 1 | 1 |
| 9 | 0x115d5b1 | 0x115d5b4 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_X` | param | 1 |
| `fVar3` | local | 6 |
| `iVar2` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _X | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x116234f, 8) |
| call_arg | callee: (ram, 0x1162221, 8) |
| call_arg | callee: (ram, 0x116213f, 8) |
| call_arg | callee: (ram, 0x11620ed, 8) |
| call_arg | callee: (ram, 0x116234f, 8) |
| call_arg | callee: (ram, 0x116234f, 8) |
| call_arg | callee: (ram, 0x116234f, 8) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    _fabs["_fabs"]
    FUN_01133770_caller["FUN_01133770"]
    FUN_01133770_caller --> _fabs
    FUN_011331d0_caller["FUN_011331d0"]
    FUN_011331d0_caller --> _fabs
    __ctrlfp_callee["__ctrlfp"]
    _fabs -->|"call"| __ctrlfp_callee
    __sptype_callee["__sptype"]
    _fabs -->|"call"| __sptype_callee
    __except1_callee["__except1"]
    _fabs -->|"call"| __except1_callee
    __handle_qnan1_callee["__handle_qnan1"]
    _fabs -->|"call"| __handle_qnan1_callee
    __ctrlfp_callee["__ctrlfp"]
    _fabs -->|"call"| __ctrlfp_callee
    __ctrlfp_callee["__ctrlfp"]
    _fabs -->|"call"| __ctrlfp_callee
    __ctrlfp_callee["__ctrlfp"]
    _fabs -->|"call"| __ctrlfp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01133770` | `—` | `0x1133770` |
| `FUN_011331d0` | `—` | `0x11331d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ctrlfp` | `—` | `0x116234f` | `0x115d516` | No | No |  |
| `__sptype` | `—` | `0x1162221` | `0x115d534` | No | No |  |
| `__except1` | `—` | `0x116213f` | `0x115d55f` | No | No |  |
| `__handle_qnan1` | `—` | `0x11620ed` | `0x115d570` | No | No |  |
| `__ctrlfp` | `—` | `0x116234f` | `0x115d57c` | No | No |  |
| `__ctrlfp` | `—` | `0x116234f` | `0x115d58a` | No | No |  |
| `__ctrlfp` | `—` | `0x116234f` | `0x115d5a7` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113330a` | FUN_011331d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11333a5` | FUN_011331d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1133c8a` | FUN_01133770 | — | UNCONDITIONAL_CALL | Yes | Yes |
