# Function: `FUN_004cdff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cdff0` |
| **Signature** | `undefined FUN_004cdff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4cdff0\n0x4cdff8"]
    BB1["Block 1\n0x4ce031\n0x4ce032"]
    BB2["Block 2\n0x4cdffa\n0x4ce002"]
    BB3["Block 3\n0x4ce01a\n0x4ce01b"]
    BB4["Block 4\n0x4ce004\n0x4ce00c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cdff0 | 0x4cdff8 | 0 | 2 |
| 1 | 0x4ce031 | 0x4ce032 | 1 | 0 |
| 2 | 0x4cdffa | 0x4ce002 | 1 | 2 |
| 3 | 0x4ce01a | 0x4ce01b | 1 | 0 |
| 4 | 0x4ce004 | 0x4ce00c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x406ab7, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cdff0["FUN_004cdff0"]
    FUN_004ce3b0_caller["FUN_004ce3b0"]
    FUN_004ce3b0_caller --> FUN_004cdff0
    FUN_004d3f40_caller["FUN_004d3f40"]
    FUN_004d3f40_caller --> FUN_004cdff0
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> FUN_004cdff0
    None_callee[""]
    FUN_004cdff0 --->|"indirect"| None_callee
    FUN_00406ab7_callee["FUN_00406ab7"]
    FUN_004cdff0 -->|"call"| FUN_00406ab7_callee
    _free_callee["_free"]
    FUN_004cdff0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ce3b0` | `—` | `0x4ce3b0` |
| `FUN_004d3f40` | `—` | `0x4d3f40` |
| `FUN_005afd60` | `—` | `0x5afd60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ce008` | Yes | No |  |
| `FUN_00406ab7` | `—` | `0x406ab7` | `0x4ce00c` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4ce01b` | No | Yes | _free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d3f6c` | FUN_004d3f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afece` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce3fa` | FUN_004ce3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
