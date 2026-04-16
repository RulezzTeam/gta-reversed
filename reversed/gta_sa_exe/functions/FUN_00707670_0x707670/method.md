# Function: `FUN_00707670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707670` |
| **Signature** | `undefined FUN_00707670(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x707670\n0x707675"]
    BB1["Block 1\n0x707677\n0x70768b"]
    BB2["Block 2\n0x70768b\n0x70768b"]
    BB3["Block 3\n0x707690\n0x707698"]
    BB4["Block 4\n0x70769a\n0x70769d"]
    BB5["Block 5\n0x70769e\n0x7076ab"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707670 | 0x707675 | 0 | 2 |
| 1 | 0x707677 | 0x70768b | 1 | 1 |
| 2 | 0x70768b | 0x70768b | 2 | 2 |
| 3 | 0x707690 | 0x707698 | 1 | 1 |
| 4 | 0x70769a | 0x70769d | 1 | 1 |
| 5 | 0x70769e | 0x7076ab | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 5 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00707670["FUN_00707670"]
    FUN_0070ba05_caller["FUN_0070ba05"]
    FUN_0070ba05_caller --> FUN_00707670
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0070ba05` | `—` | `0x70ba05` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70bd10` | FUN_0070ba05 | — | UNCONDITIONAL_CALL | Yes | Yes |
