# Function: `___sbh_alloc_new_group`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1490b94` |
| **Signature** | `undefined ___sbh_alloc_new_group(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___sbh_alloc_new_group

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x1490b94\n0x1490ba7"]
    BB1["Block 1\n0x1490bac\n0x1490bae"]
    BB2["Block 2\n0x1490ba9\n0x1490bab"]
    BB3["Block 3\n0x1490bb0\n0x1490bc4"]
    BB4["Block 4\n0x1490bc5\n0x1490bcf"]
    BB5["Block 5\n0x1490bd1\n0x1490bee"]
    BB6["Block 6\n0x1490bf8\n0x1490c03"]
    BB7["Block 7\n0x1490c05\n0x1490c0f"]
    BB8["Block 8\n0x1490c10\n0x1490c43"]
    BB9["Block 9\n0x1490c48\n0x1490c80"]
    BB10["Block 10\n0x1490c82\n0x1490c82"]
    BB11["Block 11\n0x1490c85\n0x1490c93"]
    BB12["Block 12\n0x1490bf0\n0x1490bf3"]
    BB13["Block 13\n0x1490c95\n0x1490c99"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1490b94 | 0x1490ba7 | 0 | 1 |
| 1 | 0x1490bac | 0x1490bae | 2 | 2 |
| 2 | 0x1490ba9 | 0x1490bab | 1 | 1 |
| 3 | 0x1490bb0 | 0x1490bc4 | 1 | 1 |
| 4 | 0x1490bc5 | 0x1490bcf | 2 | 2 |
| 5 | 0x1490bd1 | 0x1490bee | 1 | 2 |
| 6 | 0x1490bf8 | 0x1490c03 | 1 | 2 |
| 7 | 0x1490c05 | 0x1490c0f | 1 | 1 |
| 8 | 0x1490c10 | 0x1490c43 | 2 | 2 |
| 9 | 0x1490c48 | 0x1490c80 | 2 | 2 |
| 10 | 0x1490c82 | 0x1490c82 | 1 | 1 |
| 11 | 0x1490c85 | 0x1490c93 | 2 | 1 |
| 12 | 0x1490bf0 | 0x1490bf3 | 1 | 1 |
| 13 | 0x1490c95 | 0x1490c99 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 4 |
| `iVar4` | local | 3 |
| `iVar6` | local | 7 |
| `iVar7` | local | 5 |
| `param_1` | param | 1 |
| `piVar5` | local | 3 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x10011110, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___sbh_alloc_new_group["___sbh_alloc_new_group"]
    ___sbh_alloc_block_caller["___sbh_alloc_block"]
    ___sbh_alloc_block_caller --> ___sbh_alloc_new_group
    None_callee[""]
    ___sbh_alloc_new_group --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___sbh_alloc_block` | `—` | `0x1490f79` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011110, 4)` | `—` | `(ram, 0x10011110, 4)` | `0x1490be6` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14910d8` | ___sbh_alloc_block | — | UNCONDITIONAL_CALL | Yes | Yes |
