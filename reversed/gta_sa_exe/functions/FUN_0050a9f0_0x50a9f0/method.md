# Function: `FUN_0050a9f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50a9f0` |
| **Signature** | `undefined FUN_0050a9f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x50a9f0\n0x50aa51"]
    BB1["Block 1\n0x50aa5d\n0x50aa68"]
    BB2["Block 2\n0x50aa6a\n0x50aa6c"]
    BB3["Block 3\n0x50aa53\n0x50aa5b"]
    BB4["Block 4\n0x50aa72\n0x50aa95"]
    BB5["Block 5\n0x50aa97\n0x50aa97"]
    BB6["Block 6\n0x50aa9d\n0x50aab8"]
    BB7["Block 7\n0x50aac4\n0x50aacf"]
    BB8["Block 8\n0x50aad1\n0x50aad3"]
    BB9["Block 9\n0x50aad9\n0x50aaf4"]
    BB10["Block 10\n0x50aaf6\n0x50ab06"]
    BB11["Block 11\n0x50ab09\n0x50ab0c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50a9f0 | 0x50aa51 | 0 | 2 |
| 1 | 0x50aa5d | 0x50aa68 | 1 | 2 |
| 2 | 0x50aa6a | 0x50aa6c | 1 | 1 |
| 3 | 0x50aa53 | 0x50aa5b | 1 | 1 |
| 4 | 0x50aa72 | 0x50aa95 | 3 | 2 |
| 5 | 0x50aa97 | 0x50aa97 | 1 | 1 |
| 6 | 0x50aa9d | 0x50aab8 | 2 | 2 |
| 7 | 0x50aac4 | 0x50aacf | 1 | 2 |
| 8 | 0x50aad1 | 0x50aad3 | 1 | 1 |
| 9 | 0x50aad9 | 0x50aaf4 | 3 | 2 |
| 10 | 0x50aaf6 | 0x50ab06 | 1 | 1 |
| 11 | 0x50ab09 | 0x50ab0c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 7 |
| `fVar2` | local | 4 |
| `fVar3` | local | 4 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 2 |
| `param_4` | param | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050a9f0["FUN_0050a9f0"]
    FUN_006b3bb0_caller["FUN_006b3bb0"]
    FUN_006b3bb0_caller --> FUN_0050a9f0
    FUN_006c6d30_caller["FUN_006c6d30"]
    FUN_006c6d30_caller --> FUN_0050a9f0
    FUN_006cccf0_caller["FUN_006cccf0"]
    FUN_006cccf0_caller --> FUN_0050a9f0
    FUN_00736a76_caller["FUN_00736a76"]
    FUN_00736a76_caller --> FUN_0050a9f0
    FUN_006bea10_caller["FUN_006bea10"]
    FUN_006bea10_caller --> FUN_0050a9f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b3bb0` | `—` | `0x6b3bb0` |
| `FUN_006c6d30` | `—` | `0x6c6d30` |
| `FUN_006cccf0` | `—` | `0x6cccf0` |
| `FUN_00736a76` | `—` | `0x736a76` |
| `FUN_006bea10` | `—` | `0x6bea10` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73751f` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737554` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3d65` | FUN_006b3bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bea9c` | FUN_006bea10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6f3d` | FUN_006c6d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccf7c` | FUN_006cccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3949` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2253` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8cc7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
