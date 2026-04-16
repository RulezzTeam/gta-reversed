# Function: `FUN_00724e10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x724e10` |
| **Signature** | `undefined FUN_00724e10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x724e10\n0x724e22"]
    BB1["Block 1\n0x724e24\n0x724e33"]
    BB2["Block 2\n0x724e3c\n0x724e3d"]
    BB3["Block 3\n0x724e35\n0x724e3d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x724e10 | 0x724e22 | 0 | 2 |
| 1 | 0x724e24 | 0x724e33 | 1 | 2 |
| 2 | 0x724e3c | 0x724e3d | 1 | 0 |
| 3 | 0x724e35 | 0x724e3d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00724e10["FUN_00724e10"]
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00724e10 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00724e10 -->|"call"| FUN_00821b40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x724e16` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x724e27` | No | No |  |
