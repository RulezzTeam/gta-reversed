# Function: `FUN_014618ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14618ec` |
| **Signature** | `undefined FUN_014618ec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x14618ec\n0x1461901"]
    BB1["Block 1\n0x1461905\n0x146190c"]
    BB2["Block 2\n0x1461917\n0x146191d"]
    BB3["Block 3\n0x146190e\n0x146191f"]
    BB4["Block 4\n0x1461925\n0x1461933"]
    BB5["Block 5\n0x146194f\n0x1461962"]
    BB6["Block 6\n0x1461935\n0x146194d"]
    BB7["Block 7\n0x1461967\n0x146196a"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14618ec | 0x1461901 | 0 | 2 |
| 1 | 0x1461905 | 0x146190c | 1 | 1 |
| 2 | 0x1461917 | 0x146191d | 2 | 2 |
| 3 | 0x146190e | 0x146191f | 1 | 1 |
| 4 | 0x1461925 | 0x1461933 | 2 | 2 |
| 5 | 0x146194f | 0x1461962 | 1 | 1 |
| 6 | 0x1461935 | 0x146194d | 1 | 1 |
| 7 | 0x1461967 | 0x146196a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_1 | char * |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1461b9c, 8) |
| call_arg | callee: (ram, 0x146197c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014618ec["FUN_014618ec"]
    FUN_01461b9c_callee["FUN_01461b9c"]
    FUN_014618ec -->|"call"| FUN_01461b9c_callee
    FUN_0146197c_callee["FUN_0146197c"]
    FUN_014618ec -->|"call"| FUN_0146197c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01461b9c` | `—` | `0x1461b9c` | `0x1461948` | No | No |  |
| `FUN_0146197c` | `—` | `0x146197c` | `0x1461962` | No | No |  |
