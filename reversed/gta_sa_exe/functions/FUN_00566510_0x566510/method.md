# Function: `FUN_00566510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566510` |
| **Signature** | `undefined FUN_00566510(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x566510\n0x566537"]
    BB1["Block 1\n0x56653b\n0x56653b"]
    BB2["Block 2\n0x56653b\n0x56653b"]
    BB3["Block 3\n0x56653d\n0x56653d"]
    BB4["Block 4\n0x566543\n0x566548"]
    BB5["Block 5\n0x56653f\n0x566541"]
    BB6["Block 6\n0x56654c\n0x566553"]
    BB7["Block 7\n0x566555\n0x56655f"]
    BB8["Block 8\n0x566561\n0x56656e"]
    BB9["Block 9\n0x566570\n0x566570"]
    BB10["Block 10\n0x566575\n0x56657a"]
    BB11["Block 11\n0x56657c\n0x56657c"]
    BB12["Block 12\n0x566581\n0x566591"]
    BB13["Block 13\n0x566591\n0x566591"]
    BB14["Block 14\n0x566593\n0x566599"]
    BB15["Block 15\n0x56659b\n0x5665ae"]
    BB16["Block 16\n0x5665b5\n0x5665ba"]
    BB17["Block 17\n0x5665bc\n0x5665c1"]
    BB18["Block 18\n0x5665c1\n0x5665c1"]
    BB19["Block 19\n0x5665c3\n0x5665c9"]
    BB20["Block 20\n0x5665cb\n0x5665de"]
    BB21["Block 21\n0x5665e5\n0x5665ea"]
    BB22["Block 22\n0x5665ec\n0x5665f0"]
    BB23["Block 23\n0x5665f6\n0x5665fa"]
    BB24["Block 24\n0x566600\n0x566607"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB13
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB18
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB8
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x566510 | 0x566537 | 0 | 1 |
| 1 | 0x56653b | 0x56653b | 2 | 2 |
| 2 | 0x56653b | 0x56653b | 1 | 1 |
| 3 | 0x56653d | 0x56653d | 1 | 2 |
| 4 | 0x566543 | 0x566548 | 1 | 1 |
| 5 | 0x56653f | 0x566541 | 1 | 1 |
| 6 | 0x56654c | 0x566553 | 2 | 1 |
| 7 | 0x566555 | 0x56655f | 2 | 1 |
| 8 | 0x566561 | 0x56656e | 2 | 2 |
| 9 | 0x566570 | 0x566570 | 1 | 1 |
| 10 | 0x566575 | 0x56657a | 2 | 2 |
| 11 | 0x56657c | 0x56657c | 1 | 1 |
| 12 | 0x566581 | 0x566591 | 2 | 1 |
| 13 | 0x566591 | 0x566591 | 2 | 2 |
| 14 | 0x566593 | 0x566599 | 1 | 2 |
| 15 | 0x56659b | 0x5665ae | 1 | 1 |
| 16 | 0x5665b5 | 0x5665ba | 2 | 1 |
| 17 | 0x5665bc | 0x5665c1 | 1 | 1 |
| 18 | 0x5665c1 | 0x5665c1 | 2 | 2 |
| 19 | 0x5665c3 | 0x5665c9 | 1 | 2 |
| 20 | 0x5665cb | 0x5665de | 1 | 1 |
| 21 | 0x5665e5 | 0x5665ea | 2 | 1 |
| 22 | 0x5665ec | 0x5665f0 | 1 | 2 |
| 23 | 0x5665f6 | 0x5665fa | 1 | 2 |
| 24 | 0x566600 | 0x566607 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 5 |
| `piVar8` | local | 9 |
| `sVar5` | local | 13 |
| `uVar2` | local | 3 |
| `uVar4` | local | 3 |
| `uVar6` | local | 1 |
| `uVar7` | local | 3 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x563470, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00566510["FUN_00566510"]
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_00566510 -->|"call"| thunk_FUN_00408258_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x566543` | No | Yes | FUN_00408258 |
