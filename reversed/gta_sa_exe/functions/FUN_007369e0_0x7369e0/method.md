# Function: `FUN_007369e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7369e0` |
| **Signature** | `undefined FUN_007369e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7369e0\n0x7369e5"]
    BB1["Block 1\n0x7369e7\n0x7369ea"]
    BB2["Block 2\n0x7369ec\n0x736a25"]
    BB3["Block 3\n0x736a27\n0x736a27"]
    BB4["Block 4\n0x736a2a\n0x736a33"]
    BB5["Block 5\n0x736a35\n0x736a35"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7369e0 | 0x7369e5 | 0 | 1 |
| 1 | 0x7369e7 | 0x7369ea | 2 | 2 |
| 2 | 0x7369ec | 0x736a25 | 1 | 2 |
| 3 | 0x736a27 | 0x736a27 | 1 | 1 |
| 4 | 0x736a2a | 0x736a33 | 3 | 2 |
| 5 | 0x736a35 | 0x736a35 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_1 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000c6, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007369e0["FUN_007369e0"]
    FUN_0056a0d8_caller["FUN_0056a0d8"]
    FUN_0056a0d8_caller --> FUN_007369e0
    FUN_0056e8a4_caller["FUN_0056e8a4"]
    FUN_0056e8a4_caller --> FUN_007369e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056a0d8` | `—` | `0x56a0d8` |
| `FUN_0056e8a4` | `—` | `0x56e8a4` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56e970` | FUN_0056e8a4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a45e` | FUN_0056a0d8 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc88958` | — | FUN_007369e0 | — | DATA | Yes | Yes |
