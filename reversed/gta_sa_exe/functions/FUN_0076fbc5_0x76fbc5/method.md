# Function: `FUN_0076fbc5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76fbc5` |
| **Signature** | `undefined FUN_0076fbc5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x76fbc5\n0x76fbd1"]
    BB1["Block 1\n0x76fbd3\n0x76fbd4"]
    BB2["Block 2\n0x76fbd6\n0x76fbd9"]
    BB3["Block 3\n0x76fc0a\n0x76fc28"]
    BB4["Block 4\n0x76fbdb\n0x76fbdc"]
    BB5["Block 5\n0x76fc2b\n0x76fc2e"]
    BB6["Block 6\n0x76fbde\n0x76fc08"]
    BB7["Block 7\n0x76fc2b\n0x76fc2e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76fbc5 | 0x76fbd1 | 0 | 2 |
| 1 | 0x76fbd3 | 0x76fbd4 | 1 | 2 |
| 2 | 0x76fbd6 | 0x76fbd9 | 1 | 2 |
| 3 | 0x76fc0a | 0x76fc28 | 2 | 1 |
| 4 | 0x76fbdb | 0x76fbdc | 1 | 2 |
| 5 | 0x76fc2b | 0x76fc2e | 1 | 0 |
| 6 | 0x76fbde | 0x76fc08 | 2 | 1 |
| 7 | 0x76fc2b | 0x76fc2e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | short |
| parameter | param_6 | undefined4 * |
| parameter | param_4 | int |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76ec4d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076fbc5["FUN_0076fbc5"]
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076fbc5 -->|"call"| FUN_0076eb84_callee
    FUN_0076ec4d_callee["FUN_0076ec4d"]
    FUN_0076fbc5 -->|"call"| FUN_0076ec4d_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76fbf8` | No | No |  |
| `FUN_0076ec4d` | `—` | `0x76ec4d` | `0x76fc23` | No | No |  |
