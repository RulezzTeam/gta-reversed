# Function: `FUN_0074e450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e450` |
| **Signature** | `undefined FUN_0074e450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x74e450\n0x74e465"]
    BB1["Block 1\n0x74e468\n0x74e46c"]
    BB2["Block 2\n0x74e46e\n0x74e473"]
    BB3["Block 3\n0x74e476\n0x74e47f"]
    BB4["Block 4\n0x74e481\n0x74e483"]
    BB5["Block 5\n0x74e485\n0x74e485"]
    BB6["Block 6\n0x74e486\n0x74e488"]
    BB7["Block 7\n0x74e48a\n0x74e498"]
    BB8["Block 8\n0x74e49c\n0x74e4a2"]
    BB9["Block 9\n0x74e4a5\n0x74e4aa"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e450 | 0x74e465 | 0 | 2 |
| 1 | 0x74e468 | 0x74e46c | 2 | 2 |
| 2 | 0x74e46e | 0x74e473 | 1 | 1 |
| 3 | 0x74e476 | 0x74e47f | 2 | 2 |
| 4 | 0x74e481 | 0x74e483 | 1 | 2 |
| 5 | 0x74e485 | 0x74e485 | 2 | 1 |
| 6 | 0x74e486 | 0x74e488 | 2 | 2 |
| 7 | 0x74e48a | 0x74e498 | 1 | 1 |
| 8 | 0x74e49c | 0x74e4a2 | 2 | 2 |
| 9 | 0x74e4a5 | 0x74e4aa | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `iVar3` | local | 5 |
| `iVar4` | local | 5 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74e010, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074e450["FUN_0074e450"]
    FUN_0074e010_callee["FUN_0074e010"]
    FUN_0074e450 -->|"call"| FUN_0074e010_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074e010` | `—` | `0x74e010` | `0x74e490` | No | No |  |
