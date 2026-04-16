# Function: `FUN_00603570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x603570` |
| **Signature** | `undefined FUN_00603570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x603570\n0x6035a9"]
    BB1["Block 1\n0x6035af\n0x6035bd"]
    BB2["Block 2\n0x6035c7\n0x6035d8"]
    BB3["Block 3\n0x6035de\n0x6035e2"]
    BB4["Block 4\n0x6035e8\n0x6035f8"]
    BB5["Block 5\n0x6035fa\n0x603606"]
    BB6["Block 6\n0x60360c\n0x603611"]
    BB7["Block 7\n0x603618\n0x603618"]
    BB8["Block 8\n0x603613\n0x603616"]
    BB9["Block 9\n0x60361b\n0x603652"]
    BB10["Block 10\n0x603658\n0x603674"]
    BB11["Block 11\n0x603676\n0x60367c"]
    BB12["Block 12\n0x603680\n0x603683"]
    BB13["Block 13\n0x603685\n0x603689"]
    BB14["Block 14\n0x60368b\n0x603694"]
    BB15["Block 15\n0x603696\n0x603696"]
    BB16["Block 16\n0x603698\n0x60369c"]
    BB17["Block 17\n0x60369e\n0x6036a2"]
    BB18["Block 18\n0x6036a4\n0x6036a8"]
    BB19["Block 19\n0x6036ac\n0x6036d8"]
    BB20["Block 20\n0x6036da\n0x6036e2"]
    BB21["Block 21\n0x6036e6\n0x6036f2"]
    BB22["Block 22\n0x6036f7\n0x6036f9"]
    BB23["Block 23\n0x603705\n0x603715"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB12
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB16
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x603570 | 0x6035a9 | 0 | 2 |
| 1 | 0x6035af | 0x6035bd | 1 | 1 |
| 2 | 0x6035c7 | 0x6035d8 | 2 | 2 |
| 3 | 0x6035de | 0x6035e2 | 1 | 2 |
| 4 | 0x6035e8 | 0x6035f8 | 1 | 2 |
| 5 | 0x6035fa | 0x603606 | 1 | 2 |
| 6 | 0x60360c | 0x603611 | 2 | 2 |
| 7 | 0x603618 | 0x603618 | 1 | 1 |
| 8 | 0x603613 | 0x603616 | 1 | 1 |
| 9 | 0x60361b | 0x603652 | 2 | 2 |
| 10 | 0x603658 | 0x603674 | 1 | 2 |
| 11 | 0x603676 | 0x60367c | 1 | 1 |
| 12 | 0x603680 | 0x603683 | 2 | 2 |
| 13 | 0x603685 | 0x603689 | 1 | 2 |
| 14 | 0x60368b | 0x603694 | 1 | 2 |
| 15 | 0x603696 | 0x603696 | 1 | 1 |
| 16 | 0x603698 | 0x60369c | 2 | 2 |
| 17 | 0x60369e | 0x6036a2 | 1 | 2 |
| 18 | 0x6036a4 | 0x6036a8 | 2 | 2 |
| 19 | 0x6036ac | 0x6036d8 | 4 | 2 |
| 20 | 0x6036da | 0x6036e2 | 1 | 1 |
| 21 | 0x6036e6 | 0x6036f2 | 2 | 1 |
| 22 | 0x6036f7 | 0x6036f9 | 6 | 2 |
| 23 | 0x603705 | 0x603715 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fStack_64` | local | 6 |
| `fVar1` | local | 1 |
| `iStack_60` | local | 6 |
| `iVar10` | local | 4 |
| `iVar4` | local | 3 |
| `iVar6` | local | 2 |
| `iVar8` | local | 6 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `pfVar7` | local | 3 |
| `piVar2` | local | 1 |
| `piVar5` | local | 1 |
| `puStack_8` | local | 10 |
| `pvStack_c` | local | 11 |
| `uStack_10` | local | 11 |
| `uStack_14` | local | 11 |
| `uStack_4` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6f9f60, 8) |
| call_arg | callee: (ram, 0x59aed0, 8) |
| call_arg | callee: (ram, 0x5ea220, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00603570["FUN_00603570"]
    FUN_006060a0_caller["FUN_006060a0"]
    FUN_006060a0_caller --> FUN_00603570
    FUN_00681720_callee["FUN_00681720"]
    FUN_00603570 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_00603570 --->|"indirect"| None_callee
    FUN_006f9f60_callee["FUN_006f9f60"]
    FUN_00603570 -->|"call"| FUN_006f9f60_callee
    FUN_0059aed0_callee["FUN_0059aed0"]
    FUN_00603570 -->|"call"| FUN_0059aed0_callee
    FUN_005ea220_callee["FUN_005ea220"]
    FUN_00603570 -->|"call"| FUN_005ea220_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00603570 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006060a0` | `—` | `0x6060a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681720` | `—` | `0x681720` | `0x6035f1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6035fe` | Yes | No |  |
| `FUN_006f9f60` | `—` | `0x6f9f60` | `0x603659` | No | No |  |
| `FUN_0059aed0` | `—` | `0x59aed0` | `0x6036c1` | No | No |  |
| `FUN_005ea220` | `—` | `0x5ea220` | `0x6036ce` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6036f2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6064bf` | FUN_006060a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
