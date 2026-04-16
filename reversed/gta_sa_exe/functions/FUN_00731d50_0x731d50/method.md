# Function: `FUN_00731d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731d50` |
| **Signature** | `undefined FUN_00731d50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x731d50\n0x731d62"]
    BB1["Block 1\n0x731d68\n0x731d6d"]
    BB2["Block 2\n0x731d64\n0x731d66"]
    BB3["Block 3\n0x731d70\n0x731d78"]
    BB4["Block 4\n0x731d7a\n0x731d81"]
    BB5["Block 5\n0x731d87\n0x731d8c"]
    BB6["Block 6\n0x731d83\n0x731d85"]
    BB7["Block 7\n0x731d8f\n0x731dad"]
    BB8["Block 8\n0x731db7\n0x731dc1"]
    BB9["Block 9\n0x731dc4\n0x731dc5"]
    BB10["Block 10\n0x731daf\n0x731db6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731d50 | 0x731d62 | 0 | 2 |
| 1 | 0x731d68 | 0x731d6d | 1 | 1 |
| 2 | 0x731d64 | 0x731d66 | 1 | 1 |
| 3 | 0x731d70 | 0x731d78 | 2 | 2 |
| 4 | 0x731d7a | 0x731d81 | 1 | 2 |
| 5 | 0x731d87 | 0x731d8c | 1 | 1 |
| 6 | 0x731d83 | 0x731d85 | 1 | 1 |
| 7 | 0x731d8f | 0x731dad | 2 | 2 |
| 8 | 0x731db7 | 0x731dc1 | 1 | 1 |
| 9 | 0x731dc4 | 0x731dc5 | 2 | 0 |
| 10 | 0x731daf | 0x731db6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar6` | local | 1 |
| `param_1` | param | 1 |
| `piVar7` | local | 3 |
| `psVar1` | local | 1 |
| `puVar5` | local | 3 |
| `uVar2` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00731d50["FUN_00731d50"]
    FUN_00731e40_caller["FUN_00731e40"]
    FUN_00731e40_caller --> FUN_00731d50
    FUN_00731dd0_caller["FUN_00731dd0"]
    FUN_00731dd0_caller --> FUN_00731d50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00731e40` | `—` | `0x731e40` |
| `FUN_00731dd0` | `—` | `0x731dd0` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 9 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x731e18` | FUN_00731dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731e77` | FUN_00731e40 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 3 | 0 |
