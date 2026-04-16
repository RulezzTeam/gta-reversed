# Function: `FUN_007a6387`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a6387` |
| **Signature** | `undefined FUN_007a6387(void)` |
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
    BB0["Block 0\n0x7a6387\n0x7a63d7"]
    BB1["Block 1\n0x7a63d9\n0x7a63df"]
    BB2["Block 2\n0x7a63e1\n0x7a63e8"]
    BB3["Block 3\n0x7a63ee\n0x7a63f4"]
    BB4["Block 4\n0x7a63fa\n0x7a6415"]
    BB5["Block 5\n0x7a64ac\n0x7a64b0"]
    BB6["Block 6\n0x7a641b\n0x7a6421"]
    BB7["Block 7\n0x7a6423\n0x7a6431"]
    BB8["Block 8\n0x7a6436\n0x7a6459"]
    BB9["Block 9\n0x7a645d\n0x7a6490"]
    BB10["Block 10\n0x7a6492\n0x7a64a3"]
    BB11["Block 11\n0x7a64a5\n0x7a64b0"]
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
| 0 | 0x7a6387 | 0x7a63d7 | 0 | 2 |
| 1 | 0x7a63d9 | 0x7a63df | 1 | 2 |
| 2 | 0x7a63e1 | 0x7a63e8 | 2 | 2 |
| 3 | 0x7a63ee | 0x7a63f4 | 1 | 2 |
| 4 | 0x7a63fa | 0x7a6415 | 2 | 2 |
| 5 | 0x7a64ac | 0x7a64b0 | 1 | 0 |
| 6 | 0x7a641b | 0x7a6421 | 1 | 2 |
| 7 | 0x7a6423 | 0x7a6431 | 1 | 1 |
| 8 | 0x7a6436 | 0x7a6459 | 2 | 2 |
| 9 | 0x7a645d | 0x7a6490 | 2 | 1 |
| 10 | 0x7a6492 | 0x7a64a3 | 2 | 1 |
| 11 | 0x7a64a5 | 0x7a64b0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `piStack_10` | local | 9 |
| `piStack_14` | local | 8 |
| `piStack_18` | local | 9 |
| `piStack_8` | local | 8 |
| `piStack_c` | local | 10 |
| `piVar2` | local | 1 |
| `piVar6` | local | 5 |
| `piVar7` | local | 4 |
| `piVar8` | local | 3 |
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
    FUN_007a6387["FUN_007a6387"]
    FUN_007a832d_caller["FUN_007a832d"]
    FUN_007a832d_caller --> FUN_007a6387
    None_callee[""]
    FUN_007a6387 --->|"indirect"| None_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007a6387 -->|"call"| FUN_007b3d6d_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007a6387 -->|"call"| FUN_007b3d6d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a832d` | `—` | `0x7a832d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a640e` | Yes | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7a6475` | No | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7a64a7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a888e` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
