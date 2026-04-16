# Function: `FUN_006f5d15`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5d15` |
| **Signature** | `undefined FUN_006f5d15(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5d15\n0x6f5d1e"]
    BB1["Block 1\n0x6f5d20\n0x6f5d25"]
    BB2["Block 2\n0x6f5d27\n0x6f5d2c"]
    BB3["Block 3\n0x6f5d2e\n0x6f5d3b"]
    BB4["Block 4\n0x6f5d3d\n0x6f5d46"]
    BB5["Block 5\n0x6f5d48\n0x6f5d51"]
    BB6["Block 6\n0x6f5d53\n0x6f5d63"]
    BB7["Block 7\n0x6f5d6a\n0x6f5d6c"]
    BB8["Block 8\n0x6f5d01\n0x6f5d08"]
    BB9["Block 9\n0x6f5d0a\n0x6f5d10"]
    BB10["Block 10\n0x6f5d6e\n0x6f5d71"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5d15 | 0x6f5d1e | 0 | 2 |
| 1 | 0x6f5d20 | 0x6f5d25 | 1 | 2 |
| 2 | 0x6f5d27 | 0x6f5d2c | 1 | 2 |
| 3 | 0x6f5d2e | 0x6f5d3b | 2 | 2 |
| 4 | 0x6f5d3d | 0x6f5d46 | 1 | 2 |
| 5 | 0x6f5d48 | 0x6f5d51 | 1 | 2 |
| 6 | 0x6f5d53 | 0x6f5d63 | 3 | 1 |
| 7 | 0x6f5d6a | 0x6f5d6c | 5 | 2 |
| 8 | 0x6f5d01 | 0x6f5d08 | 1 | 2 |
| 9 | 0x6f5d0a | 0x6f5d10 | 1 | 0 |
| 10 | 0x6f5d6e | 0x6f5d71 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_CL` | local | 1 |
| `in_EAX` | local | 1 |
| `uVar2` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_EDI` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406e85, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542800, 8) |
| global_write | addr: (unique, 0x10000054, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f5d15["FUN_006f5d15"]
    FUN_00406e85_caller["FUN_00406e85"]
    FUN_00406e85_caller --> FUN_006f5d15
    FUN_00406e85_callee["FUN_00406e85"]
    FUN_006f5d15 -->|"call"| FUN_00406e85_callee
    None_callee[""]
    FUN_006f5d15 --->|"indirect"| None_callee
    FUN_00542800_callee["FUN_00542800"]
    FUN_006f5d15 -->|"call"| FUN_00542800_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406e85` | `—` | `0x406e85` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406e85` | `—` | `0x406e85` | `0x6f5d10` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6f5d59` | Yes | No |  |
| `FUN_00542800` | `—` | `0x542800` | `0x6f5d5e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406e8a` | FUN_00406e85 | — | UNCONDITIONAL_CALL | Yes | Yes |
