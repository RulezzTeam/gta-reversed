# Function: `FUN_00667460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x667460` |
| **Signature** | `undefined FUN_00667460(void)` |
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
    BB0["Block 0\n0x667460\n0x66746e"]
    BB1["Block 1\n0x667470\n0x667470"]
    BB2["Block 2\n0x667470\n0x667470"]
    BB3["Block 3\n0x667472\n0x667474"]
    BB4["Block 4\n0x667476\n0x667478"]
    BB5["Block 5\n0x66747b\n0x667484"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x667460 | 0x66746e | 0 | 1 |
| 1 | 0x667470 | 0x667470 | 2 | 2 |
| 2 | 0x667470 | 0x667470 | 1 | 2 |
| 3 | 0x667472 | 0x667474 | 2 | 2 |
| 4 | 0x667476 | 0x667478 | 1 | 1 |
| 5 | 0x66747b | 0x667484 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 4 |
| `bVar5` | local | 4 |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 4 |
| `pbVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
