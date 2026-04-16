# Function: `FUN_007ccf6c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ccf6c` |
| **Signature** | `undefined FUN_007ccf6c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x7ccf6c\n0x7ccf81"]
    BB1["Block 1\n0x7ccf8a\n0x7ccf92"]
    BB2["Block 2\n0x7ccf9b\n0x7ccfad"]
    BB3["Block 3\n0x7ccfb6\n0x7ccfc0"]
    BB4["Block 4\n0x7ccfc2\n0x7ccfc6"]
    BB5["Block 5\n0x7ccfcb\n0x7ccfcd"]
    BB6["Block 6\n0x7ccffe\n0x7cd00f"]
    BB7["Block 7\n0x7cd011\n0x7cd013"]
    BB8["Block 8\n0x7cd018\n0x7cd02a"]
    BB9["Block 9\n0x7cd02c\n0x7cd02e"]
    BB10["Block 10\n0x7cd033\n0x7cd045"]
    BB11["Block 11\n0x7cd047\n0x7cd049"]
    BB12["Block 12\n0x7cd04e\n0x7cd060"]
    BB13["Block 13\n0x7cd062\n0x7cd064"]
    BB14["Block 14\n0x7cd069\n0x7cd083"]
    BB15["Block 15\n0x7cd085\n0x7cd089"]
    BB16["Block 16\n0x7cd08e\n0x7cd090"]
    BB17["Block 17\n0x7cd0c2\n0x7cd0d0"]
    BB18["Block 18\n0x7cd14e\n0x7cd154"]
    BB19["Block 19\n0x7cd0d2\n0x7cd10f"]
    BB20["Block 20\n0x7cd145\n0x7cd14c"]
    BB21["Block 21\n0x7cd111\n0x7cd119"]
    BB22["Block 22\n0x7cd11c\n0x7cd12d"]
    BB23["Block 23\n0x7cd092\n0x7cd098"]
    BB24["Block 24\n0x7cd09e\n0x7cd0c0"]
    BB25["Block 25\n0x7ccfcf\n0x7ccfd5"]
    BB26["Block 26\n0x7ccfd7\n0x7ccff9"]
    BB27["Block 27\n0x7ccfaf\n0x7ccfb1"]
    BB28["Block 28\n0x7ccf94\n0x7ccf96"]
    BB29["Block 29\n0x7ccf83\n0x7ccf85"]
    BB30["Block 30\n0x7cd130\n0x7cd144"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB29
    BB1 -->|"branch false"| BB28
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB27
    BB3 -->|"branch false"| BB26
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB30
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB30
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB30
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB30
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB24
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB30
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB30
    BB23 -->|"branch false"| BB16
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB30
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB5
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ccf6c | 0x7ccf81 | 0 | 2 |
| 1 | 0x7ccf8a | 0x7ccf92 | 1 | 2 |
| 2 | 0x7ccf9b | 0x7ccfad | 1 | 2 |
| 3 | 0x7ccfb6 | 0x7ccfc0 | 1 | 2 |
| 4 | 0x7ccfc2 | 0x7ccfc6 | 1 | 1 |
| 5 | 0x7ccfcb | 0x7ccfcd | 2 | 2 |
| 6 | 0x7ccffe | 0x7cd00f | 1 | 2 |
| 7 | 0x7cd011 | 0x7cd013 | 1 | 1 |
| 8 | 0x7cd018 | 0x7cd02a | 1 | 2 |
| 9 | 0x7cd02c | 0x7cd02e | 1 | 1 |
| 10 | 0x7cd033 | 0x7cd045 | 1 | 2 |
| 11 | 0x7cd047 | 0x7cd049 | 1 | 1 |
| 12 | 0x7cd04e | 0x7cd060 | 1 | 2 |
| 13 | 0x7cd062 | 0x7cd064 | 1 | 1 |
| 14 | 0x7cd069 | 0x7cd083 | 1 | 2 |
| 15 | 0x7cd085 | 0x7cd089 | 1 | 1 |
| 16 | 0x7cd08e | 0x7cd090 | 2 | 2 |
| 17 | 0x7cd0c2 | 0x7cd0d0 | 1 | 2 |
| 18 | 0x7cd14e | 0x7cd154 | 1 | 1 |
| 19 | 0x7cd0d2 | 0x7cd10f | 1 | 2 |
| 20 | 0x7cd145 | 0x7cd14c | 1 | 1 |
| 21 | 0x7cd111 | 0x7cd119 | 1 | 1 |
| 22 | 0x7cd11c | 0x7cd12d | 2 | 1 |
| 23 | 0x7cd092 | 0x7cd098 | 1 | 2 |
| 24 | 0x7cd09e | 0x7cd0c0 | 2 | 1 |
| 25 | 0x7ccfcf | 0x7ccfd5 | 1 | 2 |
| 26 | 0x7ccfd7 | 0x7ccff9 | 2 | 1 |
| 27 | 0x7ccfaf | 0x7ccfb1 | 1 | 1 |
| 28 | 0x7ccf94 | 0x7ccf96 | 1 | 1 |
| 29 | 0x7ccf83 | 0x7ccf85 | 1 | 1 |
| 30 | 0x7cd130 | 0x7cd144 | 11 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 11 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 14 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_7` | param | 17 |
| `param_8` | param | 16 |
| `piVar2` | local | 6 |
| `puVar3` | local | 12 |
| `unaff_EDI` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_5 | int |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed540, 8) |
| call_arg | callee: (ram, 0x7ed540, 8) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| call_arg | callee: (ram, 0x7ed540, 8) |
| call_arg | callee: (ram, 0x7ed540, 8) |
| call_arg | callee: (ram, 0x7ed4f0, 8) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007ccf6c["FUN_007ccf6c"]
    FUN_007ed540_callee["FUN_007ed540"]
    FUN_007ccf6c -->|"call"| FUN_007ed540_callee
    FUN_007ed540_callee["FUN_007ed540"]
    FUN_007ccf6c -->|"call"| FUN_007ed540_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ccf6c -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ccf6c -->|"call"| FUN_00808820_callee
    FUN_007ed540_callee["FUN_007ed540"]
    FUN_007ccf6c -->|"call"| FUN_007ed540_callee
    FUN_007ed540_callee["FUN_007ed540"]
    FUN_007ccf6c -->|"call"| FUN_007ed540_callee
    FUN_007ed4f0_callee["FUN_007ed4f0"]
    FUN_007ccf6c -->|"call"| FUN_007ed4f0_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ccf6c -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ccf6c -->|"call"| FUN_00808820_callee
    None_callee[""]
    FUN_007ccf6c --->|"indirect"| None_callee
    None_callee[""]
    FUN_007ccf6c --->|"indirect"| None_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_007ccf6c -->|"call"| FUN_007ece20_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed540` | `—` | `0x7ed540` | `0x7ccf77` | No | No |  |
| `FUN_007ed540` | `—` | `0x7ed540` | `0x7ccfa3` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ccfe1` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ccfef` | No | No |  |
| `FUN_007ed540` | `—` | `0x7ed540` | `0x7cd020` | No | No |  |
| `FUN_007ed540` | `—` | `0x7ed540` | `0x7cd03b` | No | No |  |
| `FUN_007ed4f0` | `—` | `0x7ed4f0` | `0x7cd056` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7cd0a8` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7cd0b6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cd0ea` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cd126` | Yes | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7cd133` | No | No |  |
