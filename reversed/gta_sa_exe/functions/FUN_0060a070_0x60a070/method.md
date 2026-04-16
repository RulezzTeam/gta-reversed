# Function: `FUN_0060a070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60a070` |
| **Signature** | `undefined FUN_0060a070(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x60a070\n0x60a07a"]
    BB1["Block 1\n0x60a07c\n0x60a081"]
    BB2["Block 2\n0x60a083\n0x60a08a"]
    BB3["Block 3\n0x60a094\n0x60a094"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60a070 | 0x60a07a | 0 | 2 |
| 1 | 0x60a07c | 0x60a081 | 1 | 2 |
| 2 | 0x60a083 | 0x60a08a | 1 | 1 |
| 3 | 0x60a094 | 0x60a094 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060a070["FUN_0060a070"]
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_0060a070
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_0060a070
    FUN_0056e8a4_caller["FUN_0056e8a4"]
    FUN_0056e8a4_caller --> FUN_0060a070
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_0060a070
    FUN_0064b5d8_caller["FUN_0064b5d8"]
    FUN_0064b5d8_caller --> FUN_0060a070
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_0056e8a4` | `—` | `0x56e8a4` |
| `FUN_00442ad0` | `—` | `0x442ad0` |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56e8ed` | FUN_0056e8a4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b662` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bb88` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442cff` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442d28` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442138` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
