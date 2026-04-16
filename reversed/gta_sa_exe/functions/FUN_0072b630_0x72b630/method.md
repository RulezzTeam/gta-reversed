# Function: `FUN_0072b630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72b630` |
| **Signature** | `undefined FUN_0072b630(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x72b630\n0x72b643"]
    BB1["Block 1\n0x72b649\n0x72b664"]
    BB2["Block 2\n0x72b666\n0x72b666"]
    BB3["Block 3\n0x72b66b\n0x72b689"]
    BB4["Block 4\n0x72b6a4\n0x72b6ba"]
    BB5["Block 5\n0x72b68b\n0x72b6a2"]
    BB6["Block 6\n0x72b6be\n0x72b71a"]
    BB7["Block 7\n0x72b71c\n0x72b738"]
    BB8["Block 8\n0x72b742\n0x72b744"]
    BB9["Block 9\n0x72b746\n0x72b762"]
    BB10["Block 10\n0x72b76c\n0x72b790"]
    BB11["Block 11\n0x72b792\n0x72b796"]
    BB12["Block 12\n0x72b79a\n0x72b7bc"]
    BB13["Block 13\n0x72b7be\n0x72b7c2"]
    BB14["Block 14\n0x72b7c6\n0x72b7dd"]
    BB15["Block 15\n0x72b7df\n0x72b7e3"]
    BB16["Block 16\n0x72b7e7\n0x72b80e"]
    BB17["Block 17\n0x72b810\n0x72b81e"]
    BB18["Block 18\n0x72b81f\n0x72b830"]
    BB19["Block 19\n0x72b832\n0x72b83f"]
    BB20["Block 20\n0x72b840\n0x72b84d"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72b630 | 0x72b643 | 0 | 2 |
| 1 | 0x72b649 | 0x72b664 | 1 | 2 |
| 2 | 0x72b666 | 0x72b666 | 1 | 1 |
| 3 | 0x72b66b | 0x72b689 | 2 | 2 |
| 4 | 0x72b6a4 | 0x72b6ba | 1 | 1 |
| 5 | 0x72b68b | 0x72b6a2 | 1 | 1 |
| 6 | 0x72b6be | 0x72b71a | 2 | 2 |
| 7 | 0x72b71c | 0x72b738 | 1 | 1 |
| 8 | 0x72b742 | 0x72b744 | 2 | 2 |
| 9 | 0x72b746 | 0x72b762 | 1 | 1 |
| 10 | 0x72b76c | 0x72b790 | 2 | 2 |
| 11 | 0x72b792 | 0x72b796 | 1 | 1 |
| 12 | 0x72b79a | 0x72b7bc | 2 | 2 |
| 13 | 0x72b7be | 0x72b7c2 | 1 | 1 |
| 14 | 0x72b7c6 | 0x72b7dd | 2 | 2 |
| 15 | 0x72b7df | 0x72b7e3 | 1 | 1 |
| 16 | 0x72b7e7 | 0x72b80e | 3 | 2 |
| 17 | 0x72b810 | 0x72b81e | 1 | 0 |
| 18 | 0x72b81f | 0x72b830 | 1 | 2 |
| 19 | 0x72b832 | 0x72b83f | 1 | 0 |
| 20 | 0x72b840 | 0x72b84d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 5 |
| `fStack_14` | local | 7 |
| `fStack_18` | local | 7 |
| `fStack_1c` | local | 5 |
| `fStack_20` | local | 5 |
| `fStack_4` | local | 4 |
| `fStack_8` | local | 4 |
| `fStack_c` | local | 4 |
| `fVar1` | local | 1 |
| `fVar3` | local | 4 |
| `pfVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x417610, 8) |
| call_arg | callee: (ram, 0x417610, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072b630["FUN_0072b630"]
    FUN_0072b850_caller["FUN_0072b850"]
    FUN_0072b850_caller --> FUN_0072b630
    None_callee[""]
    FUN_0072b630 -->|"call"| None_callee
    None_callee[""]
    FUN_0072b630 -->|"call"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0072b630 -->|"call"| FUN_0059c910_callee
    FUN_00417610_callee["FUN_00417610"]
    FUN_0072b630 -->|"call"| FUN_00417610_callee
    FUN_00417610_callee["FUN_00417610"]
    FUN_0072b630 -->|"call"| FUN_00417610_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072b850` | `—` | `0x72b850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x72b6aa` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x72b6b8` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x72b6ca` | No | No |  |
| `FUN_00417610` | `—` | `0x417610` | `0x72b77b` | No | No |  |
| `FUN_00417610` | `—` | `0x417610` | `0x72b7a9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72c881` | FUN_0072b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
