# Function: `FUN_007d77c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d77c0` |
| **Signature** | `undefined FUN_007d77c0(void)` |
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
    BB0["Block 0\n0x7d77c0\n0x7d77ce"]
    BB1["Block 1\n0x7d7859\n0x7d785c"]
    BB2["Block 2\n0x7d785e\n0x7d786f"]
    BB3["Block 3\n0x7d788d\n0x7d788d"]
    BB4["Block 4\n0x7d7891\n0x7d78b3"]
    BB5["Block 5\n0x7d7871\n0x7d7873"]
    BB6["Block 6\n0x7d7877\n0x7d7886"]
    BB7["Block 7\n0x7d7888\n0x7d788a"]
    BB8["Block 8\n0x7d77d4\n0x7d77e5"]
    BB9["Block 9\n0x7d7810\n0x7d7812"]
    BB10["Block 10\n0x7d781a\n0x7d7854"]
    BB11["Block 11\n0x7d7856\n0x7d7858"]
    BB12["Block 12\n0x7d77e7\n0x7d77e9"]
    BB13["Block 13\n0x7d77f1\n0x7d780b"]
    BB14["Block 14\n0x7d780d\n0x7d780f"]
    BB15["Block 15\n0x7d78b5\n0x7d78b7"]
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
| 0 | 0x7d77c0 | 0x7d77ce | 0 | 2 |
| 1 | 0x7d7859 | 0x7d785c | 1 | 2 |
| 2 | 0x7d785e | 0x7d786f | 1 | 2 |
| 3 | 0x7d788d | 0x7d788d | 2 | 2 |
| 4 | 0x7d7891 | 0x7d78b3 | 1 | 1 |
| 5 | 0x7d7871 | 0x7d7873 | 1 | 2 |
| 6 | 0x7d7877 | 0x7d7886 | 2 | 2 |
| 7 | 0x7d7888 | 0x7d788a | 1 | 0 |
| 8 | 0x7d77d4 | 0x7d77e5 | 1 | 2 |
| 9 | 0x7d7810 | 0x7d7812 | 1 | 2 |
| 10 | 0x7d781a | 0x7d7854 | 2 | 2 |
| 11 | 0x7d7856 | 0x7d7858 | 1 | 0 |
| 12 | 0x7d77e7 | 0x7d77e9 | 1 | 2 |
| 13 | 0x7d77f1 | 0x7d780b | 2 | 2 |
| 14 | 0x7d780d | 0x7d780f | 1 | 0 |
| 15 | 0x7d78b5 | 0x7d78b7 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar6` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar3` | local | 10 |
| `puVar4` | local | 3 |
| `puVar5` | local | 12 |
| `uVar1` | local | 4 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d77c0["FUN_007d77c0"]
    FUN_007d6ff0_caller["FUN_007d6ff0"]
    FUN_007d6ff0_caller --> FUN_007d77c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d6ff0` | `—` | `0x7d6ff0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d73cf` | FUN_007d6ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
