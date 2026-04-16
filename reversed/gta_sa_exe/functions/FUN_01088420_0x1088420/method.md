# Function: `FUN_01088420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1088420` |
| **Signature** | `undefined FUN_01088420(void)` |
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
    BB0["Block 0\n0x1088420\n0x1088430"]
    BB1["Block 1\n0x1088441\n0x108844d"]
    BB2["Block 2\n0x1088453\n0x108845d"]
    BB3["Block 3\n0x108844f\n0x1088451"]
    BB4["Block 4\n0x1088432\n0x108843f"]
    BB5["Block 5\n0x1088462\n0x1088465"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1088420 | 0x1088430 | 0 | 2 |
| 1 | 0x1088441 | 0x108844d | 1 | 2 |
| 2 | 0x1088453 | 0x108845d | 1 | 1 |
| 3 | 0x108844f | 0x1088451 | 1 | 1 |
| 4 | 0x1088432 | 0x108843f | 1 | 1 |
| 5 | 0x1088462 | 0x1088465 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 4 |
| `iVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1138a00, 8) |
| call_arg | callee: (ram, 0x1088470, 8) |
| call_arg | callee: (ram, 0x1087fe0, 8) |
| call_arg | callee: (ram, 0x1557632, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01088420["FUN_01088420"]
    FUN_010880a0_caller["FUN_010880a0"]
    FUN_010880a0_caller --> FUN_01088420
    FUN_01138a00_callee["FUN_01138a00"]
    FUN_01088420 -->|"call"| FUN_01138a00_callee
    FUN_01088470_callee["FUN_01088470"]
    FUN_01088420 -->|"call"| FUN_01088470_callee
    FUN_01087fe0_callee["FUN_01087fe0"]
    FUN_01088420 -->|"call"| FUN_01087fe0_callee
    None_callee[""]
    FUN_01088420 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010880a0` | `—` | `0x10880a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01138a00` | `—` | `0x1138a00` | `0x1088426` | No | No |  |
| `FUN_01088470` | `—` | `0x1088470` | `0x1088432` | No | No |  |
| `FUN_01087fe0` | `—` | `0x1087fe0` | `0x1088441` | No | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x1088457` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10880c3` | FUN_010880a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088195` | FUN_010880a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10881f7` | FUN_010880a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
