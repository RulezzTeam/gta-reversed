# Function: `FUN_007d7c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d7c00` |
| **Signature** | `undefined FUN_007d7c00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x7d7c00\n0x7d7c0e"]
    BB1["Block 1\n0x7d7c14\n0x7d7c1b"]
    BB2["Block 2\n0x7d7c21\n0x7d7c25"]
    BB3["Block 3\n0x7d7c96\n0x7d7c98"]
    BB4["Block 4\n0x7d7c9a\n0x7d7c9d"]
    BB5["Block 5\n0x7d7ccc\n0x7d7cd9"]
    BB6["Block 6\n0x7d7cd9\n0x7d7cd9"]
    BB7["Block 7\n0x7d7cdd\n0x7d7d0f"]
    BB8["Block 8\n0x7d7c9f\n0x7d7cac"]
    BB9["Block 9\n0x7d7cac\n0x7d7cac"]
    BB10["Block 10\n0x7d7cb0\n0x7d7cc8"]
    BB11["Block 11\n0x7d7c27\n0x7d7c2a"]
    BB12["Block 12\n0x7d7c59\n0x7d7c66"]
    BB13["Block 13\n0x7d7c66\n0x7d7c66"]
    BB14["Block 14\n0x7d7c6e\n0x7d7c92"]
    BB15["Block 15\n0x7d7c2c\n0x7d7c39"]
    BB16["Block 16\n0x7d7c39\n0x7d7c39"]
    BB17["Block 17\n0x7d7c41\n0x7d7c52"]
    BB18["Block 18\n0x7d7d11\n0x7d7d3b"]
    BB19["Block 19\n0x7d7d3c\n0x7d7d3e"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB13
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB16
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d7c00 | 0x7d7c0e | 0 | 2 |
| 1 | 0x7d7c14 | 0x7d7c1b | 1 | 2 |
| 2 | 0x7d7c21 | 0x7d7c25 | 1 | 2 |
| 3 | 0x7d7c96 | 0x7d7c98 | 1 | 2 |
| 4 | 0x7d7c9a | 0x7d7c9d | 1 | 2 |
| 5 | 0x7d7ccc | 0x7d7cd9 | 1 | 1 |
| 6 | 0x7d7cd9 | 0x7d7cd9 | 2 | 2 |
| 7 | 0x7d7cdd | 0x7d7d0f | 1 | 1 |
| 8 | 0x7d7c9f | 0x7d7cac | 1 | 1 |
| 9 | 0x7d7cac | 0x7d7cac | 2 | 2 |
| 10 | 0x7d7cb0 | 0x7d7cc8 | 1 | 1 |
| 11 | 0x7d7c27 | 0x7d7c2a | 1 | 2 |
| 12 | 0x7d7c59 | 0x7d7c66 | 1 | 1 |
| 13 | 0x7d7c66 | 0x7d7c66 | 2 | 2 |
| 14 | 0x7d7c6e | 0x7d7c92 | 1 | 1 |
| 15 | 0x7d7c2c | 0x7d7c39 | 1 | 1 |
| 16 | 0x7d7c39 | 0x7d7c39 | 2 | 2 |
| 17 | 0x7d7c41 | 0x7d7c52 | 1 | 1 |
| 18 | 0x7d7d11 | 0x7d7d3b | 5 | 1 |
| 19 | 0x7d7d3c | 0x7d7d3e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar3` | local | 2 |
| `cVar5` | local | 1 |
| `iVar2` | local | 1 |
| `iVar7` | local | 12 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar4` | local | 12 |
| `puVar6` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000ea, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x100000dd, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x100000d0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x100000c3, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x10000126, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d7c00["FUN_007d7c00"]
    FUN_007d6ff0_caller["FUN_007d6ff0"]
    FUN_007d6ff0_caller --> FUN_007d7c00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d6ff0` | `—` | `0x7d6ff0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d7129` | FUN_007d6ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7363` | FUN_007d6ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
