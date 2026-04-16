# Function: `FUN_004c5951`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5951` |
| **Signature** | `undefined FUN_004c5951(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5951\n0x4c595e"]
    BB1["Block 1\n0x4c595e\n0x4c595e"]
    BB2["Block 2\n0x4c5960\n0x4c5969"]
    BB3["Block 3\n0x4c596b\n0x4c596e"]
    BB4["Block 4\n0x4c5970\n0x4c5977"]
    BB5["Block 5\n0x4c597d\n0x4c597d"]
    BB6["Block 6\n0x4c5993\n0x4c5996"]
    BB7["Block 7\n0x4c5980\n0x4c5989"]
    BB8["Block 8\n0x4c598b\n0x4c598e"]
    BB9["Block 9\n0x4c5997\n0x4c599d"]
    BB10["Block 10\n0x4c599f\n0x4c599f"]
    BB11["Block 11\n0x4c59a1\n0x4c59a8"]
    BB12["Block 12\n0x4c5990\n0x4c5991"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"fallthrough"| BB1
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5951 | 0x4c595e | 0 | 1 |
| 1 | 0x4c595e | 0x4c595e | 2 | 2 |
| 2 | 0x4c5960 | 0x4c5969 | 1 | 2 |
| 3 | 0x4c596b | 0x4c596e | 1 | 2 |
| 4 | 0x4c5970 | 0x4c5977 | 2 | 1 |
| 5 | 0x4c597d | 0x4c597d | 2 | 2 |
| 6 | 0x4c5993 | 0x4c5996 | 1 | 0 |
| 7 | 0x4c5980 | 0x4c5989 | 1 | 2 |
| 8 | 0x4c598b | 0x4c598e | 1 | 2 |
| 9 | 0x4c5997 | 0x4c599d | 2 | 2 |
| 10 | 0x4c599f | 0x4c599f | 1 | 1 |
| 11 | 0x4c59a1 | 0x4c59a8 | 2 | 0 |
| 12 | 0x4c5990 | 0x4c5991 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 5 |
| `in_EAX` | local | 1 |
| `in_stack_00000010` | local | 1 |
| `unaff_ESI` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c5951["FUN_004c5951"]
    FUN_004014ed_caller["FUN_004014ed"]
    FUN_004014ed_caller --> FUN_004c5951
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004014ed` | `—` | `0x4014ed` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401501` | FUN_004014ed | — | UNCONDITIONAL_CALL | Yes | Yes |
