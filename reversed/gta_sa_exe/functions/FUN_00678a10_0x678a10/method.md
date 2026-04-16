# Function: `FUN_00678a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x678a10` |
| **Signature** | `undefined FUN_00678a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x678a10\n0x678a27"]
    BB1["Block 1\n0x678a6a\n0x678a6a"]
    BB2["Block 2\n0x678a71\n0x678a7b"]
    BB3["Block 3\n0x678a42\n0x678a53"]
    BB4["Block 4\n0x678a56\n0x678a67"]
    BB5["Block 5\n0x678a2e\n0x678a3f"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x678a10 | 0x678a27 | 0 | 5 |
| 1 | 0x678a6a | 0x678a6a | 1 | 1 |
| 2 | 0x678a71 | 0x678a7b | 2 | 0 |
| 3 | 0x678a42 | 0x678a53 | 1 | 0 |
| 4 | 0x678a56 | 0x678a67 | 1 | 0 |
| 5 | 0x678a2e | 0x678a3f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00678a10["FUN_00678a10"]
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00678a10 -->|"call"| FUN_0061a3b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x678a13` | No | No |  |
