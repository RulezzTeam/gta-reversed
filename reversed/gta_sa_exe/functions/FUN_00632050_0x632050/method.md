# Function: `FUN_00632050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x632050` |
| **Signature** | `undefined FUN_00632050(void)` |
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
    BB0["Block 0\n0x632050\n0x632084"]
    BB1["Block 1\n0x632086\n0x63208e"]
    BB2["Block 2\n0x632095\n0x63209a"]
    BB3["Block 3\n0x63209c\n0x6320a8"]
    BB4["Block 4\n0x6320ac\n0x6320b1"]
    BB5["Block 5\n0x6320b3\n0x6320bf"]
    BB6["Block 6\n0x6320c3\n0x6320e2"]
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
| 0 | 0x632050 | 0x632084 | 0 | 2 |
| 1 | 0x632086 | 0x63208e | 1 | 1 |
| 2 | 0x632095 | 0x63209a | 2 | 2 |
| 3 | 0x63209c | 0x6320a8 | 1 | 1 |
| 4 | 0x6320ac | 0x6320b1 | 2 | 2 |
| 5 | 0x6320b3 | 0x6320bf | 1 | 1 |
| 6 | 0x6320c3 | 0x6320e2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00632050["FUN_00632050"]
    FUN_00638180_caller["FUN_00638180"]
    FUN_00638180_caller --> FUN_00632050
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00632050 -->|"call"| FUN_00571a00_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_00632050 -->|"call"| FUN_004d3fd0_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_00632050 -->|"call"| FUN_004d3fd0_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_00632050 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00638180` | `—` | `0x638180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x632087` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x6320a0` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x6320b7` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x6320cd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x638183` | FUN_00638180 | — | UNCONDITIONAL_CALL | Yes | Yes |
