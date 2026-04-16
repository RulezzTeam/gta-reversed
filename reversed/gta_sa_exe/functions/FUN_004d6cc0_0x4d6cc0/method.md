# Function: `FUN_004d6cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6cc0` |
| **Signature** | `undefined FUN_004d6cc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4d6cc0\n0x4d6cc7"]
    BB1["Block 1\n0x4d6cc9\n0x4d6ccc"]
    BB2["Block 2\n0x4d6cce\n0x4d6cd1"]
    BB3["Block 3\n0x4d6cd3\n0x4d6cd6"]
    BB4["Block 4\n0x4d6cd8\n0x4d6cd8"]
    BB5["Block 5\n0x4d6cdf\n0x4d6ce7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6cc0 | 0x4d6cc7 | 0 | 2 |
| 1 | 0x4d6cc9 | 0x4d6ccc | 1 | 2 |
| 2 | 0x4d6cce | 0x4d6cd1 | 1 | 2 |
| 3 | 0x4d6cd3 | 0x4d6cd6 | 1 | 2 |
| 4 | 0x4d6cd8 | 0x4d6cd8 | 4 | 1 |
| 5 | 0x4d6cdf | 0x4d6ce7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000015, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d6cc0["FUN_004d6cc0"]
    FUN_004d7196_caller["FUN_004d7196"]
    FUN_004d7196_caller --> FUN_004d6cc0
    FUN_00507220_caller["FUN_00507220"]
    FUN_00507220_caller --> FUN_004d6cc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d7196` | `—` | `0x4d7196` |
| `FUN_00507220` | `—` | `0x507220` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507225` | FUN_00507220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7283` | FUN_004d7196 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d73d4` | FUN_004d7196 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d754b` | FUN_004d7196 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d759b` | FUN_004d7196 | — | UNCONDITIONAL_CALL | Yes | Yes |
