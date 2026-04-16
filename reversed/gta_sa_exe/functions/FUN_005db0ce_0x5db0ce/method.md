# Function: `FUN_005db0ce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5db0ce` |
| **Signature** | `undefined FUN_005db0ce(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5db0ce\n0x5db0d5"]
    BB1["Block 1\n0x5db0fc\n0x5db0fc"]
    BB2["Block 2\n0x5db0f4\n0x5db0fa"]
    BB3["Block 3\n0x5db0ec\n0x5db0f2"]
    BB4["Block 4\n0x5db0e4\n0x5db0ea"]
    BB5["Block 5\n0x5db0dc\n0x5db0e2"]
    BB6["Block 6\n0x5db0fe\n0x5db126"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5db0ce | 0x5db0d5 | 0 | 5 |
| 1 | 0x5db0fc | 0x5db0fc | 1 | 1 |
| 2 | 0x5db0f4 | 0x5db0fa | 1 | 1 |
| 3 | 0x5db0ec | 0x5db0f2 | 1 | 1 |
| 4 | 0x5db0e4 | 0x5db0ea | 1 | 1 |
| 5 | 0x5db0dc | 0x5db0e2 | 1 | 1 |
| 6 | 0x5db0fe | 0x5db126 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `uVar2` | local | 6 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x5dad00, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x821b11, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005db0ce["FUN_005db0ce"]
    FUN_00409bf4_caller["FUN_00409bf4"]
    FUN_00409bf4_caller --> FUN_005db0ce
    _rand_callee["_rand"]
    FUN_005db0ce -->|"call"| _rand_callee
    FUN_005dad00_callee["FUN_005dad00"]
    FUN_005db0ce -->|"call"| FUN_005dad00_callee
    FUN_00821b11_callee["FUN_00821b11"]
    FUN_005db0ce -->|"call"| FUN_00821b11_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409bf4` | `—` | `0x409bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x5db0fe` | No | No |  |
| `FUN_005dad00` | `—` | `0x5dad00` | `0x5db10f` | No | No |  |
| `FUN_00821b11` | `—` | `0x821b11` | `0x5db11b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409bfa` | FUN_00409bf4 | — | UNCONDITIONAL_CALL | Yes | Yes |
