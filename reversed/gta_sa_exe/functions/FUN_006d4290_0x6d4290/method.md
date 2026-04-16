# Function: `FUN_006d4290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4290` |
| **Signature** | `undefined FUN_006d4290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4290\n0x6d42ce"]
    BB1["Block 1\n0x6d42d4\n0x6d42e3"]
    BB2["Block 2\n0x6d42e9\n0x6d42f8"]
    BB3["Block 3\n0x6d42fe\n0x6d4316"]
    BB4["Block 4\n0x6d43e9\n0x6d43fe"]
    BB5["Block 5\n0x6d4379\n0x6d438e"]
    BB6["Block 6\n0x6d43cb\n0x6d43e7"]
    BB7["Block 7\n0x6d4358\n0x6d4374"]
    BB8["Block 8\n0x6d433e\n0x6d4353"]
    BB9["Block 9\n0x6d43b4\n0x6d43c9"]
    BB10["Block 10\n0x6d4400\n0x6d441c"]
    BB11["Block 11\n0x6d4393\n0x6d43af"]
    BB12["Block 12\n0x6d441e\n0x6d4442"]
    BB13["Block 13\n0x6d431d\n0x6d4339"]
    BB14["Block 14\n0x6d444e\n0x6d444e"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB13
    BB3 -->|"switch case"| BB12
    BB3 -->|"switch case"| BB11
    BB3 -->|"switch case"| BB10
    BB3 -->|"switch case"| BB9
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB4 -->|"fallthrough"| BB14
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4290 | 0x6d42ce | 0 | 2 |
| 1 | 0x6d42d4 | 0x6d42e3 | 1 | 2 |
| 2 | 0x6d42e9 | 0x6d42f8 | 1 | 2 |
| 3 | 0x6d42fe | 0x6d4316 | 1 | 10 |
| 4 | 0x6d43e9 | 0x6d43fe | 1 | 1 |
| 5 | 0x6d4379 | 0x6d438e | 1 | 1 |
| 6 | 0x6d43cb | 0x6d43e7 | 1 | 1 |
| 7 | 0x6d4358 | 0x6d4374 | 1 | 1 |
| 8 | 0x6d433e | 0x6d4353 | 1 | 1 |
| 9 | 0x6d43b4 | 0x6d43c9 | 1 | 1 |
| 10 | 0x6d4400 | 0x6d441c | 1 | 1 |
| 11 | 0x6d4393 | 0x6d43af | 1 | 1 |
| 12 | 0x6d441e | 0x6d4442 | 1 | 1 |
| 13 | 0x6d431d | 0x6d4339 | 1 | 1 |
| 14 | 0x6d444e | 0x6d444e | 13 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 15 |
| `fVar3` | local | 15 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407a15, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d4290["FUN_006d4290"]
    FUN_006d4d30_caller["FUN_006d4d30"]
    FUN_006d4d30_caller --> FUN_006d4290
    FUN_00407a15_callee["FUN_00407a15"]
    FUN_006d4290 -->|"call"| FUN_00407a15_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d4d30` | `—` | `0x6d4d30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407a15` | `—` | `0x407a15` | `0x6d444e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d4e0d` | FUN_006d4d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4ec9` | FUN_006d4d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
