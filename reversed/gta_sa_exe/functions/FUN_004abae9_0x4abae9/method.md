# Function: `FUN_004abae9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4abae9` |
| **Signature** | `undefined FUN_004abae9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4abae9\n0x4abaf3"]
    BB1["Block 1\n0x4abafe\n0x4abb08"]
    BB2["Block 2\n0x4abb13\n0x4abb1c"]
    BB3["Block 3\n0x4abb2c\n0x4abb31"]
    BB4["Block 4\n0x4abb1e\n0x4abb26"]
    BB5["Block 5\n0x4abb0a\n0x4abb12"]
    BB6["Block 6\n0x4abaf5\n0x4abafd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4abae9 | 0x4abaf3 | 0 | 2 |
| 1 | 0x4abafe | 0x4abb08 | 1 | 2 |
| 2 | 0x4abb13 | 0x4abb1c | 1 | 2 |
| 3 | 0x4abb2c | 0x4abb31 | 1 | 0 |
| 4 | 0x4abb1e | 0x4abb26 | 1 | 0 |
| 5 | 0x4abb0a | 0x4abb12 | 1 | 0 |
| 6 | 0x4abaf5 | 0x4abafd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x601c30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x601bc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004abae9["FUN_004abae9"]
    FUN_00403c75_caller["FUN_00403c75"]
    FUN_00403c75_caller --> FUN_004abae9
    FUN_00601c30_callee["FUN_00601c30"]
    FUN_004abae9 -->|"call"| FUN_00601c30_callee
    FUN_00601bc0_callee["FUN_00601bc0"]
    FUN_004abae9 -->|"call"| FUN_00601bc0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004abae9 -->|"call"| FUN_005df8f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403c75` | `—` | `0x403c75` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00601c30` | `—` | `0x601c30` | `0x4abaec` | No | No |  |
| `FUN_00601bc0` | `—` | `0x601bc0` | `0x4abb01` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4abb15` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403c7b` | FUN_00403c75 | — | UNCONDITIONAL_CALL | Yes | Yes |
