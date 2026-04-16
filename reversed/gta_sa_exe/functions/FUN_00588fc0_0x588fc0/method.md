# Function: `FUN_00588fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x588fc0` |
| **Signature** | `undefined FUN_00588fc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x588fc0\n0x588fdb"]
    BB1["Block 1\n0x588fe1\n0x588fef"]
    BB2["Block 2\n0x589035\n0x58903d"]
    BB3["Block 3\n0x58903f\n0x589050"]
    BB4["Block 4\n0x589052\n0x589054"]
    BB5["Block 5\n0x588ff1\n0x588ff1"]
    BB6["Block 6\n0x588ff6\n0x588ffe"]
    BB7["Block 7\n0x589000\n0x589006"]
    BB8["Block 8\n0x589008\n0x589012"]
    BB9["Block 9\n0x589019\n0x589030"]
    BB10["Block 10\n0x589055\n0x58906a"]
    BB11["Block 11\n0x58906b\n0x58906c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB6
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x588fc0 | 0x588fdb | 0 | 2 |
| 1 | 0x588fe1 | 0x588fef | 1 | 2 |
| 2 | 0x589035 | 0x58903d | 2 | 2 |
| 3 | 0x58903f | 0x589050 | 1 | 2 |
| 4 | 0x589052 | 0x589054 | 2 | 1 |
| 5 | 0x588ff1 | 0x588ff1 | 1 | 1 |
| 6 | 0x588ff6 | 0x588ffe | 2 | 2 |
| 7 | 0x589000 | 0x589006 | 1 | 2 |
| 8 | 0x589008 | 0x589012 | 1 | 1 |
| 9 | 0x589019 | 0x589030 | 2 | 2 |
| 10 | 0x589055 | 0x58906a | 3 | 1 |
| 11 | 0x58906b | 0x58906c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 6 |
| `uVar2` | local | 6 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |
| parameter | param_2 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00588fc0["FUN_00588fc0"]
    FUN_0069efc0_caller["FUN_0069efc0"]
    FUN_0069efc0_caller --> FUN_00588fc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069efc0` | `—` | `0x69efc0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69f023` | FUN_0069efc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
