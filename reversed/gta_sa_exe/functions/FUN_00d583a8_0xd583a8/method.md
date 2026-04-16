# Function: `FUN_00d583a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd583a8` |
| **Signature** | `undefined FUN_00d583a8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0xd583a8\n0xd583a8"]
    BB1["Block 1\n0xd584c5\n0xd5850a"]
    BB2["Block 2\n0xd5851e\n0xd5852c"]
    BB3["Block 3\n0xd5850c\n0xd5851a"]
    BB4["Block 4\n0xd583ae\n0xd583f3"]
    BB5["Block 5\n0xd58407\n0xd58415"]
    BB6["Block 6\n0xd583f5\n0xd58403"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd583a8 | 0xd583a8 | 0 | 2 |
| 1 | 0xd584c5 | 0xd5850a | 1 | 2 |
| 2 | 0xd5851e | 0xd5852c | 1 | 0 |
| 3 | 0xd5850c | 0xd5851a | 1 | 0 |
| 4 | 0xd583ae | 0xd583f3 | 1 | 2 |
| 5 | 0xd58407 | 0xd58415 | 1 | 0 |
| 6 | 0xd583f5 | 0xd58403 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `in_ZF` | local | 1 |
| `param_3` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_5 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00d583a8["FUN_00d583a8"]
    FUN_00d9a77e_caller["FUN_00d9a77e"]
    FUN_00d9a77e_caller --> FUN_00d583a8
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d9a77e` | `—` | `0xd9a77e` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd9a7ac` | FUN_00d9a77e | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd584c5` | FUN_00d583a8 | FUN_00d583a8 | — | CONDITIONAL_JUMP | No | Yes |
