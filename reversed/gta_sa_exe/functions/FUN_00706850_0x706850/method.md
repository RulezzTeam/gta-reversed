# Function: `FUN_00706850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x706850` |
| **Signature** | `undefined FUN_00706850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x706850\n0x70685d"]
    BB1["Block 1\n0x706868\n0x70686b"]
    BB2["Block 2\n0x70685f\n0x706860"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x706850 | 0x70685d | 0 | 2 |
| 1 | 0x706868 | 0x70686b | 1 | 0 |
| 2 | 0x70685f | 0x706860 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x706440, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00706850["FUN_00706850"]
    FUN_00706440_callee["FUN_00706440"]
    FUN_00706850 -->|"call"| FUN_00706440_callee
    _free_callee["_free"]
    FUN_00706850 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00706440` | `—` | `0x706440` | `0x706853` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x706860` | No | Yes | _free |
