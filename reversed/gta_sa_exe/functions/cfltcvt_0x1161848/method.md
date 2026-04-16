# Function: `__cfltcvt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1161848` |
| **Signature** | `errno_t __cfltcvt(double * arg, char * buffer, size_t sizeInBytes, int format, int precision, int caps)` |
| **Return Type** | `typedef errno_t int` |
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
 __cfltcvt

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | arg | double * | stack[4] |
| 1 | buffer | char * | stack[8] |
| 2 | sizeInBytes | typedef size_t uint | stack[12] |
| 3 | format | int | stack[16] |
| 4 | precision | int | stack[20] |
| 5 | caps | int | stack[24] |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1161848\n0x116184f"]
    BB1["Block 1\n0x1161851\n0x1161855"]
    BB2["Block 2\n0x1161883\n0x116188f"]
    BB3["Block 3\n0x1161857\n0x116185b"]
    BB4["Block 4\n0x1161870\n0x1161881"]
    BB5["Block 5\n0x1161894\n0x1161898"]
    BB6["Block 6\n0x116185d\n0x116186f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1161848 | 0x116184f | 0 | 2 |
| 1 | 0x1161851 | 0x1161855 | 1 | 2 |
| 2 | 0x1161883 | 0x116188f | 2 | 1 |
| 3 | 0x1161857 | 0x116185b | 1 | 2 |
| 4 | 0x1161870 | 0x1161881 | 1 | 1 |
| 5 | 0x1161894 | 0x1161898 | 2 | 0 |
| 6 | 0x116185d | 0x116186f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `arg` | param | 1 |
| `buffer` | param | 1 |
| `caps` | param | 1 |
| `eVar1` | local | 4 |
| `format` | param | 1 |
| `precision` | param | 1 |
| `sizeInBytes` | param | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | arg | double * |
| parameter | buffer | char * |
| parameter | sizeInBytes | typedef size_t uint |
| parameter | format | int |
| parameter | precision | int |
| parameter | caps | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11616c1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x116179e, 8) |
| call_arg | callee: (ram, 0x11615d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __cfltcvt["__cfltcvt"]
    __woutput_caller["__woutput"]
    __woutput_caller --> __cfltcvt
    __output_caller["__output"]
    __output_caller --> __cfltcvt
    __cftof_callee["__cftof"]
    __cfltcvt -->|"call"| __cftof_callee
    __cftog_callee["__cftog"]
    __cfltcvt -->|"call"| __cftog_callee
    __cftoe_callee["__cftoe"]
    __cfltcvt -->|"call"| __cftoe_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__woutput` | `—` | `0x12ab790` |
| `__output` | `—` | `0x115de75` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cftof` | `—` | `0x11616c1` | `0x1161866` | No | No |  |
| `__cftog` | `—` | `0x116179e` | `0x116187c` | No | No |  |
| `__cftoe` | `—` | `0x11615d0` | `0x116188f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12abc42` | __woutput | — | COMPUTED_CALL | Yes | Yes |
| `0x115e2eb` | __output | — | COMPUTED_CALL | Yes | Yes |
| `0x14cb0f0` | — | — | DATA | No | Yes |
