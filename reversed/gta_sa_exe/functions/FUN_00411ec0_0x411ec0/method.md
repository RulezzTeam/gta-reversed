# Function: `FUN_00411ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x411ec0` |
| **Signature** | `undefined FUN_00411ec0(void)` |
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
    BB0["Block 0\n0x411ec0\n0x411f2b"]
    BB1["Block 1\n0x411f34\n0x411f36"]
    BB2["Block 2\n0x411f2d\n0x411f32"]
    BB3["Block 3\n0x411f38\n0x411f47"]
    BB4["Block 4\n0x411f51\n0x411f54"]
    BB5["Block 5\n0x411f49\n0x411f4f"]
    BB6["Block 6\n0x411f57\n0x411f6a"]
    BB7["Block 7\n0x411f74\n0x411f77"]
    BB8["Block 8\n0x411f6c\n0x411f72"]
    BB9["Block 9\n0x411f7a\n0x411f9f"]
    BB10["Block 10\n0x411fa1\n0x411faa"]
    BB11["Block 11\n0x411ffb\n0x412008"]
    BB12["Block 12\n0x41200a\n0x412017"]
    BB13["Block 13\n0x412066\n0x412097"]
    BB14["Block 14\n0x412099\n0x412099"]
    BB15["Block 15\n0x4120a1\n0x4120b2"]
    BB16["Block 16\n0x412019\n0x412043"]
    BB17["Block 17\n0x412045\n0x412045"]
    BB18["Block 18\n0x41204d\n0x412065"]
    BB19["Block 19\n0x411fac\n0x411fd6"]
    BB20["Block 20\n0x411fd8\n0x411fd8"]
    BB21["Block 21\n0x411fe0\n0x411ffa"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB19
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x411ec0 | 0x411f2b | 0 | 2 |
| 1 | 0x411f34 | 0x411f36 | 1 | 1 |
| 2 | 0x411f2d | 0x411f32 | 1 | 1 |
| 3 | 0x411f38 | 0x411f47 | 2 | 2 |
| 4 | 0x411f51 | 0x411f54 | 1 | 1 |
| 5 | 0x411f49 | 0x411f4f | 1 | 1 |
| 6 | 0x411f57 | 0x411f6a | 2 | 2 |
| 7 | 0x411f74 | 0x411f77 | 1 | 1 |
| 8 | 0x411f6c | 0x411f72 | 1 | 1 |
| 9 | 0x411f7a | 0x411f9f | 2 | 2 |
| 10 | 0x411fa1 | 0x411faa | 1 | 2 |
| 11 | 0x411ffb | 0x412008 | 2 | 2 |
| 12 | 0x41200a | 0x412017 | 1 | 2 |
| 13 | 0x412066 | 0x412097 | 2 | 2 |
| 14 | 0x412099 | 0x412099 | 1 | 1 |
| 15 | 0x4120a1 | 0x4120b2 | 2 | 0 |
| 16 | 0x412019 | 0x412043 | 1 | 2 |
| 17 | 0x412045 | 0x412045 | 1 | 1 |
| 18 | 0x41204d | 0x412065 | 2 | 0 |
| 19 | 0x411fac | 0x411fd6 | 1 | 2 |
| 20 | 0x411fd8 | 0x411fd8 | 1 | 1 |
| 21 | 0x411fe0 | 0x411ffa | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 3 |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 3 |
| `fVar5` | local | 3 |
| `fVar6` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00411ec0["FUN_00411ec0"]
    FUN_00413100_caller["FUN_00413100"]
    FUN_00413100_caller --> FUN_00411ec0
    FUN_00412130_caller["FUN_00412130"]
    FUN_00412130_caller --> FUN_00411ec0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00413100` | `—` | `0x413100` |
| `FUN_00412130` | `—` | `0x412130` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x412679` | FUN_00412130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4131d2` | FUN_00413100 | — | UNCONDITIONAL_CALL | Yes | Yes |
