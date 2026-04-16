# Function: `FUN_004d95f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d95f0` |
| **Signature** | `undefined FUN_004d95f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4d95f0\n0x4d95f6"]
    BB1["Block 1\n0x4d95f8\n0x4d9602"]
    BB2["Block 2\n0x4d9604\n0x4d960b"]
    BB3["Block 3\n0x4d9610\n0x4d9626"]
    BB4["Block 4\n0x4d962a\n0x4d962b"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d95f0 | 0x4d95f6 | 0 | 2 |
| 1 | 0x4d95f8 | 0x4d9602 | 1 | 2 |
| 2 | 0x4d9604 | 0x4d960b | 1 | 1 |
| 3 | 0x4d9610 | 0x4d9626 | 2 | 2 |
| 4 | 0x4d962a | 0x4d962b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `pcVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d95f0["FUN_004d95f0"]
    FUN_00507430_caller["FUN_00507430"]
    FUN_00507430_caller --> FUN_004d95f0
    None_callee[""]
    FUN_004d95f0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507430` | `—` | `0x507430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d9616` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507435` | FUN_00507430 | — | UNCONDITIONAL_CALL | Yes | Yes |
