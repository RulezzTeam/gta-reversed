# Function: `__ctrlfp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116234f` |
| **Signature** | `undefined __ctrlfp(void)` |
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
 __ctrlfp

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x116234f\n0x1162372"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116234f | 0x1162372 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_FPUControlWord` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __ctrlfp["__ctrlfp"]
    __87except_caller["__87except"]
    __87except_caller --> __ctrlfp
    __umatherr_caller["__umatherr"]
    __umatherr_caller --> __ctrlfp
    _fabs_caller["_fabs"]
    _fabs_caller --> __ctrlfp
    __handle_qnan1_caller["__handle_qnan1"]
    __handle_qnan1_caller --> __ctrlfp
    __except1_caller["__except1"]
    __except1_caller --> __ctrlfp
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__87except` | `—` | `0x11647b1` |
| `__umatherr` | `—` | `0x116204d` |
| `_fabs` | `—` | `0x115d504` |
| `__handle_qnan1` | `—` | `0x11620ed` |
| `__except1` | `—` | `0x116213f` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116486e` | __87except | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d516` | _fabs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d57c` | _fabs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d58a` | _fabs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d5a7` | _fabs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1162133` | __handle_qnan1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11620a3` | __umatherr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11620d8` | __umatherr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11621e0` | __except1 | — | UNCONDITIONAL_CALL | Yes | Yes |
