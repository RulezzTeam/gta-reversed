# Function: `FUN_006e5e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e5e90` |
| **Signature** | `undefined FUN_006e5e90(void)` |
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
    BB0["Block 0\n0x6e5e90\n0x6e5ec4"]
    BB1["Block 1\n0x6e5eca\n0x6e5eec"]
    BB2["Block 2\n0x6e5ef2\n0x6e5f1b"]
    BB3["Block 3\n0x6e5f1d\n0x6e5f29"]
    BB4["Block 4\n0x6e5f37\n0x6e5f48"]
    BB5["Block 5\n0x6e5f4e\n0x6e5f5b"]
    BB6["Block 6\n0x6e5f61\n0x6e5fa3"]
    BB7["Block 7\n0x6e608b\n0x6e6098"]
    BB8["Block 8\n0x6e619e\n0x6e61a7"]
    BB9["Block 9\n0x6e609e\n0x6e60da"]
    BB10["Block 10\n0x6e60e0\n0x6e6164"]
    BB11["Block 11\n0x6e5fa9\n0x6e5fbc"]
    BB12["Block 12\n0x6e619e\n0x6e61a7"]
    BB13["Block 13\n0x6e5fc2\n0x6e5ff6"]
    BB14["Block 14\n0x6e5ffc\n0x6e6086"]
    BB15["Block 15\n0x6e6168\n0x6e6179"]
    BB16["Block 16\n0x6e617b\n0x6e617f"]
    BB17["Block 17\n0x6e6181\n0x6e6192"]
    BB18["Block 18\n0x6e6194\n0x6e619d"]
    BB19["Block 19\n0x6e619e\n0x6e61a7"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB19
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e5e90 | 0x6e5ec4 | 0 | 2 |
| 1 | 0x6e5eca | 0x6e5eec | 1 | 2 |
| 2 | 0x6e5ef2 | 0x6e5f1b | 1 | 2 |
| 3 | 0x6e5f1d | 0x6e5f29 | 1 | 1 |
| 4 | 0x6e5f37 | 0x6e5f48 | 2 | 2 |
| 5 | 0x6e5f4e | 0x6e5f5b | 1 | 2 |
| 6 | 0x6e5f61 | 0x6e5fa3 | 1 | 2 |
| 7 | 0x6e608b | 0x6e6098 | 1 | 2 |
| 8 | 0x6e619e | 0x6e61a7 | 1 | 0 |
| 9 | 0x6e609e | 0x6e60da | 1 | 2 |
| 10 | 0x6e60e0 | 0x6e6164 | 1 | 1 |
| 11 | 0x6e5fa9 | 0x6e5fbc | 1 | 2 |
| 12 | 0x6e619e | 0x6e61a7 | 1 | 0 |
| 13 | 0x6e5fc2 | 0x6e5ff6 | 1 | 2 |
| 14 | 0x6e5ffc | 0x6e6086 | 1 | 1 |
| 15 | 0x6e6168 | 0x6e6179 | 4 | 2 |
| 16 | 0x6e617b | 0x6e617f | 1 | 2 |
| 17 | 0x6e6181 | 0x6e6192 | 2 | 2 |
| 18 | 0x6e6194 | 0x6e619d | 1 | 0 |
| 19 | 0x6e619e | 0x6e61a7 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 1 |
| `fVar1` | local | 5 |
| `fVar2` | local | 3 |
| `fVar3` | local | 2 |
| `iVar10` | local | 5 |
| `iVar11` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `iVar7` | local | 1 |
| `iVar8` | local | 1 |
| `iVar9` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `uVar12` | local | 1 |
| `uVar6` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_5 | float * |
| parameter | param_4 | float |
| parameter | param_1 | short * |
| parameter | param_7 | float * |
| parameter | param_6 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006e5e90["FUN_006e5e90"]
    FUN_006e8580_caller["FUN_006e8580"]
    FUN_006e8580_caller --> FUN_006e5e90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e8580` | `—` | `0x6e8580` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e86e9` | FUN_006e8580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8678` | FUN_006e8580 | — | UNCONDITIONAL_CALL | Yes | Yes |
