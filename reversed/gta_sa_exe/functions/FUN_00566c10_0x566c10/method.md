# Function: `FUN_00566c10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566c10` |
| **Signature** | `undefined FUN_00566c10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x566c10\n0x566c1f"]
    BB1["Block 1\n0x566c21\n0x566c2a"]
    BB2["Block 2\n0x566c30\n0x566c3e"]
    BB3["Block 3\n0x566c40\n0x566c44"]
    BB4["Block 4\n0x566c46\n0x566c4d"]
    BB5["Block 5\n0x566c4f\n0x566c7b"]
    BB6["Block 6\n0x566c7e\n0x566c80"]
    BB7["Block 7\n0x566c83\n0x566c87"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x566c10 | 0x566c1f | 0 | 2 |
| 1 | 0x566c21 | 0x566c2a | 1 | 1 |
| 2 | 0x566c30 | 0x566c3e | 2 | 2 |
| 3 | 0x566c40 | 0x566c44 | 1 | 2 |
| 4 | 0x566c46 | 0x566c4d | 1 | 2 |
| 5 | 0x566c4f | 0x566c7b | 1 | 1 |
| 6 | 0x566c7e | 0x566c80 | 4 | 2 |
| 7 | 0x566c83 | 0x566c87 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00566c10["FUN_00566c10"]
    FUN_0056e870_caller["FUN_0056e870"]
    FUN_0056e870_caller --> FUN_00566c10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056e870` | `—` | `0x56e870` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56e898` | FUN_0056e870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484bca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484bdc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e1eb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e20c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
