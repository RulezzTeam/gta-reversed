# Function: `FUN_007f06f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f06f0` |
| **Signature** | `undefined4 FUN_007f06f0(int param_1)` |
| **Return Type** | `undefined4` |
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
| 0 | param_1 | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7f06f0\n0x7f070a"]
    BB1["Block 1\n0x7f0710\n0x7f0718"]
    BB2["Block 2\n0x7f0728\n0x7f0730"]
    BB3["Block 3\n0x7f0730\n0x7f0730"]
    BB4["Block 4\n0x7f0732\n0x7f073c"]
    BB5["Block 5\n0x7f073e\n0x7f0744"]
    BB6["Block 6\n0x7f071a\n0x7f0726"]
    BB7["Block 7\n0x7f074a\n0x7f0761"]
    BB8["Block 8\n0x7f0763\n0x7f0775"]
    BB9["Block 9\n0x7f0777\n0x7f0784"]
    BB10["Block 10\n0x7f0786\n0x7f07d8"]
    BB11["Block 11\n0x7f07d9\n0x7f07e9"]
    BB12["Block 12\n0x7f07ec\n0x7f07f0"]
    BB13["Block 13\n0x7f07f2\n0x7f0800"]
    BB14["Block 14\n0x7f0803\n0x7f080b"]
    BB15["Block 15\n0x7f080b\n0x7f080b"]
    BB16["Block 16\n0x7f080d\n0x7f0818"]
    BB17["Block 17\n0x7f081a\n0x7f0820"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f06f0 | 0x7f070a | 0 | 2 |
| 1 | 0x7f0710 | 0x7f0718 | 1 | 2 |
| 2 | 0x7f0728 | 0x7f0730 | 1 | 1 |
| 3 | 0x7f0730 | 0x7f0730 | 2 | 2 |
| 4 | 0x7f0732 | 0x7f073c | 1 | 1 |
| 5 | 0x7f073e | 0x7f0744 | 1 | 1 |
| 6 | 0x7f071a | 0x7f0726 | 1 | 1 |
| 7 | 0x7f074a | 0x7f0761 | 2 | 2 |
| 8 | 0x7f0763 | 0x7f0775 | 2 | 2 |
| 9 | 0x7f0777 | 0x7f0784 | 2 | 2 |
| 10 | 0x7f0786 | 0x7f07d8 | 1 | 1 |
| 11 | 0x7f07d9 | 0x7f07e9 | 2 | 1 |
| 12 | 0x7f07ec | 0x7f07f0 | 2 | 2 |
| 13 | 0x7f07f2 | 0x7f0800 | 1 | 1 |
| 14 | 0x7f0803 | 0x7f080b | 2 | 1 |
| 15 | 0x7f080b | 0x7f080b | 2 | 2 |
| 16 | 0x7f080d | 0x7f0818 | 1 | 1 |
| 17 | 0x7f081a | 0x7f0820 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `extraout_ECX` | local | 1 |
| `extraout_EDX` | local | 1 |
| `iVar2` | local | 4 |
| `iVar3` | local | 10 |
| `iVar4` | local | 4 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x808740, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f0210, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f06f0["FUN_007f06f0"]
    FUN_00808740_callee["FUN_00808740"]
    FUN_007f06f0 -->|"call"| FUN_00808740_callee
    FUN_007f0210_callee["FUN_007f0210"]
    FUN_007f06f0 -->|"call"| FUN_007f0210_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00808740` | `—` | `0x808740` | `0x7f06fb` | No | No |  |
| `FUN_007f0210` | `—` | `0x7f0210` | `0x7f0765` | No | No |  |
