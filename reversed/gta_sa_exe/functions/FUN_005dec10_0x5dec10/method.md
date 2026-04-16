# Function: `FUN_005dec10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dec10` |
| **Signature** | `undefined FUN_005dec10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5dec10\n0x5dec27"]
    BB1["Block 1\n0x5dec9d\n0x5deca0"]
    BB2["Block 2\n0x5deca2\n0x5decb7"]
    BB3["Block 3\n0x5decc1\n0x5decd2"]
    BB4["Block 4\n0x5decdc\n0x5decdc"]
    BB5["Block 5\n0x5decd4\n0x5decda"]
    BB6["Block 6\n0x5decb9\n0x5decbf"]
    BB7["Block 7\n0x5dece2\n0x5ded0a"]
    BB8["Block 8\n0x5dec29\n0x5dec2c"]
    BB9["Block 9\n0x5dec2e\n0x5dec43"]
    BB10["Block 10\n0x5dec5c\n0x5dec6d"]
    BB11["Block 11\n0x5dec86\n0x5dec9a"]
    BB12["Block 12\n0x5dec6f\n0x5dec83"]
    BB13["Block 13\n0x5dec45\n0x5dec59"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dec10 | 0x5dec27 | 0 | 2 |
| 1 | 0x5dec9d | 0x5deca0 | 1 | 2 |
| 2 | 0x5deca2 | 0x5decb7 | 1 | 2 |
| 3 | 0x5decc1 | 0x5decd2 | 2 | 2 |
| 4 | 0x5decdc | 0x5decdc | 1 | 1 |
| 5 | 0x5decd4 | 0x5decda | 1 | 1 |
| 6 | 0x5decb9 | 0x5decbf | 1 | 1 |
| 7 | 0x5dece2 | 0x5ded0a | 3 | 0 |
| 8 | 0x5dec29 | 0x5dec2c | 1 | 2 |
| 9 | 0x5dec2e | 0x5dec43 | 1 | 2 |
| 10 | 0x5dec5c | 0x5dec6d | 2 | 2 |
| 11 | 0x5dec86 | 0x5dec9a | 1 | 0 |
| 12 | 0x5dec6f | 0x5dec83 | 1 | 0 |
| 13 | 0x5dec45 | 0x5dec59 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `fVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005dec10["FUN_005dec10"]
    FUN_005e4a00_caller["FUN_005e4a00"]
    FUN_005e4a00_caller --> FUN_005dec10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e4a00` | `—` | `0x5e4a00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e4ab7` | FUN_005e4a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4c28` | FUN_005e4a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662d20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6854c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685527` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
