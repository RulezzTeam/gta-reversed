# Function: `FUN_004ac370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ac370` |
| **Signature** | `undefined FUN_004ac370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4ac370\n0x4ac377"]
    BB1["Block 1\n0x4ac379\n0x4ac37f"]
    BB2["Block 2\n0x4ac385\n0x4ac38a"]
    BB3["Block 3\n0x4ac38c\n0x4ac392"]
    BB4["Block 4\n0x4ac399\n0x4ac3a1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ac370 | 0x4ac377 | 0 | 2 |
| 1 | 0x4ac379 | 0x4ac37f | 1 | 1 |
| 2 | 0x4ac385 | 0x4ac38a | 2 | 2 |
| 3 | 0x4ac38c | 0x4ac392 | 1 | 1 |
| 4 | 0x4ac399 | 0x4ac3a1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ac370["FUN_004ac370"]
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004ac370 -->|"call"| FUN_00571a00_callee
    None_callee[""]
    FUN_004ac370 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4ac37a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ac390` | Yes | No |  |
