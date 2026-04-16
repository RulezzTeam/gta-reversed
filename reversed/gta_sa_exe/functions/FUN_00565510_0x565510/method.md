# Function: `FUN_00565510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x565510` |
| **Signature** | `undefined FUN_00565510(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x565510\n0x56551f"]
    BB1["Block 1\n0x565521\n0x565529"]
    BB2["Block 2\n0x565530\n0x565540"]
    BB3["Block 3\n0x565542\n0x565546"]
    BB4["Block 4\n0x565548\n0x56554e"]
    BB5["Block 5\n0x565550\n0x565562"]
    BB6["Block 6\n0x565564\n0x565564"]
    BB7["Block 7\n0x56556e\n0x565570"]
    BB8["Block 8\n0x565572\n0x56557d"]
    BB9["Block 9\n0x56557f\n0x565581"]
    BB10["Block 10\n0x565587\n0x565597"]
    BB11["Block 11\n0x565599\n0x56559e"]
    BB12["Block 12\n0x5655a0\n0x5655a6"]
    BB13["Block 13\n0x5655a8\n0x5655b9"]
    BB14["Block 14\n0x5655bf\n0x5655c1"]
    BB15["Block 15\n0x5655c3\n0x5655ce"]
    BB16["Block 16\n0x5655d0\n0x5655d2"]
    BB17["Block 17\n0x5655d8\n0x5655e8"]
    BB18["Block 18\n0x5655ea\n0x5655ee"]
    BB19["Block 19\n0x5655f0\n0x5655f6"]
    BB20["Block 20\n0x5655f8\n0x5655f9"]
    BB21["Block 21\n0x5655fe\n0x565600"]
    BB22["Block 22\n0x565602\n0x565606"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x565510 | 0x56551f | 0 | 2 |
| 1 | 0x565521 | 0x565529 | 1 | 1 |
| 2 | 0x565530 | 0x565540 | 2 | 2 |
| 3 | 0x565542 | 0x565546 | 1 | 2 |
| 4 | 0x565548 | 0x56554e | 1 | 2 |
| 5 | 0x565550 | 0x565562 | 1 | 2 |
| 6 | 0x565564 | 0x565564 | 1 | 1 |
| 7 | 0x56556e | 0x565570 | 5 | 2 |
| 8 | 0x565572 | 0x56557d | 2 | 2 |
| 9 | 0x56557f | 0x565581 | 1 | 1 |
| 10 | 0x565587 | 0x565597 | 2 | 2 |
| 11 | 0x565599 | 0x56559e | 1 | 2 |
| 12 | 0x5655a0 | 0x5655a6 | 1 | 2 |
| 13 | 0x5655a8 | 0x5655b9 | 1 | 1 |
| 14 | 0x5655bf | 0x5655c1 | 4 | 2 |
| 15 | 0x5655c3 | 0x5655ce | 2 | 2 |
| 16 | 0x5655d0 | 0x5655d2 | 1 | 1 |
| 17 | 0x5655d8 | 0x5655e8 | 2 | 2 |
| 18 | 0x5655ea | 0x5655ee | 1 | 2 |
| 19 | 0x5655f0 | 0x5655f6 | 1 | 2 |
| 20 | 0x5655f8 | 0x5655f9 | 1 | 1 |
| 21 | 0x5655fe | 0x565600 | 4 | 2 |
| 22 | 0x565602 | 0x565606 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar3` | local | 9 |
| `iVar5` | local | 9 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |
| `piVar4` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x544280, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x544280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x544280, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00565510["FUN_00565510"]
    FUN_00409d10_caller["FUN_00409d10"]
    FUN_00409d10_caller --> FUN_00565510
    FUN_00486240_caller["FUN_00486240"]
    FUN_00486240_caller --> FUN_00565510
    thunk_FUN_00409721_callee["thunk_FUN_00409721"]
    FUN_00565510 -->|"call"| thunk_FUN_00409721_callee
    thunk_FUN_00409721_callee["thunk_FUN_00409721"]
    FUN_00565510 -->|"call"| thunk_FUN_00409721_callee
    None_callee[""]
    FUN_00565510 --->|"indirect"| None_callee
    thunk_FUN_00409721_callee["thunk_FUN_00409721"]
    FUN_00565510 -->|"call"| thunk_FUN_00409721_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409d10` | `—` | `0x409d10` |
| `FUN_00486240` | `—` | `0x486240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00409721` | `—` | `0x544280` | `0x565553` | No | Yes | FUN_00409721 |
| `thunk_FUN_00409721` | `—` | `0x544280` | `0x5655ab` | No | Yes | FUN_00409721 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5655b9` | Yes | No |  |
| `thunk_FUN_00409721` | `—` | `0x544280` | `0x5655f9` | No | Yes | FUN_00409721 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409e49` | FUN_00409d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4862d7` | FUN_00486240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4698ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467b42` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482b1f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
