# Function: `FUN_005e3630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e3630` |
| **Signature** | `undefined FUN_005e3630(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5e3630\n0x5e363f"]
    BB1["Block 1\n0x5e3645\n0x5e364c"]
    BB2["Block 2\n0x5e3653\n0x5e3653"]
    BB3["Block 3\n0x5e364e\n0x5e3651"]
    BB4["Block 4\n0x5e3658\n0x5e367b"]
    BB5["Block 5\n0x5e3681\n0x5e36ac"]
    BB6["Block 6\n0x5e36b2\n0x5e37b5"]
    BB7["Block 7\n0x5e37bb\n0x5e37bf"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e3630 | 0x5e363f | 0 | 2 |
| 1 | 0x5e3645 | 0x5e364c | 1 | 2 |
| 2 | 0x5e3653 | 0x5e3653 | 1 | 1 |
| 3 | 0x5e364e | 0x5e3651 | 1 | 1 |
| 4 | 0x5e3658 | 0x5e367b | 2 | 2 |
| 5 | 0x5e3681 | 0x5e36ac | 1 | 2 |
| 6 | 0x5e36b2 | 0x5e37b5 | 2 | 2 |
| 7 | 0x5e37bb | 0x5e37bf | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_20` | local | 9 |
| `fStack_24` | local | 9 |
| `fStack_28` | local | 9 |
| `fStack_38` | local | 5 |
| `fStack_3c` | local | 6 |
| `fStack_40` | local | 6 |
| `iVar3` | local | 2 |
| `iVar4` | local | 1 |
| `in_EAX` | local | 3 |
| `pfVar2` | local | 3 |
| `uStack_2c` | local | 9 |
| `uStack_30` | local | 9 |
| `uStack_34` | local | 9 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e3630["FUN_005e3630"]
    FUN_005e5380_caller["FUN_005e5380"]
    FUN_005e5380_caller --> FUN_005e3630
    FUN_00534540_callee["FUN_00534540"]
    FUN_005e3630 -->|"call"| FUN_00534540_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_005e3630 -->|"call"| FUN_004ab290_callee
    _rand_callee["_rand"]
    FUN_005e3630 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_005e3630 -->|"call"| _rand_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_005e3630 -->|"call"| FUN_004aa440_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_005e3630 -->|"call"| FUN_004aa440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e5380` | `—` | `0x5e5380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00534540` | `—` | `0x534540` | `0x5e3638` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x5e36a5` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e36c8` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e36ef` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x5e3782` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x5e37af` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e562b` | FUN_005e5380 | — | UNCONDITIONAL_CALL | Yes | Yes |
