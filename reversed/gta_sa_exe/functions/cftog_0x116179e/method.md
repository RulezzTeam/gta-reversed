# Function: `__cftog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116179e` |
| **Signature** | `undefined __cftog(void)` |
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
 __cftog

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x116179e\n0x11617fb"]
    BB1["Block 1\n0x11617fd\n0x11617ff"]
    BB2["Block 2\n0x1161825\n0x1161839"]
    BB3["Block 3\n0x1161801\n0x1161803"]
    BB4["Block 4\n0x1161805\n0x116180a"]
    BB5["Block 5\n0x116180c\n0x116180c"]
    BB6["Block 6\n0x116180f\n0x1161823"]
    BB7["Block 7\n0x116183c\n0x1161847"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116179e | 0x11617fb | 0 | 2 |
| 1 | 0x11617fd | 0x11617ff | 1 | 2 |
| 2 | 0x1161825 | 0x1161839 | 2 | 1 |
| 3 | 0x1161801 | 0x1161803 | 1 | 2 |
| 4 | 0x1161805 | 0x116180a | 2 | 2 |
| 5 | 0x116180c | 0x116180c | 1 | 1 |
| 6 | 0x116180f | 0x1161823 | 2 | 1 |
| 7 | 0x116183c | 0x1161847 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_PtFlt` | local | 2 |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcVar2` | local | 3 |
| `pcVar4` | local | 1 |
| `unaff_EDI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | double * |
| parameter | param_4 | int |
| parameter | param_3 | typedef size_t uint |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11645c9, 8) |
| call_arg | callee: (ram, 0x1164498, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x11616c1, 8) |
| call_arg | callee: (ram, 0x11615d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __cftog["__cftog"]
    __cfltcvt_caller["__cfltcvt"]
    __cfltcvt_caller --> __cftog
    __fltout_callee["__fltout"]
    __cftog -->|"call"| __fltout_callee
    __fptostr_callee["__fptostr"]
    __cftog -->|"call"| __fptostr_callee
    __cftof_callee["__cftof"]
    __cftog -->|"call"| __cftof_callee
    __cftoe_callee["__cftoe"]
    __cftog -->|"call"| __cftoe_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__cfltcvt` | `—` | `0x1161848` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__fltout` | `—` | `0x11645c9` | `0x11617ac` | No | No |  |
| `__fptostr` | `—` | `0x1164498` | `0x11617d3` | No | No |  |
| `__cftof` | `—` | `0x11616c1` | `0x116181b` | No | No |  |
| `__cftoe` | `—` | `0x11615d0` | `0x1161834` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116187c` | __cfltcvt | — | UNCONDITIONAL_CALL | Yes | Yes |
