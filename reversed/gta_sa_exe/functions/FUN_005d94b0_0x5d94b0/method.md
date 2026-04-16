# Function: `FUN_005d94b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d94b0` |
| **Signature** | `undefined FUN_005d94b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5d94b0\n0x5d94b8"]
    BB1["Block 1\n0x5d94ba\n0x5d94bf"]
    BB2["Block 2\n0x5d94d5\n0x5d94e9"]
    BB3["Block 3\n0x5d94f0\n0x5d94f5"]
    BB4["Block 4\n0x5d9500\n0x5d9503"]
    BB5["Block 5\n0x5d94f7\n0x5d94f8"]
    BB6["Block 6\n0x5d94c1\n0x5d94c4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d94b0 | 0x5d94b8 | 0 | 2 |
| 1 | 0x5d94ba | 0x5d94bf | 1 | 2 |
| 2 | 0x5d94d5 | 0x5d94e9 | 1 | 1 |
| 3 | 0x5d94f0 | 0x5d94f5 | 2 | 2 |
| 4 | 0x5d9500 | 0x5d9503 | 1 | 0 |
| 5 | 0x5d94f7 | 0x5d94f8 | 1 | 0 |
| 6 | 0x5d94c1 | 0x5d94c4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d94b0["FUN_005d94b0"]
    _free_callee["_free"]
    FUN_005d94b0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005d94b0 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8214bd` | `0x5d94c4` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x5d94f8` | No | Yes | _free |
