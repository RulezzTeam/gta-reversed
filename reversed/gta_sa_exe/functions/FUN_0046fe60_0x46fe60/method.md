# Function: `FUN_0046fe60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46fe60` |
| **Signature** | `undefined FUN_0046fe60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x46fe60\n0x46fe6a"]
    BB1["Block 1\n0x46fe6c\n0x46fe76"]
    BB2["Block 2\n0x46fe78\n0x46fe83"]
    BB3["Block 3\n0x46fe85\n0x46fe90"]
    BB4["Block 4\n0x46fe92\n0x46fe9c"]
    BB5["Block 5\n0x46fe9e\n0x46feaa"]
    BB6["Block 6\n0x46feac\n0x46fed6"]
    BB7["Block 7\n0x46fed7\n0x46fed7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46fe60 | 0x46fe6a | 0 | 2 |
| 1 | 0x46fe6c | 0x46fe76 | 1 | 2 |
| 2 | 0x46fe78 | 0x46fe83 | 1 | 2 |
| 3 | 0x46fe85 | 0x46fe90 | 1 | 2 |
| 4 | 0x46fe92 | 0x46fe9c | 1 | 2 |
| 5 | 0x46fe9e | 0x46feaa | 1 | 2 |
| 6 | 0x46feac | 0x46fed6 | 6 | 1 |
| 7 | 0x46fed7 | 0x46fed7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | char |
| parameter | param_1 | float * |
| parameter | param_3 | float |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0046fe60["FUN_0046fe60"]
    FUN_0046f800_caller["FUN_0046f800"]
    FUN_0046f800_caller --> FUN_0046fe60
    FUN_00673540_caller["FUN_00673540"]
    FUN_00673540_caller --> FUN_0046fe60
    FUN_0064e3b0_caller["FUN_0064e3b0"]
    FUN_0064e3b0_caller --> FUN_0046fe60
    FUN_00496760_caller["FUN_00496760"]
    FUN_00496760_caller --> FUN_0046fe60
    FUN_0065a020_caller["FUN_0065a020"]
    FUN_0065a020_caller --> FUN_0046fe60
    FUN_00665760_caller["FUN_00665760"]
    FUN_00665760_caller --> FUN_0046fe60
    FUN_00698330_caller["FUN_00698330"]
    FUN_00698330_caller --> FUN_0046fe60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046f800` | `—` | `0x46f800` |
| `FUN_00673540` | `—` | `0x673540` |
| `FUN_0064e3b0` | `—` | `0x64e3b0` |
| `FUN_00496760` | `—` | `0x496760` |
| `FUN_0065a020` | `—` | `0x65a020` |
| `FUN_00665760` | `—` | `0x665760` |
| `FUN_00698330` | `—` | `0x698330` |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46fda6` | FUN_0046f800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496d06` | FUN_00496760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665d06` | FUN_00665760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673ae6` | FUN_00673540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6983b3` | FUN_00698330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640862` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6408b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e465` | FUN_0064e3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a09b` | FUN_0065a020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668b47` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697b06` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65adaa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
