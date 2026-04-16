# Function: `FUN_004cdfb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cdfb0` |
| **Signature** | `undefined FUN_004cdfb0(void)` |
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
    BB0["Block 0\n0x4cdfb0\n0x4cdfbb"]
    BB1["Block 1\n0x4cdfbd\n0x4cdfc3"]
    BB2["Block 2\n0x4cdfc5\n0x4cdfd0"]
    BB3["Block 3\n0x4cdfd2\n0x4cdfd7"]
    BB4["Block 4\n0x4cdfdc\n0x4cdfe5"]
    BB5["Block 5\n0x4cdfe9\n0x4cdfeb"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cdfb0 | 0x4cdfbb | 0 | 2 |
| 1 | 0x4cdfbd | 0x4cdfc3 | 1 | 1 |
| 2 | 0x4cdfc5 | 0x4cdfd0 | 2 | 2 |
| 3 | 0x4cdfd2 | 0x4cdfd7 | 1 | 1 |
| 4 | 0x4cdfdc | 0x4cdfe5 | 2 | 2 |
| 5 | 0x4cdfe9 | 0x4cdfeb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cec20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cdfb0["FUN_004cdfb0"]
    FUN_004cec20_callee["FUN_004cec20"]
    FUN_004cdfb0 -->|"call"| FUN_004cec20_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cec20` | `—` | `0x4cec20` | `0x4cdfd7` | No | No |  |
