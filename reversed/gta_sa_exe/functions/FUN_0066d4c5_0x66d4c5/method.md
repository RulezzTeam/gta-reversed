# Function: `FUN_0066d4c5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66d4c5` |
| **Signature** | `undefined FUN_0066d4c5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x66d4c5\n0x66d4c5"]
    BB1["Block 1\n0x66d4c7\n0x66d4e4"]
    BB2["Block 2\n0x66d4f0\n0x66d50c"]
    BB3["Block 3\n0x66d510\n0x66d518"]
    BB4["Block 4\n0x66d51a\n0x66d51f"]
    BB5["Block 5\n0x66d522\n0x66d52a"]
    BB6["Block 6\n0x66d52c\n0x66d53f"]
    BB7["Block 7\n0x66d545\n0x66d548"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66d4c5 | 0x66d4c5 | 0 | 2 |
| 1 | 0x66d4c7 | 0x66d4e4 | 1 | 1 |
| 2 | 0x66d4f0 | 0x66d50c | 2 | 1 |
| 3 | 0x66d510 | 0x66d518 | 2 | 2 |
| 4 | 0x66d51a | 0x66d51f | 1 | 1 |
| 5 | 0x66d522 | 0x66d52a | 2 | 2 |
| 6 | 0x66d52c | 0x66d53f | 1 | 2 |
| 7 | 0x66d545 | 0x66d548 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `in_ZF` | local | 1 |
| `param_3` | param | 3 |
| `pcVar3` | local | 6 |
| `pcVar4` | local | 3 |
| `piVar5` | local | 3 |
| `piVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066d4c5["FUN_0066d4c5"]
    FUN_00401764_caller["FUN_00401764"]
    FUN_00401764_caller --> FUN_0066d4c5
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401764` | `—` | `0x401764` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40176c` | FUN_00401764 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x66d545` | FUN_0066d4c5 | FUN_0066d4c5 | — | CONDITIONAL_JUMP | No | Yes |
