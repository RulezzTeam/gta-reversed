# Function: `thunk_FUN_01566e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x420b80` |
| **Signature** | `undefined thunk_FUN_01566e30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01566e30` @ `0x1566e30` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x420b80\n0x1566e39"]
    BB1["Block 1\n0x1566e55\n0x1566e66"]
    BB2["Block 2\n0x1566e3b\n0x1566e52"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x420b80 | 0x1566e39 | 0 | 2 |
| 1 | 0x1566e55 | 0x1566e66 | 1 | 0 |
| 2 | 0x1566e3b | 0x1566e52 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01566e30["thunk_FUN_01566e30"]
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> thunk_FUN_01566e30
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> thunk_FUN_01566e30
    FUN_005fc9b0_caller["FUN_005fc9b0"]
    FUN_005fc9b0_caller --> thunk_FUN_01566e30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_005fc9b0` | `—` | `0x5fc9b0` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fcd4d` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614fe0` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3b30` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465f8e` | FUN_01465ccc | — | DATA | No | Yes |
| `0x47f595` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466994` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469822` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1566e30` | FUN_01566e30 | thunk_FUN_01566e30 | — | UNCONDITIONAL_JUMP | No | Yes |
