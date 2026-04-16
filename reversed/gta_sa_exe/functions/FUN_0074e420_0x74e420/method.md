# Function: `FUN_0074e420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e420` |
| **Signature** | `undefined FUN_0074e420(void)` |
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
    BB0["Block 0\n0x74e420\n0x74e42a"]
    BB1["Block 1\n0x74e42c\n0x74e432"]
    BB2["Block 2\n0x74e435\n0x74e43e"]
    BB3["Block 3\n0x74e445\n0x74e446"]
    BB4["Block 4\n0x74e440\n0x74e442"]
    BB5["Block 5\n0x74e444\n0x74e446"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e420 | 0x74e42a | 0 | 2 |
| 1 | 0x74e42c | 0x74e432 | 1 | 1 |
| 2 | 0x74e435 | 0x74e43e | 2 | 2 |
| 3 | 0x74e445 | 0x74e446 | 1 | 0 |
| 4 | 0x74e440 | 0x74e442 | 1 | 2 |
| 5 | 0x74e444 | 0x74e446 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074e420["FUN_0074e420"]
    FUN_0074c6c0_caller["FUN_0074c6c0"]
    FUN_0074c6c0_caller --> FUN_0074e420
    FUN_007637f0_caller["FUN_007637f0"]
    FUN_007637f0_caller --> FUN_0074e420
    FUN_00763f20_caller["FUN_00763f20"]
    FUN_00763f20_caller --> FUN_0074e420
    FUN_00734de0_caller["FUN_00734de0"]
    FUN_00734de0_caller --> FUN_0074e420
    FUN_00758d70_caller["FUN_00758d70"]
    FUN_00758d70_caller --> FUN_0074e420
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074c6c0` | `—` | `0x74c6c0` |
| `FUN_007637f0` | `—` | `0x7637f0` |
| `FUN_00763f20` | `—` | `0x763f20` |
| `FUN_00734de0` | `—` | `0x734de0` |
| `FUN_00758d70` | `—` | `0x758d70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74c6d4` | FUN_0074c6c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734e12` | FUN_00734de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758de9` | FUN_00758d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763879` | FUN_007637f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763fb8` | FUN_00763f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
