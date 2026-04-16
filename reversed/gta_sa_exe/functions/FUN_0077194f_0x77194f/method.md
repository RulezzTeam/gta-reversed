# Function: `FUN_0077194f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77194f` |
| **Signature** | `undefined FUN_0077194f(void)` |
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
    BB0["Block 0\n0x77194f\n0x77195c"]
    BB1["Block 1\n0x771965\n0x771968"]
    BB2["Block 2\n0x77195e\n0x77195f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77194f | 0x77195c | 0 | 2 |
| 1 | 0x771965 | 0x771968 | 1 | 0 |
| 2 | 0x77195e | 0x77195f | 1 | 0 |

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
| call_arg | callee: (ram, 0x771709, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0077194f["FUN_0077194f"]
    FUN_00771709_callee["FUN_00771709"]
    FUN_0077194f -->|"call"| FUN_00771709_callee
    _free_callee["_free"]
    FUN_0077194f -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00771709` | `—` | `0x771709` | `0x771952` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x77195f` | No | Yes | _free |
