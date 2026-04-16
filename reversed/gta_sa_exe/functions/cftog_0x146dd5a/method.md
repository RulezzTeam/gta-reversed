# Function: `__cftog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146dd5a` |
| **Signature** | `undefined __cftog(void)` |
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
 __cftog

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x146dd5a\n0x146ddb7"]
    BB1["Block 1\n0x146ddb9\n0x146ddbb"]
    BB2["Block 2\n0x146dde1\n0x146ddf5"]
    BB3["Block 3\n0x146ddbd\n0x146ddbf"]
    BB4["Block 4\n0x146ddc1\n0x146ddc6"]
    BB5["Block 5\n0x146ddc8\n0x146ddc8"]
    BB6["Block 6\n0x146ddcb\n0x146dddf"]
    BB7["Block 7\n0x146ddf8\n0x146de03"]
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
| 0 | 0x146dd5a | 0x146ddb7 | 0 | 2 |
| 1 | 0x146ddb9 | 0x146ddbb | 1 | 2 |
| 2 | 0x146dde1 | 0x146ddf5 | 2 | 1 |
| 3 | 0x146ddbd | 0x146ddbf | 1 | 2 |
| 4 | 0x146ddc1 | 0x146ddc6 | 2 | 2 |
| 5 | 0x146ddc8 | 0x146ddc8 | 1 | 1 |
| 6 | 0x146ddcb | 0x146dddf | 2 | 1 |
| 7 | 0x146ddf8 | 0x146de03 | 2 | 0 |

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
| call_arg | callee: (ram, 0x14701b6, 8) |
| call_arg | callee: (ram, 0x1470085, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x146dc7d, 8) |
| call_arg | callee: (ram, 0x146db8c, 8) |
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
| `__cfltcvt` | `—` | `0x146de04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__fltout` | `—` | `0x14701b6` | `0x146dd68` | No | No |  |
| `__fptostr` | `—` | `0x1470085` | `0x146dd8f` | No | No |  |
| `__cftof` | `—` | `0x146dc7d` | `0x146ddd7` | No | No |  |
| `__cftoe` | `—` | `0x146db8c` | `0x146ddf0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146de38` | __cfltcvt | — | UNCONDITIONAL_CALL | Yes | Yes |
