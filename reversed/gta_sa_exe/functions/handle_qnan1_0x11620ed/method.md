# Function: `__handle_qnan1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11620ed` |
| **Signature** | `undefined __handle_qnan1(void)` |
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
 __handle_qnan1

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x11620ed\n0x11620f7"]
    BB1["Block 1\n0x1162121\n0x116213e"]
    BB2["Block 2\n0x11620f9\n0x1162120"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11620ed | 0x11620f7 | 0 | 2 |
| 1 | 0x1162121 | 0x116213e | 1 | 0 |
| 2 | 0x11620f9 | 0x1162120 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x116204d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x116234f, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    __handle_qnan1["__handle_qnan1"]
    _fabs_caller["_fabs"]
    _fabs_caller --> __handle_qnan1
    __umatherr_callee["__umatherr"]
    __handle_qnan1 -->|"call"| __umatherr_callee
    __ctrlfp_callee["__ctrlfp"]
    __handle_qnan1 -->|"call"| __ctrlfp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fabs` | `—` | `0x115d504` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__umatherr` | `—` | `0x116204d` | `0x1162117` | No | No |  |
| `__ctrlfp` | `—` | `0x116234f` | `0x1162133` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115d570` | _fabs | — | UNCONDITIONAL_CALL | Yes | Yes |
