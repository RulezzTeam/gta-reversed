# Function: `FUN_007f0250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f0250` |
| **Signature** | `int FUN_007f0250(int param_1)` |
| **Return Type** | `int` |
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

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7f0250\n0x7f0265"]
    BB1["Block 1\n0x7f0267\n0x7f027c"]
    BB2["Block 2\n0x7f027e\n0x7f02c9"]
    BB3["Block 3\n0x7f02cf\n0x7f02df"]
    BB4["Block 4\n0x7f02e2\n0x7f02ed"]
    BB5["Block 5\n0x7f0318\n0x7f0320"]
    BB6["Block 6\n0x7f0320\n0x7f0320"]
    BB7["Block 7\n0x7f0322\n0x7f0334"]
    BB8["Block 8\n0x7f02ef\n0x7f02fd"]
    BB9["Block 9\n0x7f02ff\n0x7f0311"]
    BB10["Block 10\n0x7f0313\n0x7f0317"]
    BB11["Block 11\n0x7f0336\n0x7f033a"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f0250 | 0x7f0265 | 0 | 2 |
| 1 | 0x7f0267 | 0x7f027c | 1 | 2 |
| 2 | 0x7f027e | 0x7f02c9 | 1 | 1 |
| 3 | 0x7f02cf | 0x7f02df | 2 | 1 |
| 4 | 0x7f02e2 | 0x7f02ed | 2 | 2 |
| 5 | 0x7f0318 | 0x7f0320 | 1 | 1 |
| 6 | 0x7f0320 | 0x7f0320 | 2 | 2 |
| 7 | 0x7f0322 | 0x7f0334 | 1 | 1 |
| 8 | 0x7f02ef | 0x7f02fd | 1 | 2 |
| 9 | 0x7f02ff | 0x7f0311 | 2 | 2 |
| 10 | 0x7f0313 | 0x7f0317 | 1 | 0 |
| 11 | 0x7f0336 | 0x7f033a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `extraout_ECX` | local | 1 |
| `extraout_ECX_00` | local | 1 |
| `extraout_EDX` | local | 1 |
| `extraout_EDX_00` | local | 1 |
| `iVar3` | local | 4 |
| `iVar4` | local | 5 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f0050, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f0210, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f0210, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f0250["FUN_007f0250"]
    FUN_007f0050_callee["FUN_007f0050"]
    FUN_007f0250 -->|"call"| FUN_007f0050_callee
    FUN_007f0210_callee["FUN_007f0210"]
    FUN_007f0250 -->|"call"| FUN_007f0210_callee
    FUN_007f0210_callee["FUN_007f0210"]
    FUN_007f0250 -->|"call"| FUN_007f0210_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0050` | `—` | `0x7f0050` | `0x7f0259` | No | No |  |
| `FUN_007f0210` | `—` | `0x7f0210` | `0x7f0301` | No | No |  |
| `FUN_007f0210` | `—` | `0x7f0210` | `0x7f0324` | No | No |  |
