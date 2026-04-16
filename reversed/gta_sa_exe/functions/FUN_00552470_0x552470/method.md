# Function: `FUN_00552470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x552470` |
| **Signature** | `undefined FUN_00552470(void)` |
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
    BB0["Block 0\n0x552470\n0x552475"]
    BB1["Block 1\n0x552475\n0x552475"]
    BB2["Block 2\n0x552480\n0x55248b"]
    BB3["Block 3\n0x55248d\n0x55248f"]
    BB4["Block 4\n0x552491\n0x552496"]
    BB5["Block 5\n0x552498\n0x55249a"]
    BB6["Block 6\n0x55249d\n0x5524a1"]
    BB7["Block 7\n0x5524a3\n0x5524a6"]
    BB8["Block 8\n0x5524a9\n0x5524d3"]
    BB9["Block 9\n0x5524d5\n0x5524d5"]
    BB10["Block 10\n0x5524de\n0x5524df"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x552470 | 0x552475 | 0 | 1 |
| 1 | 0x552475 | 0x552475 | 3 | 2 |
| 2 | 0x552480 | 0x55248b | 1 | 2 |
| 3 | 0x55248d | 0x55248f | 1 | 1 |
| 4 | 0x552491 | 0x552496 | 2 | 2 |
| 5 | 0x552498 | 0x55249a | 1 | 1 |
| 6 | 0x55249d | 0x5524a1 | 2 | 2 |
| 7 | 0x5524a3 | 0x5524a6 | 1 | 1 |
| 8 | 0x5524a9 | 0x5524d3 | 2 | 2 |
| 9 | 0x5524d5 | 0x5524d5 | 1 | 1 |
| 10 | 0x5524de | 0x5524df | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00552470["FUN_00552470"]
    FUN_00698710_caller["FUN_00698710"]
    FUN_00698710_caller --> FUN_00552470
    FUN_00563130_caller["FUN_00563130"]
    FUN_00563130_caller --> FUN_00552470
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_00552470
    FUN_00564050_caller["FUN_00564050"]
    FUN_00564050_caller --> FUN_00552470
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00698710` | `—` | `0x698710` |
| `FUN_00563130` | `—` | `0x563130` |
| `FUN_0053c900` | `—` | `0x53c900` |
| `FUN_00564050` | `—` | `0x564050` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74488` | `0xb74488` | .data | 38 |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ca43` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564205` | FUN_00564050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564278` | FUN_00564050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5642ba` | FUN_00564050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5642e9` | FUN_00564050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564313` | FUN_00564050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56432d` | FUN_00564050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564337` | FUN_00564050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69871f` | FUN_00698710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563158` | FUN_00563130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8564e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8564f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8569c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5630f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
