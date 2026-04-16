# Function: `FUN_004d0350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d0350` |
| **Signature** | `undefined FUN_004d0350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4d0350\n0x4d035d"]
    BB1["Block 1\n0x4d0363\n0x4d0371"]
    BB2["Block 2\n0x4d037f\n0x4d0385"]
    BB3["Block 3\n0x4d0373\n0x4d037d"]
    BB4["Block 4\n0x4d0388\n0x4d0394"]
    BB5["Block 5\n0x4d03a2\n0x4d03a8"]
    BB6["Block 6\n0x4d0396\n0x4d03a0"]
    BB7["Block 7\n0x4d03ab\n0x4d0405"]
    BB8["Block 8\n0x4d0407\n0x4d043a"]
    BB9["Block 9\n0x4d043d\n0x4d0495"]
    BB10["Block 10\n0x4d0496\n0x4d049a"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d0350 | 0x4d035d | 0 | 2 |
| 1 | 0x4d0363 | 0x4d0371 | 1 | 2 |
| 2 | 0x4d037f | 0x4d0385 | 1 | 1 |
| 3 | 0x4d0373 | 0x4d037d | 1 | 1 |
| 4 | 0x4d0388 | 0x4d0394 | 2 | 2 |
| 5 | 0x4d03a2 | 0x4d03a8 | 1 | 1 |
| 6 | 0x4d0396 | 0x4d03a0 | 1 | 1 |
| 7 | 0x4d03ab | 0x4d0405 | 2 | 2 |
| 8 | 0x4d0407 | 0x4d043a | 1 | 1 |
| 9 | 0x4d043d | 0x4d0495 | 2 | 1 |
| 10 | 0x4d0496 | 0x4d049a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 2 |
| `fStack_14` | local | 5 |
| `fStack_18` | local | 5 |
| `fStack_1c` | local | 5 |
| `fStack_20` | local | 5 |
| `fStack_24` | local | 8 |
| `fStack_28` | local | 8 |
| `fStack_2c` | local | 8 |
| `fStack_30` | local | 8 |
| `fStack_4` | local | 2 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `iVar1` | local | 3 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cfa90, 8) |
| call_arg | callee: (ram, 0x4cfa90, 8) |
| call_arg | callee: (ram, 0x4cfa30, 8) |
| call_arg | callee: (ram, 0x4d00e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d0350["FUN_004d0350"]
    FUN_004d0570_caller["FUN_004d0570"]
    FUN_004d0570_caller --> FUN_004d0350
    FUN_004d0650_caller["FUN_004d0650"]
    FUN_004d0650_caller --> FUN_004d0350
    FUN_004cfa90_callee["FUN_004cfa90"]
    FUN_004d0350 -->|"call"| FUN_004cfa90_callee
    FUN_004cfa90_callee["FUN_004cfa90"]
    FUN_004d0350 -->|"call"| FUN_004cfa90_callee
    FUN_004cfa30_callee["FUN_004cfa30"]
    FUN_004d0350 -->|"call"| FUN_004cfa30_callee
    FUN_004d00e0_callee["FUN_004d00e0"]
    FUN_004d0350 -->|"call"| FUN_004d00e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d0570` | `—` | `0x4d0570` |
| `FUN_004d0650` | `—` | `0x4d0650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cfa90` | `—` | `0x4cfa90` | `0x4d03b1` | No | No |  |
| `FUN_004cfa90` | `—` | `0x4cfa90` | `0x4d03bc` | No | No |  |
| `FUN_004cfa30` | `—` | `0x4cfa30` | `0x4d0435` | No | No |  |
| `FUN_004d00e0` | `—` | `0x4d00e0` | `0x4d048c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d0679` | FUN_004d0650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d06ac` | FUN_004d0650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0624` | FUN_004d0570 | — | UNCONDITIONAL_CALL | Yes | Yes |
