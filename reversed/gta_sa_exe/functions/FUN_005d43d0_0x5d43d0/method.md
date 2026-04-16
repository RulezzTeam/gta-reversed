# Function: `FUN_005d43d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d43d0` |
| **Signature** | `undefined FUN_005d43d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5d43d0\n0x5d43db"]
    BB1["Block 1\n0x5d43e2\n0x5d43e2"]
    BB2["Block 2\n0x5d43dd\n0x5d43e0"]
    BB3["Block 3\n0x5d43e5\n0x5d4454"]
    BB4["Block 4\n0x5d4456\n0x5d445d"]
    BB5["Block 5\n0x5d445f\n0x5d445f"]
    BB6["Block 6\n0x5d4461\n0x5d4468"]
    BB7["Block 7\n0x5d446a\n0x5d4487"]
    BB8["Block 8\n0x5d448d\n0x5d4496"]
    BB9["Block 9\n0x5d449b\n0x5d449b"]
    BB10["Block 10\n0x5d449d\n0x5d449f"]
    BB11["Block 11\n0x5d449b\n0x5d449b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d43d0 | 0x5d43db | 0 | 2 |
| 1 | 0x5d43e2 | 0x5d43e2 | 1 | 1 |
| 2 | 0x5d43dd | 0x5d43e0 | 1 | 1 |
| 3 | 0x5d43e5 | 0x5d4454 | 2 | 2 |
| 4 | 0x5d4456 | 0x5d445d | 1 | 2 |
| 5 | 0x5d445f | 0x5d445f | 1 | 1 |
| 6 | 0x5d4461 | 0x5d4468 | 2 | 2 |
| 7 | 0x5d446a | 0x5d4487 | 1 | 1 |
| 8 | 0x5d448d | 0x5d4496 | 3 | 1 |
| 9 | 0x5d449b | 0x5d449b | 2 | 2 |
| 10 | 0x5d449d | 0x5d449f | 1 | 0 |
| 11 | 0x5d449b | 0x5d449b | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 6 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000c0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d43d0["FUN_005d43d0"]
    FUN_005d5730_caller["FUN_005d5730"]
    FUN_005d5730_caller --> FUN_005d43d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d5730` | `—` | `0x5d5730` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_0096a7d8` | `0x96a7d8` | .data | 95 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d577e` | FUN_005d5730 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
