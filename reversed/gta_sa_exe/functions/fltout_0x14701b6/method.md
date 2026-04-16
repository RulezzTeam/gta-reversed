# Function: `__fltout`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14701b6` |
| **Signature** | `undefined __fltout(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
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
    BB0["Block 0\n0x14701b6\n0x1470229"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14701b6 | 0x1470229 | 0 | 0 |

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
| call_arg | callee: (ram, 0x14700fc, 8) |
| call_arg | callee: (ram, 0x1470d19, 8) |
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
| `__cftoe` | `—` | `0x146db8c` |
| `__cftof` | `—` | `0x146dc7d` |
| `__cftog` | `—` | `0x146dd5a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___dtold` | `—` | `0x14700fc` | `0x14701ce` | No | No |  |
| `$I10_OUTPUT` | `—` | `0x1470d19` | `0x14701ea` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146dbca` | __cftoe | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146dd68` | __cftog | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146dcbf` | __cftof | — | UNCONDITIONAL_CALL | Yes | Yes |
