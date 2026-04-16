# Function: `FUN_005002dd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5002dd` |
| **Signature** | `undefined FUN_005002dd(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5002dd\n0x500301"]
    BB1["Block 1\n0x500303\n0x500308"]
    BB2["Block 2\n0x50030a\n0x500313"]
    BB3["Block 3\n0x500347\n0x50034f"]
    BB4["Block 4\n0x500315\n0x500321"]
    BB5["Block 5\n0x500323\n0x500329"]
    BB6["Block 6\n0x50032f\n0x500345"]
    BB7["Block 7\n0x500354\n0x50038e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5002dd | 0x500301 | 0 | 2 |
| 1 | 0x500303 | 0x500308 | 1 | 2 |
| 2 | 0x50030a | 0x500313 | 1 | 2 |
| 3 | 0x500347 | 0x50034f | 3 | 1 |
| 4 | 0x500315 | 0x500321 | 1 | 2 |
| 5 | 0x500323 | 0x500329 | 1 | 1 |
| 6 | 0x50032f | 0x500345 | 2 | 1 |
| 7 | 0x500354 | 0x50038e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_stack_00000014` | local | 3 |
| `uVar2` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f62a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4f61e0, 8) |
| call_arg | callee: (ram, 0x4f99d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005002dd["FUN_005002dd"]
    FUN_00407010_caller["FUN_00407010"]
    FUN_00407010_caller --> FUN_005002dd
    FUN_004f62a0_callee["FUN_004f62a0"]
    FUN_005002dd -->|"call"| FUN_004f62a0_callee
    FUN_004f61e0_callee["FUN_004f61e0"]
    FUN_005002dd -->|"call"| FUN_004f61e0_callee
    FUN_004f99d0_callee["FUN_004f99d0"]
    FUN_005002dd -->|"call"| FUN_004f99d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407010` | `—` | `0x407010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f62a0` | `—` | `0x4f62a0` | `0x5002e7` | No | No |  |
| `FUN_004f61e0` | `—` | `0x4f61e0` | `0x50034f` | No | No |  |
| `FUN_004f99d0` | `—` | `0x4f99d0` | `0x500366` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407015` | FUN_00407010 | — | UNCONDITIONAL_CALL | Yes | Yes |
