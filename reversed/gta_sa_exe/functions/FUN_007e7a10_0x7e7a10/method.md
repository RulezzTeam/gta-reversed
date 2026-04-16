# Function: `FUN_007e7a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e7a10` |
| **Signature** | `undefined FUN_007e7a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x7e7a10\n0x7e7a2d"]
    BB1["Block 1\n0x7e7a7c\n0x7e7a7f"]
    BB2["Block 2\n0x7e7a2f\n0x7e7a7a"]
    BB3["Block 3\n0x7e7a85\n0x7e7a99"]
    BB4["Block 4\n0x7e7ae5\n0x7e7ae8"]
    BB5["Block 5\n0x7e7a9b\n0x7e7ae3"]
    BB6["Block 6\n0x7e7aee\n0x7e7af9"]
    BB7["Block 7\n0x7e7b35\n0x7e7b38"]
    BB8["Block 8\n0x7e7b3a\n0x7e7b68"]
    BB9["Block 9\n0x7e7afb\n0x7e7b33"]
    BB10["Block 10\n0x7e7b6e\n0x7e7b82"]
    BB11["Block 11\n0x7e7b88\n0x7e7b99"]
    BB12["Block 12\n0x7e7bea\n0x7e7bed"]
    BB13["Block 13\n0x7e7b9b\n0x7e7be8"]
    BB14["Block 14\n0x7e7bf3\n0x7e7c07"]
    BB15["Block 15\n0x7e7c55\n0x7e7c58"]
    BB16["Block 16\n0x7e7c09\n0x7e7c53"]
    BB17["Block 17\n0x7e7c5e\n0x7e7c67"]
    BB18["Block 18\n0x7e7cae\n0x7e7cb1"]
    BB19["Block 19\n0x7e7cb3\n0x7e7ce1"]
    BB20["Block 20\n0x7e7ce7\n0x7e7cf3"]
    BB21["Block 21\n0x7e7c69\n0x7e7cad"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e7a10 | 0x7e7a2d | 0 | 2 |
| 1 | 0x7e7a7c | 0x7e7a7f | 1 | 1 |
| 2 | 0x7e7a2f | 0x7e7a7a | 1 | 1 |
| 3 | 0x7e7a85 | 0x7e7a99 | 2 | 2 |
| 4 | 0x7e7ae5 | 0x7e7ae8 | 1 | 1 |
| 5 | 0x7e7a9b | 0x7e7ae3 | 1 | 1 |
| 6 | 0x7e7aee | 0x7e7af9 | 2 | 2 |
| 7 | 0x7e7b35 | 0x7e7b38 | 1 | 2 |
| 8 | 0x7e7b3a | 0x7e7b68 | 1 | 1 |
| 9 | 0x7e7afb | 0x7e7b33 | 1 | 1 |
| 10 | 0x7e7b6e | 0x7e7b82 | 3 | 2 |
| 11 | 0x7e7b88 | 0x7e7b99 | 1 | 2 |
| 12 | 0x7e7bea | 0x7e7bed | 1 | 1 |
| 13 | 0x7e7b9b | 0x7e7be8 | 1 | 1 |
| 14 | 0x7e7bf3 | 0x7e7c07 | 2 | 2 |
| 15 | 0x7e7c55 | 0x7e7c58 | 1 | 1 |
| 16 | 0x7e7c09 | 0x7e7c53 | 1 | 1 |
| 17 | 0x7e7c5e | 0x7e7c67 | 2 | 2 |
| 18 | 0x7e7cae | 0x7e7cb1 | 1 | 2 |
| 19 | 0x7e7cb3 | 0x7e7ce1 | 1 | 1 |
| 20 | 0x7e7ce7 | 0x7e7cf3 | 3 | 0 |
| 21 | 0x7e7c69 | 0x7e7cad | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 14 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007e7a10["FUN_007e7a10"]
    FUN_007dfa90_caller["FUN_007dfa90"]
    FUN_007dfa90_caller --> FUN_007e7a10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007dfa90` | `—` | `0x7dfa90` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7dfd15` | FUN_007dfa90 | — | UNCONDITIONAL_CALL | Yes | Yes |
