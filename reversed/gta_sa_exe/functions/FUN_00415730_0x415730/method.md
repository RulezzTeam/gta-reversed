# Function: `FUN_00415730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x415730` |
| **Signature** | `undefined FUN_00415730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x415730\n0x415742"]
    BB1["Block 1\n0x415896\n0x41591e"]
    BB2["Block 2\n0x415748\n0x41574b"]
    BB3["Block 3\n0x415751\n0x415754"]
    BB4["Block 4\n0x415927\n0x41592b"]
    BB5["Block 5\n0x41575a\n0x4157d9"]
    BB6["Block 6\n0x4157dc\n0x4157eb"]
    BB7["Block 7\n0x4157f1\n0x4157f3"]
    BB8["Block 8\n0x4157f8\n0x415889"]
    BB9["Block 9\n0x41588f\n0x415891"]
    BB10["Block 10\n0x415923\n0x415925"]
    BB11["Block 11\n0x41592f\n0x415936"]
    BB12["Block 12\n0x415938\n0x41593a"]
    BB13["Block 13\n0x41593c\n0x415942"]
    BB14["Block 14\n0x415943\n0x415946"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x415730 | 0x415742 | 0 | 2 |
| 1 | 0x415896 | 0x41591e | 1 | 1 |
| 2 | 0x415748 | 0x41574b | 1 | 2 |
| 3 | 0x415751 | 0x415754 | 1 | 2 |
| 4 | 0x415927 | 0x41592b | 1 | 1 |
| 5 | 0x41575a | 0x4157d9 | 1 | 1 |
| 6 | 0x4157dc | 0x4157eb | 2 | 2 |
| 7 | 0x4157f1 | 0x4157f3 | 1 | 1 |
| 8 | 0x4157f8 | 0x415889 | 1 | 2 |
| 9 | 0x41588f | 0x415891 | 1 | 1 |
| 10 | 0x415923 | 0x415925 | 2 | 1 |
| 11 | 0x41592f | 0x415936 | 4 | 2 |
| 12 | 0x415938 | 0x41593a | 1 | 2 |
| 13 | 0x41593c | 0x415942 | 1 | 0 |
| 14 | 0x415943 | 0x415946 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 5 |
| `cVar9` | local | 7 |
| `fVar1` | local | 6 |
| `fVar2` | local | 3 |
| `fVar3` | local | 3 |
| `fVar4` | local | 3 |
| `fVar5` | local | 3 |
| `iVar8` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_4` | local | 4 |
| `uVar6` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4156d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00415730["FUN_00415730"]
    FUN_00415cfa_caller["FUN_00415cfa"]
    FUN_00415cfa_caller --> FUN_00415730
    FUN_004156d0_callee["FUN_004156d0"]
    FUN_00415730 -->|"call"| FUN_004156d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00415cfa` | `—` | `0x415cfa` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004156d0` | `—` | `0x4156d0` | `0x415737` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x416044` | FUN_00415cfa | — | UNCONDITIONAL_CALL | Yes | Yes |
