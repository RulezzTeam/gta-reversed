# Function: `FUN_004556ca`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4556ca` |
| **Signature** | `undefined FUN_004556ca(void)` |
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
    BB0["Block 0\n0x4556ca\n0x4556ee"]
    BB1["Block 1\n0x4556f0\n0x4556fe"]
    BB2["Block 2\n0x455700\n0x455704"]
    BB3["Block 3\n0x455706\n0x455706"]
    BB4["Block 4\n0x45570d\n0x45571a"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4556ca | 0x4556ee | 0 | 2 |
| 1 | 0x4556f0 | 0x4556fe | 1 | 2 |
| 2 | 0x455700 | 0x455704 | 1 | 1 |
| 3 | 0x455706 | 0x455706 | 2 | 1 |
| 4 | 0x45570d | 0x45571a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x587c60, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004556ca["FUN_004556ca"]
    FUN_004020bb_caller["FUN_004020bb"]
    FUN_004020bb_caller --> FUN_004556ca
    FUN_00587c60_callee["FUN_00587c60"]
    FUN_004556ca -->|"call"| FUN_00587c60_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_004556ca -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_004556ca --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004020bb` | `—` | `0x4020bb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00587c60` | `—` | `0x587c60` | `0x4556e1` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x4556f1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x455704` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4020c0` | FUN_004020bb | — | UNCONDITIONAL_CALL | Yes | Yes |
