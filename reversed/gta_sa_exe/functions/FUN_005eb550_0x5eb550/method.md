# Function: `FUN_005eb550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb550` |
| **Signature** | `undefined FUN_005eb550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb550\n0x5eb55a"]
    BB1["Block 1\n0x5eb560\n0x5eb565"]
    BB2["Block 2\n0x5eb55c\n0x5eb55e"]
    BB3["Block 3\n0x5eb568\n0x5eb56c"]
    BB4["Block 4\n0x5eb56e\n0x5eb571"]
    BB5["Block 5\n0x5eb575\n0x5eb577"]
    BB6["Block 6\n0x5eb579\n0x5eb57f"]
    BB7["Block 7\n0x5eb581\n0x5eb583"]
    BB8["Block 8\n0x5eb588\n0x5eb58a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB5
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb550 | 0x5eb55a | 0 | 2 |
| 1 | 0x5eb560 | 0x5eb565 | 1 | 1 |
| 2 | 0x5eb55c | 0x5eb55e | 1 | 1 |
| 3 | 0x5eb568 | 0x5eb56c | 2 | 2 |
| 4 | 0x5eb56e | 0x5eb571 | 1 | 1 |
| 5 | 0x5eb575 | 0x5eb577 | 2 | 2 |
| 6 | 0x5eb579 | 0x5eb57f | 1 | 2 |
| 7 | 0x5eb581 | 0x5eb583 | 1 | 0 |
| 8 | 0x5eb588 | 0x5eb58a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005eb550["FUN_005eb550"]
    FUN_005eef80_caller["FUN_005eef80"]
    FUN_005eef80_caller --> FUN_005eb550
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005eef80` | `—` | `0x5eef80` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ef120` | FUN_005eef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
