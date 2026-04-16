# Function: `FUN_00803790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x803790` |
| **Signature** | `undefined FUN_00803790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x803790\n0x8037a1"]
    BB1["Block 1\n0x8037a3\n0x8037a8"]
    BB2["Block 2\n0x8037aa\n0x8037b0"]
    BB3["Block 3\n0x8037b2\n0x8037be"]
    BB4["Block 4\n0x8037c1\n0x8037c1"]
    BB5["Block 5\n0x8037c1\n0x8037c1"]
    BB6["Block 6\n0x8037c3\n0x8037c5"]
    BB7["Block 7\n0x8037c8\n0x8037c8"]
    BB8["Block 8\n0x8037c8\n0x8037c8"]
    BB9["Block 9\n0x8037ca\n0x8037ee"]
    BB10["Block 10\n0x8037f7\n0x8037fd"]
    BB11["Block 11\n0x803800\n0x803800"]
    BB12["Block 12\n0x803800\n0x803800"]
    BB13["Block 13\n0x803802\n0x803804"]
    BB14["Block 14\n0x803807\n0x803807"]
    BB15["Block 15\n0x803807\n0x803807"]
    BB16["Block 16\n0x803809\n0x803825"]
    BB17["Block 17\n0x803828\n0x803831"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x803790 | 0x8037a1 | 0 | 2 |
| 1 | 0x8037a3 | 0x8037a8 | 1 | 2 |
| 2 | 0x8037aa | 0x8037b0 | 1 | 2 |
| 3 | 0x8037b2 | 0x8037be | 1 | 1 |
| 4 | 0x8037c1 | 0x8037c1 | 2 | 2 |
| 5 | 0x8037c1 | 0x8037c1 | 1 | 1 |
| 6 | 0x8037c3 | 0x8037c5 | 1 | 1 |
| 7 | 0x8037c8 | 0x8037c8 | 2 | 2 |
| 8 | 0x8037c8 | 0x8037c8 | 1 | 1 |
| 9 | 0x8037ca | 0x8037ee | 4 | 2 |
| 10 | 0x8037f7 | 0x8037fd | 2 | 1 |
| 11 | 0x803800 | 0x803800 | 2 | 2 |
| 12 | 0x803800 | 0x803800 | 1 | 1 |
| 13 | 0x803802 | 0x803804 | 1 | 1 |
| 14 | 0x803807 | 0x803807 | 2 | 2 |
| 15 | 0x803807 | 0x803807 | 1 | 1 |
| 16 | 0x803809 | 0x803825 | 1 | 2 |
| 17 | 0x803828 | 0x803831 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `puVar6` | local | 9 |
| `puVar7` | local | 9 |
| `puVar8` | local | 6 |
| `puVar9` | local | 6 |
| `uVar3` | local | 4 |
| `uVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000d2, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000fe, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00803790["FUN_00803790"]
    FUN_00802af0_caller["FUN_00802af0"]
    FUN_00802af0_caller --> FUN_00803790
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00802af0` | `—` | `0x802af0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x802c20` | FUN_00802af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
