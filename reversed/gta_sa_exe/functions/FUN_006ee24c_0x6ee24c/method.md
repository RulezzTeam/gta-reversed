# Function: `FUN_006ee24c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ee24c` |
| **Signature** | `undefined FUN_006ee24c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee24c\n0x6ee254"]
    BB1["Block 1\n0x6ee25a\n0x6ee260"]
    BB2["Block 2\n0x6ee518\n0x6ee59a"]
    BB3["Block 3\n0x6ee266\n0x6ee270"]
    BB4["Block 4\n0x6ee27a\n0x6ee27e"]
    BB5["Block 5\n0x6ee272\n0x6ee278"]
    BB6["Block 6\n0x6ee280\n0x6ee28a"]
    BB7["Block 7\n0x6ee290\n0x6ee298"]
    BB8["Block 8\n0x6ee49d\n0x6ee517"]
    BB9["Block 9\n0x6ee29e\n0x6ee2a0"]
    BB10["Block 10\n0x6ee2a2\n0x6ee2aa"]
    BB11["Block 11\n0x6ee328\n0x6ee333"]
    BB12["Block 12\n0x6ee3ae\n0x6ee3ba"]
    BB13["Block 13\n0x6ee42d\n0x6ee49c"]
    BB14["Block 14\n0x6ee3bc\n0x6ee42c"]
    BB15["Block 15\n0x6ee335\n0x6ee3ad"]
    BB16["Block 16\n0x6ee2ac\n0x6ee327"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ee24c | 0x6ee254 | 0 | 2 |
| 1 | 0x6ee25a | 0x6ee260 | 1 | 2 |
| 2 | 0x6ee518 | 0x6ee59a | 2 | 0 |
| 3 | 0x6ee266 | 0x6ee270 | 1 | 2 |
| 4 | 0x6ee27a | 0x6ee27e | 1 | 1 |
| 5 | 0x6ee272 | 0x6ee278 | 1 | 1 |
| 6 | 0x6ee280 | 0x6ee28a | 2 | 2 |
| 7 | 0x6ee290 | 0x6ee298 | 1 | 2 |
| 8 | 0x6ee49d | 0x6ee517 | 2 | 0 |
| 9 | 0x6ee29e | 0x6ee2a0 | 1 | 2 |
| 10 | 0x6ee2a2 | 0x6ee2aa | 1 | 2 |
| 11 | 0x6ee328 | 0x6ee333 | 1 | 2 |
| 12 | 0x6ee3ae | 0x6ee3ba | 1 | 2 |
| 13 | 0x6ee42d | 0x6ee49c | 1 | 0 |
| 14 | 0x6ee3bc | 0x6ee42c | 1 | 0 |
| 15 | 0x6ee335 | 0x6ee3ad | 1 | 0 |
| 16 | 0x6ee2ac | 0x6ee327 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack0000000c` | local | 3 |
| `in_EDX` | local | 1 |
| `in_stack_00000010` | local | 1 |
| `in_stack_00000024` | local | 1 |
| `in_stack_00000040` | local | 3 |
| `unaff_EBP` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ecf00, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6ee5a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6ee5a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6eddc0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6ee080, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6ee080, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ee24c["FUN_006ee24c"]
    FUN_00405b30_caller["FUN_00405b30"]
    FUN_00405b30_caller --> FUN_006ee24c
    FUN_006ecf00_callee["FUN_006ecf00"]
    FUN_006ee24c -->|"call"| FUN_006ecf00_callee
    FUN_006ee5a0_callee["FUN_006ee5a0"]
    FUN_006ee24c -->|"call"| FUN_006ee5a0_callee
    FUN_006ee5a0_callee["FUN_006ee5a0"]
    FUN_006ee24c -->|"call"| FUN_006ee5a0_callee
    FUN_006eddc0_callee["FUN_006eddc0"]
    FUN_006ee24c -->|"call"| FUN_006eddc0_callee
    FUN_006ee080_callee["FUN_006ee080"]
    FUN_006ee24c -->|"call"| FUN_006ee080_callee
    FUN_006ee080_callee["FUN_006ee080"]
    FUN_006ee24c -->|"call"| FUN_006ee080_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405b30` | `—` | `0x405b30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006ecf00` | `—` | `0x6ecf00` | `0x6ee31b` | No | No |  |
| `FUN_006ee5a0` | `—` | `0x6ee5a0` | `0x6ee3a1` | No | No |  |
| `FUN_006ee5a0` | `—` | `0x6ee5a0` | `0x6ee420` | No | No |  |
| `FUN_006eddc0` | `—` | `0x6eddc0` | `0x6ee490` | No | No |  |
| `FUN_006ee080` | `—` | `0x6ee080` | `0x6ee50b` | No | No |  |
| `FUN_006ee080` | `—` | `0x6ee080` | `0x6ee58e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405b45` | FUN_00405b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
