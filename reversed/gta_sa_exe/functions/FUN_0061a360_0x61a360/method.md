# Function: `FUN_0061a360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61a360` |
| **Signature** | `undefined FUN_0061a360(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61a360\n0x61a36c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61a360 | 0x61a36c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4011af, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061a360["FUN_0061a360"]
    FUN_004b92b0_caller["FUN_004b92b0"]
    FUN_004b92b0_caller --> FUN_0061a360
    FUN_00601d70_caller["FUN_00601d70"]
    FUN_00601d70_caller --> FUN_0061a360
    FUN_004be7d0_caller["FUN_004be7d0"]
    FUN_004be7d0_caller --> FUN_0061a360
    FUN_004b2ee0_caller["FUN_004b2ee0"]
    FUN_004b2ee0_caller --> FUN_0061a360
    FUN_00606890_caller["FUN_00606890"]
    FUN_00606890_caller --> FUN_0061a360
    FUN_004b96d0_caller["FUN_004b96d0"]
    FUN_004b96d0_caller --> FUN_0061a360
    FUN_00603e70_caller["FUN_00603e70"]
    FUN_00603e70_caller --> FUN_0061a360
    FUN_00603720_caller["FUN_00603720"]
    FUN_00603720_caller --> FUN_0061a360
    FUN_00606580_caller["FUN_00606580"]
    FUN_00606580_caller --> FUN_0061a360
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_0061a360
    FUN_004bbb90_caller["FUN_004bbb90"]
    FUN_004bbb90_caller --> FUN_0061a360
    FUN_00605650_caller["FUN_00605650"]
    FUN_00605650_caller --> FUN_0061a360
    FUN_004bbcd0_caller["FUN_004bbcd0"]
    FUN_004bbcd0_caller --> FUN_0061a360
    FUN_004bdb80_caller["FUN_004bdb80"]
    FUN_004bdb80_caller --> FUN_0061a360
    FUN_004bd6a0_caller["FUN_004bd6a0"]
    FUN_004bd6a0_caller --> FUN_0061a360
    FUN_004c2610_caller["FUN_004c2610"]
    FUN_004c2610_caller --> FUN_0061a360
    FUN_004bf2b0_caller["FUN_004bf2b0"]
    FUN_004bf2b0_caller --> FUN_0061a360
    None_callee[""]
    FUN_0061a360 --->|"indirect"| None_callee
    FUN_004011af_callee["FUN_004011af"]
    FUN_0061a360 -->|"call"| FUN_004011af_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b92b0` | `—` | `0x4b92b0` |
| `FUN_00601d70` | `—` | `0x601d70` |
| `FUN_004be7d0` | `—` | `0x4be7d0` |
| `FUN_004b2ee0` | `—` | `0x4b2ee0` |
| `FUN_00606890` | `—` | `0x606890` |
| `FUN_004b96d0` | `—` | `0x4b96d0` |
| `FUN_00603e70` | `—` | `0x603e70` |
| `FUN_00603720` | `—` | `0x603720` |
| `FUN_00606580` | `—` | `0x606580` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_004bbb90` | `—` | `0x4bbb90` |
| `FUN_00605650` | `—` | `0x605650` |
| `FUN_004bbcd0` | `—` | `0x4bbcd0` |
| `FUN_004bdb80` | `—` | `0x4bdb80` |
| `FUN_004bd6a0` | `—` | `0x4bd6a0` |
| `FUN_004c2610` | `—` | `0x4c2610` |
| `FUN_004bf2b0` | `—` | `0x4bf2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x61a369` | Yes | No |  |
| `FUN_004011af` | `—` | `0x4011af` | `0x61a36c` | No | No |  |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bd8b8` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be08f` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be1a5` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601d80` | FUN_00601d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4becbb` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf03f` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b92d4` | FUN_004b92b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf37f` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf3df` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9717` | FUN_004b96d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2650` | FUN_004c2610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bbbd5` | FUN_004bbb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bbd08` | FUN_004bbcd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6037b9` | FUN_00603720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603f03` | FUN_00603e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60402b` | FUN_00603e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6065d0` | FUN_00606580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606758` | FUN_00606580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606924` | FUN_00606890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60696f` | FUN_00606890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2f69` | FUN_004b2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604563` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605669` | FUN_00605650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605695` | FUN_00605650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae466` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae925` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b68cc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67237a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6952cc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
