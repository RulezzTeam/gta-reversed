# Function: `__fpclass`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1166637` |
| **Signature** | `int __fpclass(double _X)` |
| **Return Type** | `int` |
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
 __fpclass

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _X | double | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x1166637\n0x1166649"]
    BB1["Block 1\n0x1166678\n0x1166682"]
    BB2["Block 2\n0x1166684\n0x116668b"]
    BB3["Block 3\n0x116668d\n0x1166691"]
    BB4["Block 4\n0x11666a3\n0x11666b5"]
    BB5["Block 5\n0x11666c3\n0x11666d2"]
    BB6["Block 6\n0x11666b7\n0x11666c2"]
    BB7["Block 7\n0x1166693\n0x11666a2"]
    BB8["Block 8\n0x116664b\n0x116665b"]
    BB9["Block 9\n0x1166671\n0x1166677"]
    BB10["Block 10\n0x116665d\n0x116665e"]
    BB11["Block 11\n0x116666d\n0x116666f"]
    BB12["Block 12\n0x1166660\n0x1166661"]
    BB13["Block 13\n0x1166668\n0x1166668"]
    BB14["Block 14\n0x116666a\n0x116666c"]
    BB15["Block 15\n0x1166663\n0x1166667"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1166637 | 0x1166649 | 0 | 2 |
| 1 | 0x1166678 | 0x1166682 | 1 | 2 |
| 2 | 0x1166684 | 0x116668b | 1 | 2 |
| 3 | 0x116668d | 0x1166691 | 1 | 2 |
| 4 | 0x11666a3 | 0x11666b5 | 2 | 2 |
| 5 | 0x11666c3 | 0x11666d2 | 1 | 0 |
| 6 | 0x11666b7 | 0x11666c2 | 1 | 0 |
| 7 | 0x1166693 | 0x11666a2 | 2 | 0 |
| 8 | 0x116664b | 0x116665b | 1 | 2 |
| 9 | 0x1166671 | 0x1166677 | 1 | 0 |
| 10 | 0x116665d | 0x116665e | 1 | 2 |
| 11 | 0x116666d | 0x116666f | 1 | 1 |
| 12 | 0x1166660 | 0x1166661 | 1 | 2 |
| 13 | 0x1166668 | 0x1166668 | 1 | 1 |
| 14 | 0x116666a | 0x116666c | 2 | 0 |
| 15 | 0x1166663 | 0x1166667 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_X` | param | 1 |
| `iVar1` | local | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _X | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1162221, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __fpclass["__fpclass"]
    __d_inttype_caller["__d_inttype"]
    __d_inttype_caller --> __fpclass
    __sptype_callee["__sptype"]
    __fpclass -->|"call"| __sptype_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__d_inttype` | `—` | `0x1164b35` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__sptype` | `—` | `0x1162221` | `0x1166653` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1164b42` | __d_inttype | — | UNCONDITIONAL_CALL | Yes | Yes |
