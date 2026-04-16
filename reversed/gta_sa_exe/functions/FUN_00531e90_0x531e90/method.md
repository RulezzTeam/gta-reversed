# Function: `FUN_00531e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x531e90` |
| **Signature** | `undefined4 FUN_00531e90(void * this, int param_1)` |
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
| 0 | this | void * | reg:ECX |
| 1 | param_1 | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x531e90\n0x531ead"]
    BB1["Block 1\n0x531eb0\n0x531eb3"]
    BB2["Block 2\n0x531ec6\n0x531ed2"]
    BB3["Block 3\n0x531eb5\n0x531ebc"]
    BB4["Block 4\n0x531ebe\n0x531ec3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x531e90 | 0x531ead | 0 | 1 |
| 1 | 0x531eb0 | 0x531eb3 | 2 | 2 |
| 2 | 0x531ec6 | 0x531ed2 | 1 | 0 |
| 3 | 0x531eb5 | 0x531ebc | 1 | 2 |
| 4 | 0x531ebe | 0x531ec3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |
| `this` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | this | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52f5f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x52fe10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00531e90["FUN_00531e90"]
    FUN_0052f5f0_callee["FUN_0052f5f0"]
    FUN_00531e90 -->|"call"| FUN_0052f5f0_callee
    FUN_0052fe10_callee["FUN_0052fe10"]
    FUN_00531e90 -->|"call"| FUN_0052fe10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0052f5f0` | `—` | `0x52f5f0` | `0x531e9c` | No | No |  |
| `FUN_0052fe10` | `—` | `0x52fe10` | `0x531eca` | No | No |  |
