# Function: `__except1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116213f` |
| **Signature** | `undefined __except1(void)` |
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
 __except1

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x116213f\n0x116216b"]
    BB1["Block 1\n0x116216d\n0x116218e"]
    BB2["Block 2\n0x1162191\n0x11621a3"]
    BB3["Block 3\n0x11621a5\n0x11621a7"]
    BB4["Block 4\n0x11621d0\n0x11621e9"]
    BB5["Block 5\n0x11621a9\n0x11621ce"]
    BB6["Block 6\n0x11621ea\n0x11621f6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116213f | 0x116216b | 0 | 2 |
| 1 | 0x116216d | 0x116218e | 1 | 1 |
| 2 | 0x1162191 | 0x11621a3 | 2 | 2 |
| 3 | 0x11621a5 | 0x11621a7 | 1 | 2 |
| 4 | 0x11621d0 | 0x11621e9 | 2 | 1 |
| 5 | 0x11621a9 | 0x11621ce | 1 | 1 |
| 6 | 0x11621ea | 0x11621f6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 3 |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 8 |
| `param_5` | param | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_4 | double |
| parameter | param_3 | undefined8 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1161dd6, 8) |
| call_arg | callee: (ram, 0x1161b31, 8) |
| call_arg | callee: (ram, 0x1162020, 8) |
| call_arg | callee: (ram, 0x116204d, 8) |
| call_arg | callee: (ram, 0x1161ffa, 8) |
| call_arg | callee: (ram, 0x116234f, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    __except1["__except1"]
    _fabs_caller["_fabs"]
    _fabs_caller --> __except1
    __handle_exc_callee["__handle_exc"]
    __except1 -->|"call"| __handle_exc_callee
    __raise_exc_callee["__raise_exc"]
    __except1 -->|"call"| __raise_exc_callee
    __errcode_callee["__errcode"]
    __except1 -->|"call"| __errcode_callee
    __umatherr_callee["__umatherr"]
    __except1 -->|"call"| __umatherr_callee
    __set_errno_callee["__set_errno"]
    __except1 -->|"call"| __set_errno_callee
    __ctrlfp_callee["__ctrlfp"]
    __except1 -->|"call"| __ctrlfp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fabs` | `—` | `0x115d504` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__handle_exc` | `—` | `0x1161dd6` | `0x1162161` | No | No |  |
| `__raise_exc` | `—` | `0x1161b31` | `0x1162189` | No | No |  |
| `__errcode` | `—` | `0x1162020` | `0x1162194` | No | No |  |
| `__umatherr` | `—` | `0x116204d` | `0x11621c6` | No | No |  |
| `__set_errno` | `—` | `0x1161ffa` | `0x11621d1` | No | No |  |
| `__ctrlfp` | `—` | `0x116234f` | `0x11621e0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115d55f` | _fabs | — | UNCONDITIONAL_CALL | Yes | Yes |
