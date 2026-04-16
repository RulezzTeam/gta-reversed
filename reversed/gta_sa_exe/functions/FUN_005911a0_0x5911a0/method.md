# Function: `FUN_005911a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5911a0` |
| **Signature** | `undefined FUN_005911a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5911a0\n0x5911b0"]
    BB1["Block 1\n0x5911b5\n0x5911b9"]
    BB2["Block 2\n0x5911b9\n0x5911b9"]
    BB3["Block 3\n0x5911c0\n0x5911cd"]
    BB4["Block 4\n0x5911cf\n0x5911da"]
    BB5["Block 5\n0x5911dc\n0x5911df"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5911a0 | 0x5911b0 | 0 | 1 |
| 1 | 0x5911b5 | 0x5911b9 | 2 | 1 |
| 2 | 0x5911b9 | 0x5911b9 | 2 | 2 |
| 3 | 0x5911c0 | 0x5911cd | 1 | 1 |
| 4 | 0x5911cf | 0x5911da | 1 | 2 |
| 5 | 0x5911dc | 0x5911df | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8eb0, 8) |
| call_arg | callee: (ram, 0x4a8eb0, 8) |
| call_arg | callee: (ram, 0x4a8eb0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005911a0["FUN_005911a0"]
    FUN_00598010_caller["FUN_00598010"]
    FUN_00598010_caller --> FUN_005911a0
    FUN_004a8eb0_callee["FUN_004a8eb0"]
    FUN_005911a0 -->|"call"| FUN_004a8eb0_callee
    FUN_004a8eb0_callee["FUN_004a8eb0"]
    FUN_005911a0 -->|"call"| FUN_004a8eb0_callee
    FUN_004a8eb0_callee["FUN_004a8eb0"]
    FUN_005911a0 -->|"call"| FUN_004a8eb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00598010` | `—` | `0x598010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8eb0` | `—` | `0x4a8eb0` | `0x5911ab` | No | No |  |
| `FUN_004a8eb0` | `—` | `0x4a8eb0` | `0x5911c3` | No | No |  |
| `FUN_004a8eb0` | `—` | `0x4a8eb0` | `0x5911d1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x598058` | FUN_00598010 | — | UNCONDITIONAL_CALL | Yes | Yes |
