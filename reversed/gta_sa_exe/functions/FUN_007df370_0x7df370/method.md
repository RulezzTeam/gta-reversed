# Function: `FUN_007df370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7df370` |
| **Signature** | `undefined FUN_007df370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7df370\n0x7df37c"]
    BB1["Block 1\n0x7df413\n0x7df416"]
    BB2["Block 2\n0x7df418\n0x7df426"]
    BB3["Block 3\n0x7df448\n0x7df448"]
    BB4["Block 4\n0x7df44c\n0x7df472"]
    BB5["Block 5\n0x7df428\n0x7df42a"]
    BB6["Block 6\n0x7df42e\n0x7df441"]
    BB7["Block 7\n0x7df443\n0x7df445"]
    BB8["Block 8\n0x7df382\n0x7df390"]
    BB9["Block 9\n0x7df3c2\n0x7df3c4"]
    BB10["Block 10\n0x7df3cc\n0x7df40e"]
    BB11["Block 11\n0x7df410\n0x7df412"]
    BB12["Block 12\n0x7df392\n0x7df394"]
    BB13["Block 13\n0x7df39c\n0x7df3bd"]
    BB14["Block 14\n0x7df3bf\n0x7df3c1"]
    BB15["Block 15\n0x7df474\n0x7df476"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7df370 | 0x7df37c | 0 | 2 |
| 1 | 0x7df413 | 0x7df416 | 1 | 2 |
| 2 | 0x7df418 | 0x7df426 | 1 | 2 |
| 3 | 0x7df448 | 0x7df448 | 2 | 2 |
| 4 | 0x7df44c | 0x7df472 | 1 | 1 |
| 5 | 0x7df428 | 0x7df42a | 1 | 2 |
| 6 | 0x7df42e | 0x7df441 | 2 | 2 |
| 7 | 0x7df443 | 0x7df445 | 1 | 0 |
| 8 | 0x7df382 | 0x7df390 | 1 | 2 |
| 9 | 0x7df3c2 | 0x7df3c4 | 1 | 2 |
| 10 | 0x7df3cc | 0x7df40e | 2 | 2 |
| 11 | 0x7df410 | 0x7df412 | 1 | 0 |
| 12 | 0x7df392 | 0x7df394 | 1 | 2 |
| 13 | 0x7df39c | 0x7df3bd | 2 | 2 |
| 14 | 0x7df3bf | 0x7df3c1 | 1 | 0 |
| 15 | 0x7df474 | 0x7df476 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 10 |
| `param_1` | param | 1 |
| `param_2` | param | 9 |
| `puVar1` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000030, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007df370["FUN_007df370"]
    FUN_007ded70_caller["FUN_007ded70"]
    FUN_007ded70_caller --> FUN_007df370
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ded70` | `—` | `0x7ded70` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7dee63` | FUN_007ded70 | — | UNCONDITIONAL_CALL | Yes | Yes |
