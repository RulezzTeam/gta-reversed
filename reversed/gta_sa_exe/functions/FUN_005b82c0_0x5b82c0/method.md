# Function: `FUN_005b82c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b82c0` |
| **Signature** | `undefined FUN_005b82c0(void)` |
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
    BB0["Block 0\n0x5b82c0\n0x5b82f9"]
    BB1["Block 1\n0x5b82fb\n0x5b82fc"]
    BB2["Block 2\n0x5b8301\n0x5b8307"]
    BB3["Block 3\n0x5b8309\n0x5b830c"]
    BB4["Block 4\n0x5b830e\n0x5b8315"]
    BB5["Block 5\n0x5b8318\n0x5b8321"]
    BB6["Block 6\n0x5b8324\n0x5b8339"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b82c0 | 0x5b82f9 | 0 | 2 |
| 1 | 0x5b82fb | 0x5b82fc | 1 | 1 |
| 2 | 0x5b8301 | 0x5b8307 | 2 | 2 |
| 3 | 0x5b8309 | 0x5b830c | 1 | 2 |
| 4 | 0x5b830e | 0x5b8315 | 1 | 1 |
| 5 | 0x5b8318 | 0x5b8321 | 2 | 2 |
| 6 | 0x5b8324 | 0x5b8339 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `pcVar1` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406360, 8) |
| call_arg | callee: (ram, 0x5b6170, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b82c0["FUN_005b82c0"]
    FUN_005b8ad0_caller["FUN_005b8ad0"]
    FUN_005b8ad0_caller --> FUN_005b82c0
    thunk_FUN_015700d0_callee["thunk_FUN_015700d0"]
    FUN_005b82c0 -->|"call"| thunk_FUN_015700d0_callee
    FUN_005b6170_callee["FUN_005b6170"]
    FUN_005b82c0 -->|"call"| FUN_005b6170_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8ad0` | `—` | `0x5b8ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015700d0` | `—` | `0x406360` | `0x5b82e6` | No | Yes | FUN_015700d0 |
| `FUN_005b6170` | `—` | `0x5b6170` | `0x5b8310` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b8e1b` | FUN_005b8ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
