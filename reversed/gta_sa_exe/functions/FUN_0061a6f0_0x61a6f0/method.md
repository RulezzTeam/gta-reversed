# Function: `FUN_0061a6f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61a6f0` |
| **Signature** | `undefined FUN_0061a6f0(void)` |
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
    BB0["Block 0\n0x61a6f0\n0x61a720"]
    BB1["Block 1\n0x61a722\n0x61a73d"]
    BB2["Block 2\n0x61a73f\n0x61a750"]
    BB3["Block 3\n0x61a752\n0x61a760"]
    BB4["Block 4\n0x61a762\n0x61a762"]
    BB5["Block 5\n0x61a769\n0x61a769"]
    BB6["Block 6\n0x61a770\n0x61a78e"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61a6f0 | 0x61a720 | 0 | 2 |
| 1 | 0x61a722 | 0x61a73d | 1 | 2 |
| 2 | 0x61a73f | 0x61a750 | 1 | 2 |
| 3 | 0x61a752 | 0x61a760 | 1 | 2 |
| 4 | 0x61a762 | 0x61a762 | 1 | 1 |
| 5 | 0x61a769 | 0x61a769 | 4 | 1 |
| 6 | 0x61a770 | 0x61a78e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061a6f0["FUN_0061a6f0"]
    Unwind_0083f160_caller["Unwind@0083f160"]
    Unwind_0083f160_caller --> FUN_0061a6f0
    FUN_0066c4c0_caller["FUN_0066c4c0"]
    FUN_0066c4c0_caller --> FUN_0061a6f0
    Unwind_0083f140_caller["Unwind@0083f140"]
    Unwind_0083f140_caller --> FUN_0061a6f0
    Unwind_0083f120_caller["Unwind@0083f120"]
    Unwind_0083f120_caller --> FUN_0061a6f0
    FUN_0061ba80_caller["FUN_0061ba80"]
    FUN_0061ba80_caller --> FUN_0061a6f0
    FUN_0061aeb0_caller["FUN_0061aeb0"]
    FUN_0061aeb0_caller --> FUN_0061a6f0
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0061a6f0 -->|"call"| FUN_004cebe0_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_0061a6f0 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083f160` | `—` | `0x83f160` |
| `FUN_0066c4c0` | `—` | `0x66c4c0` |
| `Unwind@0083f140` | `—` | `0x83f140` |
| `Unwind@0083f120` | `—` | `0x83f120` |
| `FUN_0061ba80` | `—` | `0x61ba80` |
| `FUN_0061aeb0` | `—` | `0x61aeb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x61a729` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x61a77a` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83f123` | Unwind@0083f120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f143` | Unwind@0083f140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f163` | Unwind@0083f160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e900` | thunk_FUN_0061a6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x48e930` | thunk_FUN_0061a6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x48e960` | thunk_FUN_0061a6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x48ea60` | thunk_FUN_0061a6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x48ea90` | thunk_FUN_0061a6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x5f7fd0` | thunk_FUN_0061a6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x61af2d` | FUN_0061aeb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ba83` | FUN_0061ba80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48de60` | thunk_FUN_0061a6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x48e090` | thunk_FUN_0061a6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x61bca0` | thunk_FUN_0061a6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x61bf10` | thunk_FUN_0061a6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x637320` | thunk_FUN_0061a6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x637350` | thunk_FUN_0061a6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x637380` | thunk_FUN_0061a6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x6373b0` | thunk_FUN_0061a6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x6373e0` | thunk_FUN_0061a6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x637410` | thunk_FUN_0061a6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x637440` | thunk_FUN_0061a6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x637470` | thunk_FUN_0061a6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x655dd0` | thunk_FUN_0061a6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x655e00` | thunk_FUN_0061a6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x659e00` | thunk_FUN_0061a6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x66c4c6` | FUN_0066c4c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
