# Function: `FUN_004c3e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c3e30` |
| **Signature** | `undefined FUN_004c3e30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4c3e30\n0x4c3e38"]
    BB1["Block 1\n0x4c3e3a\n0x4c3e3e"]
    BB2["Block 2\n0x4c3e40\n0x4c3e4c"]
    BB3["Block 3\n0x4c3e4e\n0x4c3e52"]
    BB4["Block 4\n0x4c3e54\n0x4c3e60"]
    BB5["Block 5\n0x4c3e62\n0x4c3e68"]
    BB6["Block 6\n0x4c3e6f\n0x4c3e70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c3e30 | 0x4c3e38 | 0 | 2 |
| 1 | 0x4c3e3a | 0x4c3e3e | 1 | 1 |
| 2 | 0x4c3e40 | 0x4c3e4c | 2 | 2 |
| 3 | 0x4c3e4e | 0x4c3e52 | 1 | 1 |
| 4 | 0x4c3e54 | 0x4c3e60 | 2 | 2 |
| 5 | 0x4c3e62 | 0x4c3e68 | 1 | 1 |
| 6 | 0x4c3e6f | 0x4c3e70 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c3e30["FUN_004c3e30"]
    None_callee[""]
    FUN_004c3e30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3e30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3e30 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c3e3e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c3e52` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c3e66` | Yes | No |  |
