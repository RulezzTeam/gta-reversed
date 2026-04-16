# Function: `FUN_007326d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7326d0` |
| **Signature** | `undefined FUN_007326d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x7326d0\n0x732705"]
    BB1["Block 1\n0x732722\n0x732725"]
    BB2["Block 2\n0x732741\n0x732741"]
    BB3["Block 3\n0x732727\n0x73273f"]
    BB4["Block 4\n0x732707\n0x732720"]
    BB5["Block 5\n0x732747\n0x73274a"]
    BB6["Block 6\n0x73274c\n0x73274c"]
    BB7["Block 7\n0x73274e\n0x732750"]
    BB8["Block 8\n0x732752\n0x73276e"]
    BB9["Block 9\n0x732778\n0x732778"]
    BB10["Block 10\n0x732770\n0x732776"]
    BB11["Block 11\n0x73277e\n0x73277e"]
    BB12["Block 12\n0x732780\n0x732783"]
    BB13["Block 13\n0x732789\n0x73278c"]
    BB14["Block 14\n0x7327ab\n0x7327ae"]
    BB15["Block 15\n0x7327cb\n0x7327cb"]
    BB16["Block 16\n0x7327b0\n0x7327c9"]
    BB17["Block 17\n0x73278e\n0x7327a9"]
    BB18["Block 18\n0x7327cf\n0x7327dc"]
    BB19["Block 19\n0x7327de\n0x7327e9"]
    BB20["Block 20\n0x7327eb\n0x7327ed"]
    BB21["Block 21\n0x7327ef\n0x7327fc"]
    BB22["Block 22\n0x7327fe\n0x732809"]
    BB23["Block 23\n0x73280b\n0x732810"]
    BB24["Block 24\n0x732813\n0x732816"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB24
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7326d0 | 0x732705 | 0 | 2 |
| 1 | 0x732722 | 0x732725 | 1 | 2 |
| 2 | 0x732741 | 0x732741 | 1 | 1 |
| 3 | 0x732727 | 0x73273f | 1 | 1 |
| 4 | 0x732707 | 0x732720 | 1 | 1 |
| 5 | 0x732747 | 0x73274a | 3 | 2 |
| 6 | 0x73274c | 0x73274c | 1 | 1 |
| 7 | 0x73274e | 0x732750 | 2 | 2 |
| 8 | 0x732752 | 0x73276e | 1 | 2 |
| 9 | 0x732778 | 0x732778 | 1 | 1 |
| 10 | 0x732770 | 0x732776 | 1 | 1 |
| 11 | 0x73277e | 0x73277e | 2 | 1 |
| 12 | 0x732780 | 0x732783 | 2 | 2 |
| 13 | 0x732789 | 0x73278c | 1 | 2 |
| 14 | 0x7327ab | 0x7327ae | 1 | 2 |
| 15 | 0x7327cb | 0x7327cb | 1 | 1 |
| 16 | 0x7327b0 | 0x7327c9 | 1 | 1 |
| 17 | 0x73278e | 0x7327a9 | 1 | 1 |
| 18 | 0x7327cf | 0x7327dc | 3 | 2 |
| 19 | 0x7327de | 0x7327e9 | 1 | 2 |
| 20 | 0x7327eb | 0x7327ed | 1 | 1 |
| 21 | 0x7327ef | 0x7327fc | 3 | 2 |
| 22 | 0x7327fe | 0x732809 | 1 | 2 |
| 23 | 0x73280b | 0x732810 | 1 | 0 |
| 24 | 0x732813 | 0x732816 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 7 |
| `fVar5` | local | 11 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | float * |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c88050` | `0xc88050` | .data | 4 |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7332da` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733ff1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7333ca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7334bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7342b1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7343e1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
