# Function: `FUN_00764f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x764f60` |
| **Signature** | `undefined FUN_00764f60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x764f60\n0x764f6e"]
    BB1["Block 1\n0x764f74\n0x764f7c"]
    BB2["Block 2\n0x76501f\n0x76502a"]
    BB3["Block 3\n0x764f82\n0x764f89"]
    BB4["Block 4\n0x764f8b\n0x764fc6"]
    BB5["Block 5\n0x764fcb\n0x76501e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x764f60 | 0x764f6e | 0 | 2 |
| 1 | 0x764f74 | 0x764f7c | 1 | 2 |
| 2 | 0x76501f | 0x76502a | 2 | 0 |
| 3 | 0x764f82 | 0x764f89 | 1 | 2 |
| 4 | 0x764f8b | 0x764fc6 | 1 | 1 |
| 5 | 0x764fcb | 0x76501e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 3 |
| `fStack_14` | local | 3 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 3 |
| `fVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2070, 8) |
| call_arg | callee: (ram, 0x766ab7, 8) |
| call_arg | callee: (ram, 0x7edb90, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00764f60["FUN_00764f60"]
    FUN_007f2070_callee["FUN_007f2070"]
    FUN_00764f60 -->|"call"| FUN_007f2070_callee
    thunk_FUN_00766a87_callee["thunk_FUN_00766a87"]
    FUN_00764f60 -->|"call"| thunk_FUN_00766a87_callee
    FUN_007edb90_callee["FUN_007edb90"]
    FUN_00764f60 -->|"call"| FUN_007edb90_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2070` | `—` | `0x7f2070` | `0x764f91` | No | No |  |
| `thunk_FUN_00766a87` | `—` | `0x766ab7` | `0x764fe9` | No | Yes | FUN_00766a87 |
| `FUN_007edb90` | `—` | `0x7edb90` | `0x76500b` | No | No |  |
