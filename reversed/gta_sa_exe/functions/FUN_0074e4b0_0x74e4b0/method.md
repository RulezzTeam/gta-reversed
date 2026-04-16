# Function: `FUN_0074e4b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e4b0` |
| **Signature** | `int * FUN_0074e4b0(int * param_1, undefined4 param_2)` |
| **Return Type** | `int *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int * | stack[4] |
| 1 | param_2 | undefined4 | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x74e4b0\n0x74e4c9"]
    BB1["Block 1\n0x74e4cb\n0x74e4cf"]
    BB2["Block 2\n0x74e4d1\n0x74e4d6"]
    BB3["Block 3\n0x74e4d9\n0x74e4df"]
    BB4["Block 4\n0x74e4e1\n0x74e4e3"]
    BB5["Block 5\n0x74e4e5\n0x74e4e5"]
    BB6["Block 6\n0x74e4e6\n0x74e4e8"]
    BB7["Block 7\n0x74e4ea\n0x74e4f8"]
    BB8["Block 8\n0x74e4fc\n0x74e502"]
    BB9["Block 9\n0x74e504\n0x74e520"]
    BB10["Block 10\n0x74e522\n0x74e526"]
    BB11["Block 11\n0x74e527\n0x74e549"]
    BB12["Block 12\n0x74e54b\n0x74e54f"]
    BB13["Block 13\n0x74e550\n0x74e55e"]
    BB14["Block 14\n0x74e560\n0x74e566"]
    BB15["Block 15\n0x74e567\n0x74e56e"]
    BB16["Block 16\n0x74e570\n0x74e574"]
    BB17["Block 17\n0x74e576\n0x74e576"]
    BB18["Block 18\n0x74e578\n0x74e583"]
    BB19["Block 19\n0x74e585\n0x74e587"]
    BB20["Block 20\n0x74e589\n0x74e58a"]
    BB21["Block 21\n0x74e58e\n0x74e5a0"]
    BB22["Block 22\n0x74e560\n0x74e566"]
    BB23["Block 23\n0x74e5a2\n0x74e5a8"]
    BB24["Block 24\n0x74e5aa\n0x74e5b1"]
    BB25["Block 25\n0x74e5b3\n0x74e5b7"]
    BB26["Block 26\n0x74e5b9\n0x74e5b9"]
    BB27["Block 27\n0x74e5bb\n0x74e5c6"]
    BB28["Block 28\n0x74e5c8\n0x74e5ca"]
    BB29["Block 29\n0x74e5cc\n0x74e5cd"]
    BB30["Block 30\n0x74e5d1\n0x74e5d3"]
    BB31["Block 31\n0x74e5d5\n0x74e5e6"]
    BB32["Block 32\n0x74e560\n0x74e566"]
    BB33["Block 33\n0x74e5ec\n0x74e5f2"]
    BB34["Block 34\n0x74e5f4\n0x74e5fa"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB32
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB18
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB32
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB16
    BB24 -->|"branch false"| BB34
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB27
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e4b0 | 0x74e4c9 | 0 | 2 |
| 1 | 0x74e4cb | 0x74e4cf | 2 | 2 |
| 2 | 0x74e4d1 | 0x74e4d6 | 1 | 1 |
| 3 | 0x74e4d9 | 0x74e4df | 2 | 2 |
| 4 | 0x74e4e1 | 0x74e4e3 | 1 | 2 |
| 5 | 0x74e4e5 | 0x74e4e5 | 2 | 1 |
| 6 | 0x74e4e6 | 0x74e4e8 | 2 | 2 |
| 7 | 0x74e4ea | 0x74e4f8 | 1 | 1 |
| 8 | 0x74e4fc | 0x74e502 | 2 | 2 |
| 9 | 0x74e504 | 0x74e520 | 2 | 2 |
| 10 | 0x74e522 | 0x74e526 | 1 | 0 |
| 11 | 0x74e527 | 0x74e549 | 1 | 2 |
| 12 | 0x74e54b | 0x74e54f | 1 | 0 |
| 13 | 0x74e550 | 0x74e55e | 1 | 2 |
| 14 | 0x74e560 | 0x74e566 | 1 | 0 |
| 15 | 0x74e567 | 0x74e56e | 1 | 2 |
| 16 | 0x74e570 | 0x74e574 | 2 | 2 |
| 17 | 0x74e576 | 0x74e576 | 1 | 1 |
| 18 | 0x74e578 | 0x74e583 | 2 | 2 |
| 19 | 0x74e585 | 0x74e587 | 1 | 2 |
| 20 | 0x74e589 | 0x74e58a | 2 | 1 |
| 21 | 0x74e58e | 0x74e5a0 | 2 | 2 |
| 22 | 0x74e560 | 0x74e566 | 1 | 0 |
| 23 | 0x74e5a2 | 0x74e5a8 | 1 | 2 |
| 24 | 0x74e5aa | 0x74e5b1 | 2 | 2 |
| 25 | 0x74e5b3 | 0x74e5b7 | 2 | 2 |
| 26 | 0x74e5b9 | 0x74e5b9 | 1 | 1 |
| 27 | 0x74e5bb | 0x74e5c6 | 2 | 2 |
| 28 | 0x74e5c8 | 0x74e5ca | 1 | 2 |
| 29 | 0x74e5cc | 0x74e5cd | 2 | 1 |
| 30 | 0x74e5d1 | 0x74e5d3 | 2 | 2 |
| 31 | 0x74e5d5 | 0x74e5e6 | 1 | 2 |
| 32 | 0x74e560 | 0x74e566 | 1 | 0 |
| 33 | 0x74e5ec | 0x74e5f2 | 2 | 2 |
| 34 | 0x74e5f4 | 0x74e5fa | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 9 |
| `iVar6` | local | 6 |
| `iVar7` | local | 3 |
| `param_1` | param | 20 |
| `param_2` | param | 14 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `piVar8` | local | 9 |
| `uVar3` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74e010, 8) |
| call_arg | callee: (ram, 0x7ed270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed460, 8) |
| call_arg | callee: (ram, 0x74e050, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074e4b0["FUN_0074e4b0"]
    FUN_0074e010_callee["FUN_0074e010"]
    FUN_0074e4b0 -->|"call"| FUN_0074e010_callee
    FUN_007ed270_callee["FUN_007ed270"]
    FUN_0074e4b0 -->|"call"| FUN_007ed270_callee
    FUN_007ed270_callee["FUN_007ed270"]
    FUN_0074e4b0 -->|"call"| FUN_007ed270_callee
    FUN_007ed460_callee["FUN_007ed460"]
    FUN_0074e4b0 -->|"call"| FUN_007ed460_callee
    FUN_007ed460_callee["FUN_007ed460"]
    FUN_0074e4b0 -->|"call"| FUN_007ed460_callee
    FUN_0074e050_callee["FUN_0074e050"]
    FUN_0074e4b0 -->|"call"| FUN_0074e050_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074e010` | `—` | `0x74e010` | `0x74e4f0` | No | No |  |
| `FUN_007ed270` | `—` | `0x7ed270` | `0x74e516` | No | No |  |
| `FUN_007ed270` | `—` | `0x7ed270` | `0x74e53f` | No | No |  |
| `FUN_007ed460` | `—` | `0x7ed460` | `0x74e554` | No | No |  |
| `FUN_007ed460` | `—` | `0x7ed460` | `0x74e596` | No | No |  |
| `FUN_0074e050` | `—` | `0x74e050` | `0x74e5dc` | No | No |  |
