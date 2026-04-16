# Function: `FUN_007b7f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b7f30` |
| **Signature** | `undefined FUN_007b7f30(void)` |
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
    BB0["Block 0\n0x7b7f30\n0x7b7f80"]
    BB1["Block 1\n0x7b7f80\n0x7b7f94"]
    BB2["Block 2\n0x7b7f96\n0x7b7fe5"]
    BB3["Block 3\n0x7b7fe9\n0x7b7ff0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b7f30 | 0x7b7f80 | 0 | 2 |
| 1 | 0x7b7f80 | 0x7b7f94 | 1 | 1 |
| 2 | 0x7b7f96 | 0x7b7fe5 | 1 | 1 |
| 3 | 0x7b7fe9 | 0x7b7ff0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auVar5` | local | 1 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 5 |
| `fVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (const, 0xa6, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x100000fb, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007b7f30["FUN_007b7f30"]
    None_callee[""]
    FUN_007b7f30 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa6, 4)` | `—` | `(const, 0xa6, 4)` | `0x7b7f9b` | No | No |  |
