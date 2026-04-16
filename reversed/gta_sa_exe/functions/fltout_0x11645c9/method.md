# Function: `__fltout`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11645c9` |
| **Signature** | `undefined __fltout(void)` |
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
 __fltout

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x11645c9\n0x116463c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11645c9 | 0x116463c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x116450f, 8) |
| call_arg | callee: (ram, 0x1166398, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __fltout["__fltout"]
    __cftoe_caller["__cftoe"]
    __cftoe_caller --> __fltout
    __cftof_caller["__cftof"]
    __cftof_caller --> __fltout
    __cftog_caller["__cftog"]
    __cftog_caller --> __fltout
    ___dtold_callee["___dtold"]
    __fltout -->|"call"| ___dtold_callee
    _I10_OUTPUT_callee["$I10_OUTPUT"]
    __fltout -->|"call"| _I10_OUTPUT_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__cftoe` | `—` | `0x11615d0` |
| `__cftof` | `—` | `0x11616c1` |
| `__cftog` | `—` | `0x116179e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___dtold` | `—` | `0x116450f` | `0x11645e1` | No | No |  |
| `$I10_OUTPUT` | `—` | `0x1166398` | `0x11645fd` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116160e` | __cftoe | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11617ac` | __cftog | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1161703` | __cftof | — | UNCONDITIONAL_CALL | Yes | Yes |
