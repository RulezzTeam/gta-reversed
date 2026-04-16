# Function: `FUN_006d3ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3ab0` |
| **Signature** | `undefined FUN_006d3ab0(void)` |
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
    BB0["Block 0\n0x6d3ab0\n0x6d3acf"]
    BB1["Block 1\n0x6d3ad2\n0x6d3ad2"]
    BB2["Block 2\n0x6d3ad4\n0x6d3adb"]
    BB3["Block 3\n0x6d3ad2\n0x6d3ad2"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3ab0 | 0x6d3acf | 0 | 1 |
| 1 | 0x6d3ad2 | 0x6d3ad2 | 2 | 2 |
| 2 | 0x6d3ad4 | 0x6d3adb | 1 | 0 |
| 3 | 0x6d3ad2 | 0x6d3ad2 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x749b70, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000003e, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3ab0["FUN_006d3ab0"]
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_006d3ab0 -->|"call"| FUN_00749b70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00749b70` | `—` | `0x749b70` | `0x6d3abf` | No | No |  |
