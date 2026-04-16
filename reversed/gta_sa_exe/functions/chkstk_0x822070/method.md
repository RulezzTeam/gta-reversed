# Function: `__chkstk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x822070` |
| **Signature** | `undefined __chkstk(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Call Fixup** | `alloca_probe` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __chkstk

Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x822070\n0x822075"]
    BB1["Block 1\n0x822085\n0x822086"]
    BB2["Block 2\n0x82208a\n0x82209c"]
    BB3["Block 3\n0x82209e\n0x8220ac"]
    BB4["Block 4\n0x822077\n0x822084"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x822070 | 0x822075 | 0 | 2 |
| 1 | 0x822085 | 0x822086 | 1 | 1 |
| 2 | 0x82208a | 0x82209c | 2 | 2 |
| 3 | 0x82209e | 0x8220ac | 1 | 0 |
| 4 | 0x822077 | 0x822084 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `puVar1` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002d, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000029, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __chkstk["__chkstk"]
    FUN_00566510_caller["FUN_00566510"]
    FUN_00566510_caller --> __chkstk
    entry_caller["entry"]
    entry_caller --> __chkstk
    FUN_006002f0_caller["FUN_006002f0"]
    FUN_006002f0_caller --> __chkstk
    FUN_0082bb1e_caller["FUN_0082bb1e"]
    FUN_0082bb1e_caller --> __chkstk
    FUN_00800c80_caller["FUN_00800c80"]
    FUN_00800c80_caller --> __chkstk
    FUN_008290d4_caller["FUN_008290d4"]
    FUN_008290d4_caller --> __chkstk
    FUN_0082f36b_caller["FUN_0082f36b"]
    FUN_0082f36b_caller --> __chkstk
    FUN_00830fb8_caller["FUN_00830fb8"]
    FUN_00830fb8_caller --> __chkstk
    FUN_00833a20_caller["FUN_00833a20"]
    FUN_00833a20_caller --> __chkstk
    FUN_00834b8a_caller["FUN_00834b8a"]
    FUN_00834b8a_caller --> __chkstk
    FUN_008338f9_caller["FUN_008338f9"]
    FUN_008338f9_caller --> __chkstk
    FUN_00836201_caller["FUN_00836201"]
    FUN_00836201_caller --> __chkstk
    FUN_00836712_caller["FUN_00836712"]
    FUN_00836712_caller --> __chkstk
    FUN_0076ec4d_caller["FUN_0076ec4d"]
    FUN_0076ec4d_caller --> __chkstk
    FUN_0076e748_caller["FUN_0076e748"]
    FUN_0076e748_caller --> __chkstk
    FUN_00834513_caller["FUN_00834513"]
    FUN_00834513_caller --> __chkstk
    FUN_007f4690_caller["FUN_007f4690"]
    FUN_007f4690_caller --> __chkstk
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00566510` | `—` | `0x566510` |
| `entry` | `—` | `0x824570` |
| `FUN_006002f0` | `—` | `0x6002f0` |
| `FUN_0082bb1e` | `—` | `0x82bb1e` |
| `FUN_00800c80` | `—` | `0x800c80` |
| `FUN_008290d4` | `—` | `0x8290d4` |
| `FUN_0082f36b` | `—` | `0x82f36b` |
| `FUN_00830fb8` | `—` | `0x830fb8` |
| `FUN_00833a20` | `—` | `0x833a20` |
| `FUN_00834b8a` | `—` | `0x834b8a` |
| `FUN_008338f9` | `—` | `0x8338f9` |
| `FUN_00836201` | `—` | `0x836201` |
| `FUN_00836712` | `—` | `0x836712` |
| `FUN_0076ec4d` | `—` | `0x76ec4d` |
| `FUN_0076e748` | `—` | `0x76e748` |
| `FUN_00834513` | `—` | `0x834513` |
| `FUN_007f4690` | `—` | `0x7f4690` |
| `FUN_00598d80` | `—` | `0x598d80` |
| `FUN_00781c5d` | `—` | `0x781c5d` |
| `FUN_0082d520` | `—` | `0x82d520` |
| `FUN_00836842` | `—` | `0x836842` |
| `FUN_007f44c0` | `—` | `0x7f44c0` |
| `FUN_00836c58` | `—` | `0x836c58` |
| `FUN_006020d0` | `—` | `0x6020d0` |
| `FUN_00836fba` | `—` | `0x836fba` |
| `FUN_0076eb84` | `—` | `0x76eb84` |
| `FUN_0076fb07` | `—` | `0x76fb07` |

## Reference Graph

**Incoming:** 31 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82d617` | FUN_0082d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833b10` | FUN_00833a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82bc01` | FUN_0082bb1e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82bccf` | FUN_0082bb1e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82bdfd` | FUN_0082bb1e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x831072` | FUN_00830fb8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8345c7` | FUN_00834513 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824583` | entry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829596` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836209` | FUN_00836201 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836ce3` | FUN_00836c58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598d85` | FUN_00598d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6020d5` | FUN_006020d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56651b` | FUN_00566510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837045` | FUN_00836fba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834d22` | FUN_00834b8a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834dbc` | FUN_00834b8a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76eb8c` | FUN_0076eb84 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e886` | FUN_0076e748 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781cba` | FUN_00781c5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ec55` | FUN_0076ec4d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76fb0f` | FUN_0076fb07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f42b` | FUN_0082f36b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8367b7` | FUN_00836712 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8368de` | FUN_00836842 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833905` | FUN_008338f9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800c85` | FUN_00800c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6002f5` | FUN_006002f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f44c5` | FUN_007f44c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4695` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453695` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
