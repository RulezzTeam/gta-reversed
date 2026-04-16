# Function: `FUN_01467c6f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1467c6f` |
| **Signature** | `undefined FUN_01467c6f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1467c6f\n0x1467c7c"]
    BB1["Block 1\n0x1467c7e\n0x1467c84"]
    BB2["Block 2\n0x1467c85\n0x1467c88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1467c6f | 0x1467c7c | 0 | 2 |
| 1 | 0x1467c7e | 0x1467c84 | 1 | 1 |
| 2 | 0x1467c85 | 0x1467c88 | 2 | 0 |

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
| call_arg | callee: (ram, 0x1467c64, 8) |
| call_arg | callee: (ram, 0x14680d2, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01467c6f["FUN_01467c6f"]
    FUN_01467c64_callee["FUN_01467c64"]
    FUN_01467c6f -->|"call"| FUN_01467c64_callee
    _free_callee["_free"]
    FUN_01467c6f -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01467c64` | `—` | `0x1467c64` | `0x1467c72` | No | No |  |
| `_free` | `—` | `0x14680d2` | `0x1467c7f` | No | Yes | _free |
