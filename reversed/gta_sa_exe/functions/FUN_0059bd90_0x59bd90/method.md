# Function: `FUN_0059bd90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59bd90` |
| **Signature** | `undefined FUN_0059bd90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x59bd90\n0x59bd98"]
    BB1["Block 1\n0x59bd9a\n0x59bd9f"]
    BB2["Block 2\n0x59bda1\n0x59bda7"]
    BB3["Block 3\n0x59bdaa\n0x59bdbb"]
    BB4["Block 4\n0x59bdbd\n0x59bdc0"]
    BB5["Block 5\n0x59bdc5\n0x59bdc6"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59bd90 | 0x59bd98 | 0 | 2 |
| 1 | 0x59bd9a | 0x59bd9f | 1 | 2 |
| 2 | 0x59bda1 | 0x59bda7 | 1 | 1 |
| 3 | 0x59bdaa | 0x59bdbb | 3 | 2 |
| 4 | 0x59bdbd | 0x59bdc0 | 1 | 1 |
| 5 | 0x59bdc5 | 0x59bdc6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2a20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59ad70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059bd90["FUN_0059bd90"]
    FUN_007f2a20_callee["FUN_007f2a20"]
    FUN_0059bd90 -->|"call"| FUN_007f2a20_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_0059bd90 -->|"call"| FUN_0059ad70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2a20` | `—` | `0x7f2a20` | `0x59bda2` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x59bdc0` | No | No |  |
