# Function: `FUN_00747db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x747db0` |
| **Signature** | `undefined FUN_00747db0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x747db0\n0x747dd0"]
    BB1["Block 1\n0x747dd6\n0x747dee"]
    BB2["Block 2\n0x747df4\n0x747e07"]
    BB3["Block 3\n0x747e0d\n0x747e28"]
    BB4["Block 4\n0x747e2a\n0x747e40"]
    BB5["Block 5\n0x747e43\n0x747e43"]
    BB6["Block 6\n0x747e45\n0x747e97"]
    BB7["Block 7\n0x747e99\n0x747ea5"]
    BB8["Block 8\n0x747ea8\n0x747eae"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x747db0 | 0x747dd0 | 0 | 2 |
| 1 | 0x747dd6 | 0x747dee | 1 | 2 |
| 2 | 0x747df4 | 0x747e07 | 1 | 2 |
| 3 | 0x747e0d | 0x747e28 | 1 | 2 |
| 4 | 0x747e2a | 0x747e40 | 1 | 1 |
| 5 | 0x747e43 | 0x747e43 | 2 | 1 |
| 6 | 0x747e45 | 0x747e97 | 2 | 2 |
| 7 | 0x747e99 | 0x747ea5 | 1 | 1 |
| 8 | 0x747ea8 | 0x747eae | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar5` | local | 3 |
| `param_1` | param | 2 |
| `piVar3` | local | 1 |
| `piVar4` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f9d50, 8) |
| call_arg | callee: (ram, 0x7f9d50, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8220f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00747db0["FUN_00747db0"]
    FUN_007f9d50_callee["FUN_007f9d50"]
    FUN_00747db0 -->|"call"| FUN_007f9d50_callee
    FUN_007f9d50_callee["FUN_007f9d50"]
    FUN_00747db0 -->|"call"| FUN_007f9d50_callee
    None_callee[""]
    FUN_00747db0 --->|"indirect"| None_callee
    _pow_callee["_pow"]
    FUN_00747db0 -->|"call"| _pow_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00747db0 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_00747db0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f9d50` | `—` | `0x7f9d50` | `0x747dfe` | No | No |  |
| `FUN_007f9d50` | `—` | `0x7f9d50` | `0x747e31` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x747e40` | Yes | No |  |
| `_pow` | `—` | `0x8220f0` | `0x747e64` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x747e72` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x747ea5` | Yes | No |  |
