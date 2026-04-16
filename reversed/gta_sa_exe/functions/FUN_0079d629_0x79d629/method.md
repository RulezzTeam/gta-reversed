# Function: `FUN_0079d629`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79d629` |
| **Signature** | `undefined FUN_0079d629(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x79d629\n0x79d646"]
    BB1["Block 1\n0x79d64c\n0x79d65b"]
    BB2["Block 2\n0x79d661\n0x79d682"]
    BB3["Block 3\n0x79d688\n0x79d68c"]
    BB4["Block 4\n0x79d692\n0x79d696"]
    BB5["Block 5\n0x79d69c\n0x79d6a1"]
    BB6["Block 6\n0x79d6a7\n0x79d6af"]
    BB7["Block 7\n0x79d6b6\n0x79d6d8"]
    BB8["Block 8\n0x79d726\n0x79d729"]
    BB9["Block 9\n0x79d6da\n0x79d6e6"]
    BB10["Block 10\n0x79d6e8\n0x79d705"]
    BB11["Block 11\n0x79d707\n0x79d716"]
    BB12["Block 12\n0x79d718\n0x79d721"]
    BB13["Block 13\n0x79d725\n0x79d725"]
    BB14["Block 14\n0x79d72b\n0x79d735"]
    BB15["Block 15\n0x79d73c\n0x79d742"]
    BB16["Block 16\n0x79d745\n0x79d749"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"fallthrough"| BB8
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB7
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79d629 | 0x79d646 | 0 | 2 |
| 1 | 0x79d64c | 0x79d65b | 1 | 2 |
| 2 | 0x79d661 | 0x79d682 | 1 | 2 |
| 3 | 0x79d688 | 0x79d68c | 1 | 2 |
| 4 | 0x79d692 | 0x79d696 | 1 | 2 |
| 5 | 0x79d69c | 0x79d6a1 | 1 | 2 |
| 6 | 0x79d6a7 | 0x79d6af | 1 | 2 |
| 7 | 0x79d6b6 | 0x79d6d8 | 2 | 1 |
| 8 | 0x79d726 | 0x79d729 | 2 | 2 |
| 9 | 0x79d6da | 0x79d6e6 | 1 | 2 |
| 10 | 0x79d6e8 | 0x79d705 | 2 | 2 |
| 11 | 0x79d707 | 0x79d716 | 1 | 1 |
| 12 | 0x79d718 | 0x79d721 | 2 | 2 |
| 13 | 0x79d725 | 0x79d725 | 2 | 1 |
| 14 | 0x79d72b | 0x79d735 | 1 | 2 |
| 15 | 0x79d73c | 0x79d742 | 2 | 1 |
| 16 | 0x79d745 | 0x79d749 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 1 |
| `iVar6` | local | 2 |
| `in_ECX` | local | 1 |
| `pbVar1` | local | 1 |
| `piVar3` | local | 2 |
| `puVar2` | local | 1 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 3 |
| `uVar5` | local | 1 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0079d629["FUN_0079d629"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_0079d629
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5b47` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
