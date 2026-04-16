# Function: `FUN_00cc3650`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3650` |
| **Signature** | `undefined FUN_00cc3650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0xcc3650\n0xcc3658"]
    BB1["Block 1\n0xcc365a\n0xcc365e"]
    BB2["Block 2\n0xcc3660\n0xcc3664"]
    BB3["Block 3\n0xcc366a\n0xcc3671"]
    BB4["Block 4\n0xcc367c\n0xcc3682"]
    BB5["Block 5\n0xcc36c6\n0xcc36d0"]
    BB6["Block 6\n0xcc3673\n0xcc36c4"]
    BB7["Block 7\n0xcc3666\n0xcc3668"]
    BB8["Block 8\n0xcc36d3\n0xcc36d6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB4
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc3650 | 0xcc3658 | 0 | 2 |
| 1 | 0xcc365a | 0xcc365e | 1 | 2 |
| 2 | 0xcc3660 | 0xcc3664 | 1 | 2 |
| 3 | 0xcc366a | 0xcc3671 | 1 | 1 |
| 4 | 0xcc367c | 0xcc3682 | 2 | 2 |
| 5 | 0xcc36c6 | 0xcc36d0 | 1 | 1 |
| 6 | 0xcc3673 | 0xcc36c4 | 1 | 1 |
| 7 | 0xcc3666 | 0xcc3668 | 3 | 1 |
| 8 | 0xcc36d3 | 0xcc36d6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc3500, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0xcc3500, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc3650["FUN_00cc3650"]
    FUN_00cc3500_callee["FUN_00cc3500"]
    FUN_00cc3650 -->|"call"| FUN_00cc3500_callee
    FUN_00cc3500_callee["FUN_00cc3500"]
    FUN_00cc3650 -->|"call"| FUN_00cc3500_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc3500` | `—` | `0xcc3500` | `0xcc3694` | No | No |  |
| `FUN_00cc3500` | `—` | `0xcc3500` | `0xcc36b2` | No | No |  |
