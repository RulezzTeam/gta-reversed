# Function: `FUN_004ac160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ac160` |
| **Signature** | `undefined FUN_004ac160(void)` |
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
    BB0["Block 0\n0x4ac160\n0x4ac167"]
    BB1["Block 1\n0x4ac169\n0x4ac172"]
    BB2["Block 2\n0x4ac1b5\n0x4ac1b6"]
    BB3["Block 3\n0x4ac174\n0x4ac18c"]
    BB4["Block 4\n0x4ac18e\n0x4ac194"]
    BB5["Block 5\n0x4ac19a\n0x4ac19f"]
    BB6["Block 6\n0x4ac1a1\n0x4ac1a7"]
    BB7["Block 7\n0x4ac1ae\n0x4ac1b6"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ac160 | 0x4ac167 | 0 | 2 |
| 1 | 0x4ac169 | 0x4ac172 | 1 | 2 |
| 2 | 0x4ac1b5 | 0x4ac1b6 | 1 | 0 |
| 3 | 0x4ac174 | 0x4ac18c | 1 | 2 |
| 4 | 0x4ac18e | 0x4ac194 | 1 | 1 |
| 5 | 0x4ac19a | 0x4ac19f | 3 | 2 |
| 6 | 0x4ac1a1 | 0x4ac1a7 | 1 | 1 |
| 7 | 0x4ac1ae | 0x4ac1b6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ac160["FUN_004ac160"]
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_004ac160 -->|"call"| FUN_004ab420_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004ac160 -->|"call"| FUN_00571a00_callee
    None_callee[""]
    FUN_004ac160 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x4ac183` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4ac18f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ac1a5` | Yes | No |  |
