# Function: `FUN_005ca630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca630` |
| **Signature** | `undefined FUN_005ca630(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca630\n0x5ca643"]
    BB1["Block 1\n0x5ca649\n0x5ca655"]
    BB2["Block 2\n0x5ca656\n0x5ca661"]
    BB3["Block 3\n0x5ca663\n0x5ca668"]
    BB4["Block 4\n0x5ca66a\n0x5ca66d"]
    BB5["Block 5\n0x5ca66f\n0x5ca678"]
    BB6["Block 6\n0x5ca67a\n0x5ca68d"]
    BB7["Block 7\n0x5ca690\n0x5ca6a9"]
    BB8["Block 8\n0x5ca6ab\n0x5ca6ab"]
    BB9["Block 9\n0x5ca6ab\n0x5ca6ab"]
    BB10["Block 10\n0x5ca6ad\n0x5ca6b2"]
    BB11["Block 11\n0x5ca6b5\n0x5ca6d1"]
    BB12["Block 12\n0x5ca6d6\n0x5ca6d9"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca630 | 0x5ca643 | 0 | 2 |
| 1 | 0x5ca649 | 0x5ca655 | 1 | 1 |
| 2 | 0x5ca656 | 0x5ca661 | 2 | 2 |
| 3 | 0x5ca663 | 0x5ca668 | 1 | 2 |
| 4 | 0x5ca66a | 0x5ca66d | 1 | 2 |
| 5 | 0x5ca66f | 0x5ca678 | 1 | 2 |
| 6 | 0x5ca67a | 0x5ca68d | 3 | 1 |
| 7 | 0x5ca690 | 0x5ca6a9 | 2 | 1 |
| 8 | 0x5ca6ab | 0x5ca6ab | 2 | 2 |
| 9 | 0x5ca6ab | 0x5ca6ab | 1 | 1 |
| 10 | 0x5ca6ad | 0x5ca6b2 | 1 | 1 |
| 11 | 0x5ca6b5 | 0x5ca6d1 | 2 | 2 |
| 12 | 0x5ca6d6 | 0x5ca6d9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `piStack_8` | local | 3 |
| `puVar3` | local | 1 |
| `puVar5` | local | 3 |
| `puVar6` | local | 3 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000b2, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ca630["FUN_005ca630"]
    FUN_005ca6e0_caller["FUN_005ca6e0"]
    FUN_005ca6e0_caller --> FUN_005ca630
    None_callee[""]
    FUN_005ca630 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005ca630 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ca6e0` | `—` | `0x5ca6e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ca68b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ca69b` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ca6ed` | FUN_005ca6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
