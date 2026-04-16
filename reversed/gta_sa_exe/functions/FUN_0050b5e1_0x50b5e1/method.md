# Function: `FUN_0050b5e1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50b5e1` |
| **Signature** | `undefined FUN_0050b5e1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x50b5e1\n0x50b5e7"]
    BB1["Block 1\n0x50b640\n0x50b643"]
    BB2["Block 2\n0x50b645\n0x50b656"]
    BB3["Block 3\n0x50b658\n0x50b658"]
    BB4["Block 4\n0x50b65b\n0x50b671"]
    BB5["Block 5\n0x50b67b\n0x50b699"]
    BB6["Block 6\n0x50b673\n0x50b679"]
    BB7["Block 7\n0x50b69f\n0x50b6b0"]
    BB8["Block 8\n0x50b5e9\n0x50b5fa"]
    BB9["Block 9\n0x50b604\n0x50b622"]
    BB10["Block 10\n0x50b5fc\n0x50b602"]
    BB11["Block 11\n0x50b628\n0x50b639"]
    BB12["Block 12\n0x50b63b\n0x50b63e"]
    BB13["Block 13\n0x50b6b2\n0x50b6b2"]
    BB14["Block 14\n0x50b6b8\n0x50b6c8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50b5e1 | 0x50b5e7 | 0 | 2 |
| 1 | 0x50b640 | 0x50b643 | 1 | 2 |
| 2 | 0x50b645 | 0x50b656 | 1 | 2 |
| 3 | 0x50b658 | 0x50b658 | 1 | 1 |
| 4 | 0x50b65b | 0x50b671 | 2 | 2 |
| 5 | 0x50b67b | 0x50b699 | 1 | 1 |
| 6 | 0x50b673 | 0x50b679 | 1 | 1 |
| 7 | 0x50b69f | 0x50b6b0 | 2 | 2 |
| 8 | 0x50b5e9 | 0x50b5fa | 1 | 2 |
| 9 | 0x50b604 | 0x50b622 | 1 | 1 |
| 10 | 0x50b5fc | 0x50b602 | 1 | 1 |
| 11 | 0x50b628 | 0x50b639 | 2 | 2 |
| 12 | 0x50b63b | 0x50b63e | 1 | 1 |
| 13 | 0x50b6b2 | 0x50b6b2 | 2 | 1 |
| 14 | 0x50b6b8 | 0x50b6c8 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AX` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050b5e1["FUN_0050b5e1"]
    FUN_00401a07_caller["FUN_00401a07"]
    FUN_00401a07_caller --> FUN_0050b5e1
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0050b5e1 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401a07` | `—` | `0x401a07` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x50b6be` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401a0e` | FUN_00401a07 | — | UNCONDITIONAL_CALL | Yes | Yes |
