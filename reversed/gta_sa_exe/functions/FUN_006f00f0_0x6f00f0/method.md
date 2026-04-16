# Function: `FUN_006f00f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f00f0` |
| **Signature** | `undefined FUN_006f00f0(void)` |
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
    BB0["Block 0\n0x6f00f0\n0x6f0125"]
    BB1["Block 1\n0x6f0127\n0x6f012c"]
    BB2["Block 2\n0x6f0136\n0x6f013c"]
    BB3["Block 3\n0x6f0141\n0x6f0145"]
    BB4["Block 4\n0x6f0147\n0x6f014c"]
    BB5["Block 5\n0x6f0152\n0x6f0156"]
    BB6["Block 6\n0x6f0158\n0x6f0183"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f00f0 | 0x6f0125 | 0 | 2 |
| 1 | 0x6f0127 | 0x6f012c | 1 | 1 |
| 2 | 0x6f0136 | 0x6f013c | 2 | 1 |
| 3 | 0x6f0141 | 0x6f0145 | 2 | 2 |
| 4 | 0x6f0147 | 0x6f014c | 1 | 1 |
| 5 | 0x6f0152 | 0x6f0156 | 2 | 2 |
| 6 | 0x6f0158 | 0x6f0183 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 3 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x4fb8c0, 8) |
| call_arg | callee: (ram, 0x6e2b40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f00f0["FUN_006f00f0"]
    FUN_006f1120_caller["FUN_006f1120"]
    FUN_006f1120_caller --> FUN_006f00f0
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_006f00f0 -->|"call"| FUN_004aa3f0_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_006f00f0 -->|"call"| FUN_004aa3f0_callee
    FUN_004fb8c0_callee["FUN_004fb8c0"]
    FUN_006f00f0 -->|"call"| FUN_004fb8c0_callee
    FUN_006e2b40_callee["FUN_006e2b40"]
    FUN_006f00f0 -->|"call"| FUN_006e2b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f1120` | `—` | `0x6f1120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6f0127` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6f0147` | No | No |  |
| `FUN_004fb8c0` | `—` | `0x4fb8c0` | `0x6f015e` | No | No |  |
| `FUN_006e2b40` | `—` | `0x6e2b40` | `0x6f016d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f1123` | FUN_006f1120 | — | UNCONDITIONAL_CALL | Yes | Yes |
