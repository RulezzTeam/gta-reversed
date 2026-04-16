# Function: `FUN_0065f330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65f330` |
| **Signature** | `undefined FUN_0065f330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x65f330\n0x65f342"]
    BB1["Block 1\n0x65f344\n0x65f350"]
    BB2["Block 2\n0x65f352\n0x65f35e"]
    BB3["Block 3\n0x65f360\n0x65f36e"]
    BB4["Block 4\n0x65f397\n0x65f399"]
    BB5["Block 5\n0x65f370\n0x65f394"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65f330 | 0x65f342 | 0 | 2 |
| 1 | 0x65f344 | 0x65f350 | 1 | 2 |
| 2 | 0x65f352 | 0x65f35e | 1 | 2 |
| 3 | 0x65f360 | 0x65f36e | 1 | 2 |
| 4 | 0x65f397 | 0x65f399 | 1 | 0 |
| 5 | 0x65f370 | 0x65f394 | 4 | 0 |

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
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065f330["FUN_0065f330"]
    FUN_00663640_caller["FUN_00663640"]
    FUN_00663640_caller --> FUN_0065f330
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00663640` | `—` | `0x663640` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x663764` | FUN_00663640 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x86fc78` | — | FUN_0065f330 | — | READ | Yes | Yes |
