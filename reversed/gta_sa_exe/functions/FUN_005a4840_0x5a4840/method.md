# Function: `FUN_005a4840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a4840` |
| **Signature** | `undefined FUN_005a4840(void)` |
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
    BB0["Block 0\n0x5a4840\n0x5a484f"]
    BB1["Block 1\n0x5a4851\n0x5a485f"]
    BB2["Block 2\n0x5a4861\n0x5a486f"]
    BB3["Block 3\n0x5a488c\n0x5a488f"]
    BB4["Block 4\n0x5a4871\n0x5a4877"]
    BB5["Block 5\n0x5a4897\n0x5a48a0"]
    BB6["Block 6\n0x5a48a3\n0x5a48a3"]
    BB7["Block 7\n0x5a4879\n0x5a487d"]
    BB8["Block 8\n0x5a487f\n0x5a488b"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB2
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a4840 | 0x5a484f | 0 | 2 |
| 1 | 0x5a4851 | 0x5a485f | 1 | 1 |
| 2 | 0x5a4861 | 0x5a486f | 2 | 2 |
| 3 | 0x5a488c | 0x5a488f | 1 | 1 |
| 4 | 0x5a4871 | 0x5a4877 | 1 | 2 |
| 5 | 0x5a4897 | 0x5a48a0 | 2 | 1 |
| 6 | 0x5a48a3 | 0x5a48a3 | 2 | 0 |
| 7 | 0x5a4879 | 0x5a487d | 1 | 2 |
| 8 | 0x5a487f | 0x5a488b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_4 | uint |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a4840["FUN_005a4840"]
    FUN_005a4940_caller["FUN_005a4940"]
    FUN_005a4940_caller --> FUN_005a4840
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a4940` | `—` | `0x5a4940` |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a4bec` | FUN_005a4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4c11` | FUN_005a4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4c36` | FUN_005a4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4c5b` | FUN_005a4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4c86` | FUN_005a4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4cb3` | FUN_005a4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4ce0` | FUN_005a4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4d0d` | FUN_005a4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4d38` | FUN_005a4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4d65` | FUN_005a4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4d92` | FUN_005a4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4dbf` | FUN_005a4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
