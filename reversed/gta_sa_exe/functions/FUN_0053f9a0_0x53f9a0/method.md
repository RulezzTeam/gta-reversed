# Function: `FUN_0053f9a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f9a0` |
| **Signature** | `undefined FUN_0053f9a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x53f9a0\n0x53f9a7"]
    BB1["Block 1\n0x53f9ad\n0x53f9b4"]
    BB2["Block 2\n0x53f9ba\n0x53f9c5"]
    BB3["Block 3\n0x53f9d6\n0x53f9e3"]
    BB4["Block 4\n0x53f9c7\n0x53f9d4"]
    BB5["Block 5\n0x53f9e5\n0x53fa29"]
    BB6["Block 6\n0x53fa2b\n0x53fa31"]
    BB7["Block 7\n0x53fa45\n0x53fa51"]
    BB8["Block 8\n0x53fa53\n0x53fa5a"]
    BB9["Block 9\n0x53fa60\n0x53fa60"]
    BB10["Block 10\n0x53fa33\n0x53fa42"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f9a0 | 0x53f9a7 | 0 | 2 |
| 1 | 0x53f9ad | 0x53f9b4 | 1 | 2 |
| 2 | 0x53f9ba | 0x53f9c5 | 1 | 2 |
| 3 | 0x53f9d6 | 0x53f9e3 | 1 | 1 |
| 4 | 0x53f9c7 | 0x53f9d4 | 1 | 1 |
| 5 | 0x53f9e5 | 0x53fa29 | 2 | 2 |
| 6 | 0x53fa2b | 0x53fa31 | 1 | 2 |
| 7 | 0x53fa45 | 0x53fa51 | 1 | 2 |
| 8 | 0x53fa53 | 0x53fa5a | 1 | 1 |
| 9 | 0x53fa60 | 0x53fa60 | 5 | 0 |
| 10 | 0x53fa33 | 0x53fa42 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | char |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053f9a0["FUN_0053f9a0"]
    FUN_0073aac0_caller["FUN_0073aac0"]
    FUN_0073aac0_caller --> FUN_0053f9a0
    FUN_0073c073_caller["FUN_0073c073"]
    FUN_0073c073_caller --> FUN_0053f9a0
    FUN_00736a76_caller["FUN_00736a76"]
    FUN_00736a76_caller --> FUN_0053f9a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073aac0` | `—` | `0x73aac0` |
| `FUN_0073c073` | `—` | `0x73c073` |
| `FUN_00736a76` | `—` | `0x736a76` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73757e` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7375b1` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c1b6` | FUN_0073c073 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73acd3` | FUN_0073aac0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xba6768` | — | FUN_0053f9a0 | — | READ | Yes | Yes |
