# Function: `FUN_00405960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405960` |
| **Signature** | `undefined FUN_00405960(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x405960\n0x405968"]
    BB1["Block 1\n0x40596a\n0x40596f"]
    BB2["Block 2\n0x405985\n0x405999"]
    BB3["Block 3\n0x4059a0\n0x4059a1"]
    BB4["Block 4\n0x405971\n0x405974"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405960 | 0x405968 | 0 | 2 |
| 1 | 0x40596a | 0x40596f | 1 | 2 |
| 2 | 0x405985 | 0x405999 | 1 | 1 |
| 3 | 0x4059a0 | 0x4059a1 | 2 | 0 |
| 4 | 0x405971 | 0x405974 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00405960["FUN_00405960"]
    _free_callee["_free"]
    FUN_00405960 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8213ae` | `0x405974` | No | Yes | _free |
