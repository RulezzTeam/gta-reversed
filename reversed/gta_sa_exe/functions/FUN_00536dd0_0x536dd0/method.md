# Function: `FUN_00536dd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536dd0` |
| **Signature** | `undefined FUN_00536dd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x536dd0\n0x536dfa"]
    BB1["Block 1\n0x536dfc\n0x536dfc"]
    BB2["Block 2\n0x536dff\n0x536e00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x536dd0 | 0x536dfa | 0 | 2 |
| 1 | 0x536dfc | 0x536dfc | 1 | 1 |
| 2 | 0x536dff | 0x536e00 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00536dd0["FUN_00536dd0"]
    Unwind_0083c9c0_caller["Unwind@0083c9c0"]
    Unwind_0083c9c0_caller --> FUN_00536dd0
    FUN_00542560_caller["FUN_00542560"]
    FUN_00542560_caller --> FUN_00536dd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083c9c0` | `—` | `0x83c9c0` |
| `FUN_00542560` | `—` | `0x542560` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b7448c` | `0xb7448c` | .data | 1 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83c9c4` | Unwind@0083c9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5427e3` | FUN_00542560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542543` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
