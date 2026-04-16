# Function: `FUN_0060c5f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60c5f0` |
| **Signature** | `undefined FUN_0060c5f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x60c5f0\n0x60c658"]
    BB1["Block 1\n0x60c65e\n0x60c661"]
    BB2["Block 2\n0x60c667\n0x60c677"]
    BB3["Block 3\n0x60c67d\n0x60c681"]
    BB4["Block 4\n0x60c687\n0x60c690"]
    BB5["Block 5\n0x60c696\n0x60c69f"]
    BB6["Block 6\n0x60c6a5\n0x60c6c6"]
    BB7["Block 7\n0x60c6cc\n0x60c6d3"]
    BB8["Block 8\n0x60c6d9\n0x60c6de"]
    BB9["Block 9\n0x60c6e5\n0x60c6e5"]
    BB10["Block 10\n0x60c6e0\n0x60c6e3"]
    BB11["Block 11\n0x60c6e8\n0x60c746"]
    BB12["Block 12\n0x60c748\n0x60c756"]
    BB13["Block 13\n0x60c75a\n0x60c763"]
    BB14["Block 14\n0x60c765\n0x60c768"]
    BB15["Block 15\n0x60c76a\n0x60c781"]
    BB16["Block 16\n0x60c783\n0x60c785"]
    BB17["Block 17\n0x60c78b\n0x60c794"]
    BB18["Block 18\n0x60c796\n0x60c79e"]
    BB19["Block 19\n0x60c7a2\n0x60c7a4"]
    BB20["Block 20\n0x60c7aa\n0x60c7b5"]
    BB21["Block 21\n0x60c7b6\n0x60c7be"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB21
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60c5f0 | 0x60c658 | 0 | 2 |
| 1 | 0x60c65e | 0x60c661 | 1 | 1 |
| 2 | 0x60c667 | 0x60c677 | 2 | 2 |
| 3 | 0x60c67d | 0x60c681 | 1 | 2 |
| 4 | 0x60c687 | 0x60c690 | 1 | 2 |
| 5 | 0x60c696 | 0x60c69f | 1 | 2 |
| 6 | 0x60c6a5 | 0x60c6c6 | 1 | 2 |
| 7 | 0x60c6cc | 0x60c6d3 | 1 | 2 |
| 8 | 0x60c6d9 | 0x60c6de | 1 | 2 |
| 9 | 0x60c6e5 | 0x60c6e5 | 1 | 1 |
| 10 | 0x60c6e0 | 0x60c6e3 | 1 | 1 |
| 11 | 0x60c6e8 | 0x60c746 | 2 | 2 |
| 12 | 0x60c748 | 0x60c756 | 1 | 1 |
| 13 | 0x60c75a | 0x60c763 | 2 | 2 |
| 14 | 0x60c765 | 0x60c768 | 1 | 2 |
| 15 | 0x60c76a | 0x60c781 | 1 | 2 |
| 16 | 0x60c783 | 0x60c785 | 1 | 1 |
| 17 | 0x60c78b | 0x60c794 | 4 | 2 |
| 18 | 0x60c796 | 0x60c79e | 1 | 1 |
| 19 | 0x60c7a2 | 0x60c7a4 | 8 | 2 |
| 20 | 0x60c7aa | 0x60c7b5 | 1 | 0 |
| 21 | 0x60c7b6 | 0x60c7be | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `fStack_14` | local | 8 |
| `fStack_18` | local | 8 |
| `fStack_20` | local | 9 |
| `fStack_24` | local | 9 |
| `fStack_30` | local | 4 |
| `fStack_8` | local | 7 |
| `fStack_c` | local | 7 |
| `fVar7` | local | 6 |
| `fVar8` | local | 1 |
| `iStack_2c` | local | 10 |
| `iVar4` | local | 3 |
| `iVar5` | local | 2 |
| `iVar6` | local | 3 |
| `pfVar3` | local | 3 |
| `piVar1` | local | 1 |
| `uStack_10` | local | 7 |
| `uStack_1c` | local | 9 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x5f6a10, 8) |
| call_arg | callee: (ram, 0x417610, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0060c5f0["FUN_0060c5f0"]
    FUN_0060cc50_caller["FUN_0060cc50"]
    FUN_0060cc50_caller --> FUN_0060c5f0
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0060c5f0 -->|"call"| FUN_0056e010_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0060c5f0 -->|"call"| FUN_005df8f0_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_0060c5f0 -->|"call"| FUN_005e0170_callee
    FUN_005f6a10_callee["FUN_005f6a10"]
    FUN_0060c5f0 -->|"call"| FUN_005f6a10_callee
    FUN_00417610_callee["FUN_00417610"]
    FUN_0060c5f0 -->|"call"| FUN_00417610_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060cc50` | `—` | `0x60cc50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x60c618` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x60c689` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x60c698` | No | No |  |
| `FUN_005f6a10` | `—` | `0x5f6a10` | `0x60c6bf` | No | No |  |
| `FUN_00417610` | `—` | `0x417610` | `0x60c713` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60ccf0` | FUN_0060cc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
