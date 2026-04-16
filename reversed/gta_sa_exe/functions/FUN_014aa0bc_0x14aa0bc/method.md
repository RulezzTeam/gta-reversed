# Function: `FUN_014aa0bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aa0bc` |
| **Signature** | `undefined FUN_014aa0bc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x14aa0bc\n0x14aa0c6"]
    BB1["Block 1\n0x14aa0c8\n0x14aa0cc"]
    BB2["Block 2\n0x14aa0d5\n0x14aa0ea"]
    BB3["Block 3\n0x14aa0f3\n0x14aa11f"]
    BB4["Block 4\n0x14aa0ec\n0x14aa0f1"]
    BB5["Block 5\n0x14aa0ce\n0x14aa0d3"]
    BB6["Block 6\n0x14aa121\n0x14aa124"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aa0bc | 0x14aa0c6 | 0 | 2 |
| 1 | 0x14aa0c8 | 0x14aa0cc | 1 | 2 |
| 2 | 0x14aa0d5 | 0x14aa0ea | 1 | 2 |
| 3 | 0x14aa0f3 | 0x14aa11f | 1 | 1 |
| 4 | 0x14aa0ec | 0x14aa0f1 | 1 | 1 |
| 5 | 0x14aa0ce | 0x14aa0d3 | 2 | 1 |
| 6 | 0x14aa121 | 0x14aa124 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_8` | param | 1 |
| `uStack_8` | local | 2 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_8 | undefined * |
| parameter | param_5 | uint |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14a9b9c, 8) |
| call_arg | callee: (stack, 0x20, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014aa0bc["FUN_014aa0bc"]
    FUN_014a9b9c_callee["FUN_014a9b9c"]
    FUN_014aa0bc -->|"call"| FUN_014a9b9c_callee
    None_callee[""]
    FUN_014aa0bc --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014a9b9c` | `—` | `0x14a9b9c` | `0x14aa0de` | No | No |  |
| `(stack, 0x20, 4)` | `—` | `(stack, 0x20, 4)` | `0x14aa119` | Yes | No |  |
