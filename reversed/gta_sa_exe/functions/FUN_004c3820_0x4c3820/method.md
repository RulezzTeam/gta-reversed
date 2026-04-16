# Function: `FUN_004c3820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c3820` |
| **Signature** | `undefined FUN_004c3820(void)` |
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
    BB0["Block 0\n0x4c3820\n0x4c3828"]
    BB1["Block 1\n0x4c382a\n0x4c382e"]
    BB2["Block 2\n0x4c3830\n0x4c383c"]
    BB3["Block 3\n0x4c383e\n0x4c3842"]
    BB4["Block 4\n0x4c3844\n0x4c3850"]
    BB5["Block 5\n0x4c3852\n0x4c3858"]
    BB6["Block 6\n0x4c385f\n0x4c3860"]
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
| 0 | 0x4c3820 | 0x4c3828 | 0 | 2 |
| 1 | 0x4c382a | 0x4c382e | 1 | 1 |
| 2 | 0x4c3830 | 0x4c383c | 2 | 2 |
| 3 | 0x4c383e | 0x4c3842 | 1 | 1 |
| 4 | 0x4c3844 | 0x4c3850 | 2 | 2 |
| 5 | 0x4c3852 | 0x4c3858 | 1 | 1 |
| 6 | 0x4c385f | 0x4c3860 | 2 | 0 |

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
    FUN_004c3820["FUN_004c3820"]
    FUN_00601640_caller["FUN_00601640"]
    FUN_00601640_caller --> FUN_004c3820
    None_callee[""]
    FUN_004c3820 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3820 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3820 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00601640` | `—` | `0x601640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c382e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c3842` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c3856` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x601755` | FUN_00601640 | — | UNCONDITIONAL_CALL | Yes | Yes |
