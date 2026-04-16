# Function: `FUN_007637f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7637f0` |
| **Signature** | `undefined FUN_007637f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x7637f0\n0x763807"]
    BB1["Block 1\n0x76380d\n0x763839"]
    BB2["Block 2\n0x76383b\n0x76383e"]
    BB3["Block 3\n0x763841\n0x763844"]
    BB4["Block 4\n0x763849\n0x763851"]
    BB5["Block 5\n0x763853\n0x763859"]
    BB6["Block 6\n0x76385b\n0x76385f"]
    BB7["Block 7\n0x763861\n0x763866"]
    BB8["Block 8\n0x763868\n0x763868"]
    BB9["Block 9\n0x76386b\n0x763887"]
    BB10["Block 10\n0x763889\n0x7638a8"]
    BB11["Block 11\n0x7638aa\n0x7638b4"]
    BB12["Block 12\n0x7638b5\n0x7638c7"]
    BB13["Block 13\n0x7638c9\n0x7638d3"]
    BB14["Block 14\n0x7638d4\n0x7638ef"]
    BB15["Block 15\n0x7638f1\n0x7638fb"]
    BB16["Block 16\n0x7638fc\n0x763912"]
    BB17["Block 17\n0x763914\n0x76391e"]
    BB18["Block 18\n0x76391f\n0x763931"]
    BB19["Block 19\n0x763933\n0x76393d"]
    BB20["Block 20\n0x76393e\n0x76395a"]
    BB21["Block 21\n0x76395c\n0x763966"]
    BB22["Block 22\n0x763967\n0x76396e"]
    BB23["Block 23\n0x763970\n0x763988"]
    BB24["Block 24\n0x7639a9\n0x7639b5"]
    BB25["Block 25\n0x76398a\n0x7639a7"]
    BB26["Block 26\n0x7639a9\n0x7639b5"]
    BB27["Block 27\n0x7639b6\n0x7639ba"]
    BB28["Block 28\n0x7639bd\n0x7639cb"]
    BB29["Block 29\n0x7639a9\n0x7639b5"]
    BB30["Block 30\n0x7639cd\n0x7639d1"]
    BB31["Block 31\n0x7639d3\n0x7639f1"]
    BB32["Block 32\n0x7639a9\n0x7639b5"]
    BB33["Block 33\n0x7639f3\n0x763a15"]
    BB34["Block 34\n0x7639a9\n0x7639b5"]
    BB35["Block 35\n0x763a17\n0x763a26"]
    BB36["Block 36\n0x763a28\n0x763a2d"]
    BB37["Block 37\n0x763a2f\n0x763a39"]
    BB38["Block 38\n0x763a3c\n0x763a4e"]
    BB39["Block 39\n0x763a50\n0x763a5c"]
    BB40["Block 40\n0x763a64\n0x763a70"]
    BB0 -->|"branch false"| BB40
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB34
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB34
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB34
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB28
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7637f0 | 0x763807 | 0 | 2 |
| 1 | 0x76380d | 0x763839 | 1 | 2 |
| 2 | 0x76383b | 0x76383e | 1 | 1 |
| 3 | 0x763841 | 0x763844 | 2 | 1 |
| 4 | 0x763849 | 0x763851 | 2 | 2 |
| 5 | 0x763853 | 0x763859 | 1 | 1 |
| 6 | 0x76385b | 0x76385f | 2 | 2 |
| 7 | 0x763861 | 0x763866 | 1 | 2 |
| 8 | 0x763868 | 0x763868 | 1 | 1 |
| 9 | 0x76386b | 0x763887 | 2 | 2 |
| 10 | 0x763889 | 0x7638a8 | 2 | 2 |
| 11 | 0x7638aa | 0x7638b4 | 1 | 0 |
| 12 | 0x7638b5 | 0x7638c7 | 1 | 2 |
| 13 | 0x7638c9 | 0x7638d3 | 1 | 0 |
| 14 | 0x7638d4 | 0x7638ef | 1 | 2 |
| 15 | 0x7638f1 | 0x7638fb | 1 | 0 |
| 16 | 0x7638fc | 0x763912 | 1 | 2 |
| 17 | 0x763914 | 0x76391e | 1 | 0 |
| 18 | 0x76391f | 0x763931 | 1 | 2 |
| 19 | 0x763933 | 0x76393d | 1 | 0 |
| 20 | 0x76393e | 0x76395a | 1 | 2 |
| 21 | 0x76395c | 0x763966 | 1 | 0 |
| 22 | 0x763967 | 0x76396e | 1 | 2 |
| 23 | 0x763970 | 0x763988 | 1 | 2 |
| 24 | 0x7639a9 | 0x7639b5 | 1 | 0 |
| 25 | 0x76398a | 0x7639a7 | 1 | 2 |
| 26 | 0x7639a9 | 0x7639b5 | 1 | 0 |
| 27 | 0x7639b6 | 0x7639ba | 2 | 1 |
| 28 | 0x7639bd | 0x7639cb | 2 | 2 |
| 29 | 0x7639a9 | 0x7639b5 | 1 | 0 |
| 30 | 0x7639cd | 0x7639d1 | 1 | 2 |
| 31 | 0x7639d3 | 0x7639f1 | 1 | 2 |
| 32 | 0x7639a9 | 0x7639b5 | 1 | 0 |
| 33 | 0x7639f3 | 0x763a15 | 1 | 2 |
| 34 | 0x7639a9 | 0x7639b5 | 1 | 0 |
| 35 | 0x763a17 | 0x763a26 | 2 | 2 |
| 36 | 0x763a28 | 0x763a2d | 1 | 2 |
| 37 | 0x763a2f | 0x763a39 | 1 | 1 |
| 38 | 0x763a3c | 0x763a4e | 2 | 2 |
| 39 | 0x763a50 | 0x763a5c | 1 | 0 |
| 40 | 0x763a64 | 0x763a70 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 21 |
| `iVar1` | local | 1 |
| `iVar5` | local | 8 |
| `iVar6` | local | 22 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `piVar2` | local | 1 |
| `piVar3` | local | 7 |
| `puVar7` | local | 6 |
| `puVar8` | local | 21 |
| `uStack_8` | local | 5 |
| `uVar4` | local | 2 |
| `uVar9` | local | 3 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x74e420, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7ed270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x74e2b0, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007637f0["FUN_007637f0"]
    None_callee[""]
    FUN_007637f0 --->|"indirect"| None_callee
    FUN_0074e420_callee["FUN_0074e420"]
    FUN_007637f0 -->|"call"| FUN_0074e420_callee
    FUN_007ed270_callee["FUN_007ed270"]
    FUN_007637f0 -->|"call"| FUN_007ed270_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_007637f0 -->|"call"| FUN_007ecb30_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_007637f0 -->|"call"| FUN_007ecb30_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_007637f0 -->|"call"| FUN_007ecb30_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_007637f0 -->|"call"| FUN_007ecb30_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_007637f0 -->|"call"| FUN_007ecb30_callee
    None_callee[""]
    FUN_007637f0 --->|"indirect"| None_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_007637f0 -->|"call"| FUN_007ecb30_callee
    None_callee[""]
    FUN_007637f0 --->|"indirect"| None_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_007637f0 -->|"call"| FUN_007ecb30_callee
    None_callee[""]
    FUN_007637f0 --->|"indirect"| None_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_007637f0 -->|"call"| FUN_007ecb30_callee
    None_callee[""]
    FUN_007637f0 --->|"indirect"| None_callee
    FUN_0074e2b0_callee["FUN_0074e2b0"]
    FUN_007637f0 -->|"call"| FUN_0074e2b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x763829` | Yes | No |  |
| `FUN_0074e420` | `—` | `0x74e420` | `0x763879` | No | No |  |
| `FUN_007ed270` | `—` | `0x7ed270` | `0x76389e` | No | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x7638bd` | No | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x7638e5` | No | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x763908` | No | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x763927` | No | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x763950` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76397f` | Yes | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x763992` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7639a2` | Yes | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x7639c1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7639ec` | Yes | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x763a01` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x763a10` | Yes | No |  |
| `FUN_0074e2b0` | `—` | `0x74e2b0` | `0x763a40` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x750e0a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
