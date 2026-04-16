# Function: `FUN_00634740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x634740` |
| **Signature** | `undefined FUN_00634740(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x634740\n0x63477a"]
    BB1["Block 1\n0x634780\n0x634788"]
    BB2["Block 2\n0x63478e\n0x634793"]
    BB3["Block 3\n0x634795\n0x63479b"]
    BB4["Block 4\n0x6347a0\n0x6347a3"]
    BB5["Block 5\n0x6347a5\n0x6347a9"]
    BB6["Block 6\n0x6347ab\n0x6347b1"]
    BB7["Block 7\n0x6347b3\n0x6347b7"]
    BB8["Block 8\n0x6347b9\n0x6347bd"]
    BB9["Block 9\n0x6347ca\n0x6347cf"]
    BB10["Block 10\n0x6347d6\n0x6347d6"]
    BB11["Block 11\n0x6347d1\n0x6347d4"]
    BB12["Block 12\n0x6347d9\n0x63480c"]
    BB13["Block 13\n0x63480e\n0x634839"]
    BB14["Block 14\n0x63483b\n0x634843"]
    BB15["Block 15\n0x634847\n0x634858"]
    BB16["Block 16\n0x6347bf\n0x6347c3"]
    BB17["Block 17\n0x63485a\n0x634867"]
    BB18["Block 18\n0x63486d\n0x634883"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB7
    BB17 -->|"branch false"| BB1
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x634740 | 0x63477a | 0 | 1 |
| 1 | 0x634780 | 0x634788 | 2 | 2 |
| 2 | 0x63478e | 0x634793 | 1 | 2 |
| 3 | 0x634795 | 0x63479b | 1 | 1 |
| 4 | 0x6347a0 | 0x6347a3 | 2 | 2 |
| 5 | 0x6347a5 | 0x6347a9 | 1 | 2 |
| 6 | 0x6347ab | 0x6347b1 | 1 | 1 |
| 7 | 0x6347b3 | 0x6347b7 | 2 | 2 |
| 8 | 0x6347b9 | 0x6347bd | 1 | 2 |
| 9 | 0x6347ca | 0x6347cf | 3 | 2 |
| 10 | 0x6347d6 | 0x6347d6 | 1 | 1 |
| 11 | 0x6347d1 | 0x6347d4 | 1 | 1 |
| 12 | 0x6347d9 | 0x63480c | 2 | 2 |
| 13 | 0x63480e | 0x634839 | 1 | 2 |
| 14 | 0x63483b | 0x634843 | 1 | 1 |
| 15 | 0x634847 | 0x634858 | 2 | 1 |
| 16 | 0x6347bf | 0x6347c3 | 2 | 2 |
| 17 | 0x63485a | 0x634867 | 4 | 2 |
| 18 | 0x63486d | 0x634883 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fStack_5c` | local | 6 |
| `fVar1` | local | 1 |
| `iVar3` | local | 6 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `pfStack_58` | local | 6 |
| `pfVar4` | local | 5 |
| `pfVar7` | local | 3 |
| `puStack_8` | local | 7 |
| `puVar6` | local | 3 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 6 |
| `uVar8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59aed0, 8) |
| call_arg | callee: (ram, 0x5ee190, 8) |
| call_arg | callee: (ram, 0x5ebb00, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00634740["FUN_00634740"]
    FUN_0059aed0_callee["FUN_0059aed0"]
    FUN_00634740 -->|"call"| FUN_0059aed0_callee
    FUN_005ee190_callee["FUN_005ee190"]
    FUN_00634740 -->|"call"| FUN_005ee190_callee
    FUN_005ebb00_callee["FUN_005ebb00"]
    FUN_00634740 -->|"call"| FUN_005ebb00_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00634740 -->|"call"| FUN_0059acd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059aed0` | `—` | `0x59aed0` | `0x634823` | No | No |  |
| `FUN_005ee190` | `—` | `0x5ee190` | `0x63482b` | No | No |  |
| `FUN_005ebb00` | `—` | `0x5ebb00` | `0x634832` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x634853` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63954f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
