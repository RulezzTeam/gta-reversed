# Function: `FUN_004c3740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c3740` |
| **Signature** | `undefined FUN_004c3740(void)` |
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
    BB0["Block 0\n0x4c3740\n0x4c3748"]
    BB1["Block 1\n0x4c374a\n0x4c374e"]
    BB2["Block 2\n0x4c3750\n0x4c375c"]
    BB3["Block 3\n0x4c375e\n0x4c3762"]
    BB4["Block 4\n0x4c3764\n0x4c3770"]
    BB5["Block 5\n0x4c3772\n0x4c3778"]
    BB6["Block 6\n0x4c377f\n0x4c3780"]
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
| 0 | 0x4c3740 | 0x4c3748 | 0 | 2 |
| 1 | 0x4c374a | 0x4c374e | 1 | 1 |
| 2 | 0x4c3750 | 0x4c375c | 2 | 2 |
| 3 | 0x4c375e | 0x4c3762 | 1 | 1 |
| 4 | 0x4c3764 | 0x4c3770 | 2 | 2 |
| 5 | 0x4c3772 | 0x4c3778 | 1 | 1 |
| 6 | 0x4c377f | 0x4c3780 | 2 | 0 |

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
    FUN_004c3740["FUN_004c3740"]
    None_callee[""]
    FUN_004c3740 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3740 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3740 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c374e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c3762` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c3776` | Yes | No |  |
