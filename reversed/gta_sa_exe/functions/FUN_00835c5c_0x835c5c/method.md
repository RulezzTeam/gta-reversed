# Function: `FUN_00835c5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x835c5c` |
| **Signature** | `undefined FUN_00835c5c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x835c5c\n0x835c65"]
    BB1["Block 1\n0x835c67\n0x835c6a"]
    BB2["Block 2\n0x835c6c\n0x835c6c"]
    BB3["Block 3\n0x835c73\n0x835c75"]
    BB4["Block 4\n0x835c76\n0x835c8c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x835c5c | 0x835c65 | 0 | 2 |
| 1 | 0x835c67 | 0x835c6a | 1 | 2 |
| 2 | 0x835c6c | 0x835c6c | 1 | 2 |
| 3 | 0x835c73 | 0x835c75 | 1 | 1 |
| 4 | 0x835c76 | 0x835c8c | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_4 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x835bef, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00835c5c["FUN_00835c5c"]
    FUN_00835bef_callee["FUN_00835bef"]
    FUN_00835c5c -->|"call"| FUN_00835bef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00835bef` | `—` | `0x835bef` | `0x835c83` | No | No |  |
