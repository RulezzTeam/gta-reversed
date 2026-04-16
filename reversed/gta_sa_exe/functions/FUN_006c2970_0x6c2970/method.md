# Function: `FUN_006c2970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c2970` |
| **Signature** | `undefined FUN_006c2970(void)` |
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
    BB0["Block 0\n0x6c2970\n0x6c297a"]
    BB1["Block 1\n0x6c297c\n0x6c297c"]
    BB2["Block 2\n0x6c2983\n0x6c29b1"]
    BB3["Block 3\n0x6c29bf\n0x6c29c7"]
    BB4["Block 4\n0x6c29c9\n0x6c29df"]
    BB5["Block 5\n0x6c29e1\n0x6c2a33"]
    BB6["Block 6\n0x6c2a35\n0x6c2a7c"]
    BB7["Block 7\n0x6c2a81\n0x6c2b71"]
    BB8["Block 8\n0x6c29b3\n0x6c29bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c2970 | 0x6c297a | 0 | 2 |
| 1 | 0x6c297c | 0x6c297c | 1 | 1 |
| 2 | 0x6c2983 | 0x6c29b1 | 2 | 2 |
| 3 | 0x6c29bf | 0x6c29c7 | 1 | 2 |
| 4 | 0x6c29c9 | 0x6c29df | 1 | 1 |
| 5 | 0x6c29e1 | 0x6c2a33 | 2 | 2 |
| 6 | 0x6c2a35 | 0x6c2a7c | 1 | 1 |
| 7 | 0x6c2a81 | 0x6c2b71 | 2 | 0 |
| 8 | 0x6c29b3 | 0x6c29bc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_006c2970["FUN_006c2970"]
    FUN_006c3030_caller["FUN_006c3030"]
    FUN_006c3030_caller --> FUN_006c2970
    FUN_006c3b00_caller["FUN_006c3b00"]
    FUN_006c3b00_caller --> FUN_006c2970
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c3030` | `—` | `0x6c3030` |
| `FUN_006c3b00` | `—` | `0x6c3b00` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c3b86` | FUN_006c3b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3212` | FUN_006c3030 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc1c870` | — | FUN_006c2970 | — | READ | Yes | Yes |
