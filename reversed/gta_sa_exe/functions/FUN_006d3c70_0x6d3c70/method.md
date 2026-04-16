# Function: `FUN_006d3c70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3c70` |
| **Signature** | `undefined FUN_006d3c70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3c70\n0x6d3c84"]
    BB1["Block 1\n0x6d3c86\n0x6d3c94"]
    BB2["Block 2\n0x6d3c99\n0x6d3ca1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3c70 | 0x6d3c84 | 0 | 2 |
| 1 | 0x6d3c86 | 0x6d3c94 | 1 | 1 |
| 2 | 0x6d3c99 | 0x6d3ca1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x556000, 8) |
| call_arg | callee: (ram, 0x556780, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3c70["FUN_006d3c70"]
    FUN_00556000_callee["FUN_00556000"]
    FUN_006d3c70 -->|"call"| FUN_00556000_callee
    FUN_00556780_callee["FUN_00556780"]
    FUN_006d3c70 -->|"call"| FUN_00556780_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00556000` | `—` | `0x556000` | `0x6d3c7a` | No | No |  |
| `FUN_00556780` | `—` | `0x556780` | `0x6d3c94` | No | No |  |
