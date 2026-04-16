# Function: `FUN_007839cd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7839cd` |
| **Signature** | `undefined FUN_007839cd(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7839cd\n0x7839d4"]
    BB1["Block 1\n0x783a01\n0x783a02"]
    BB2["Block 2\n0x7839d6\n0x7839e5"]
    BB3["Block 3\n0x7839e7\n0x7839e9"]
    BB4["Block 4\n0x7839f3\n0x7839f4"]
    BB5["Block 5\n0x7839eb\n0x7839ed"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7839cd | 0x7839d4 | 0 | 2 |
| 1 | 0x783a01 | 0x783a02 | 1 | 0 |
| 2 | 0x7839d6 | 0x7839e5 | 1 | 2 |
| 3 | 0x7839e7 | 0x7839e9 | 1 | 2 |
| 4 | 0x7839f3 | 0x7839f4 | 1 | 0 |
| 5 | 0x7839eb | 0x7839ed | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007839cd["FUN_007839cd"]
    _free_callee["_free"]
    FUN_007839cd -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_007839cd -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8214bd` | `0x7839ed` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x7839f4` | No | Yes | _free |
