# Function: `FUN_007a64b1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a64b1` |
| **Signature** | `undefined FUN_007a64b1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7a64b1\n0x7a6501"]
    BB1["Block 1\n0x7a6503\n0x7a6509"]
    BB2["Block 2\n0x7a650b\n0x7a6512"]
    BB3["Block 3\n0x7a6518\n0x7a651e"]
    BB4["Block 4\n0x7a6524\n0x7a653f"]
    BB5["Block 5\n0x7a65d6\n0x7a65da"]
    BB6["Block 6\n0x7a6545\n0x7a654b"]
    BB7["Block 7\n0x7a654d\n0x7a655b"]
    BB8["Block 8\n0x7a6560\n0x7a6583"]
    BB9["Block 9\n0x7a6587\n0x7a65ba"]
    BB10["Block 10\n0x7a65bc\n0x7a65cd"]
    BB11["Block 11\n0x7a65cf\n0x7a65da"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a64b1 | 0x7a6501 | 0 | 2 |
| 1 | 0x7a6503 | 0x7a6509 | 1 | 2 |
| 2 | 0x7a650b | 0x7a6512 | 2 | 2 |
| 3 | 0x7a6518 | 0x7a651e | 1 | 2 |
| 4 | 0x7a6524 | 0x7a653f | 2 | 2 |
| 5 | 0x7a65d6 | 0x7a65da | 1 | 0 |
| 6 | 0x7a6545 | 0x7a654b | 1 | 2 |
| 7 | 0x7a654d | 0x7a655b | 1 | 1 |
| 8 | 0x7a6560 | 0x7a6583 | 2 | 2 |
| 9 | 0x7a6587 | 0x7a65ba | 2 | 1 |
| 10 | 0x7a65bc | 0x7a65cd | 2 | 1 |
| 11 | 0x7a65cf | 0x7a65da | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `piStack_10` | local | 8 |
| `piStack_14` | local | 8 |
| `piStack_18` | local | 9 |
| `piStack_8` | local | 8 |
| `piStack_c` | local | 10 |
| `piVar2` | local | 1 |
| `piVar6` | local | 5 |
| `piVar7` | local | 4 |
| `puVar1` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007a64b1["FUN_007a64b1"]
    FUN_007a832d_caller["FUN_007a832d"]
    FUN_007a832d_caller --> FUN_007a64b1
    None_callee[""]
    FUN_007a64b1 --->|"indirect"| None_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007a64b1 -->|"call"| FUN_007b3d6d_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007a64b1 -->|"call"| FUN_007b3d6d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a832d` | `—` | `0x7a832d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a6538` | Yes | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7a659f` | No | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7a65d1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a885e` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
