# Function: `FUN_0081edc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81edc0` |
| **Signature** | `undefined FUN_0081edc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x81edc0\n0x81ee04"]
    BB1["Block 1\n0x81ee0a\n0x81ee2f"]
    BB2["Block 2\n0x81ee33\n0x81ee35"]
    BB3["Block 3\n0x81ee3b\n0x81ee52"]
    BB4["Block 4\n0x81ee56\n0x81eeb7"]
    BB5["Block 5\n0x81ef80\n0x81efe0"]
    BB6["Block 6\n0x81eebd\n0x81ef7e"]
    BB7["Block 7\n0x81efe4\n0x81efec"]
    BB8["Block 8\n0x81efee\n0x81eff5"]
    BB9["Block 9\n0x81eff9\n0x81f003"]
    BB10["Block 10\n0x81f022\n0x81f022"]
    BB11["Block 11\n0x81f01a\n0x81f020"]
    BB12["Block 12\n0x81f012\n0x81f018"]
    BB13["Block 13\n0x81f00a\n0x81f010"]
    BB14["Block 14\n0x81f024\n0x81f02b"]
    BB15["Block 15\n0x81f02d\n0x81f03e"]
    BB16["Block 16\n0x81f040\n0x81f06d"]
    BB17["Block 17\n0x81f07f\n0x81f09c"]
    BB18["Block 18\n0x81f0a5\n0x81f0a9"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"switch case"| BB13
    BB9 -->|"switch case"| BB12
    BB9 -->|"switch case"| BB11
    BB9 -->|"switch case"| BB10
    BB9 -->|"switch case"| BB14
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB9
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB8
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB4
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x81edc0 | 0x81ee04 | 0 | 2 |
| 1 | 0x81ee0a | 0x81ee2f | 1 | 1 |
| 2 | 0x81ee33 | 0x81ee35 | 2 | 2 |
| 3 | 0x81ee3b | 0x81ee52 | 1 | 1 |
| 4 | 0x81ee56 | 0x81eeb7 | 2 | 2 |
| 5 | 0x81ef80 | 0x81efe0 | 1 | 1 |
| 6 | 0x81eebd | 0x81ef7e | 1 | 1 |
| 7 | 0x81efe4 | 0x81efec | 2 | 1 |
| 8 | 0x81efee | 0x81eff5 | 2 | 1 |
| 9 | 0x81eff9 | 0x81f003 | 2 | 5 |
| 10 | 0x81f022 | 0x81f022 | 1 | 1 |
| 11 | 0x81f01a | 0x81f020 | 1 | 1 |
| 12 | 0x81f012 | 0x81f018 | 1 | 1 |
| 13 | 0x81f00a | 0x81f010 | 1 | 1 |
| 14 | 0x81f024 | 0x81f02b | 5 | 2 |
| 15 | 0x81f02d | 0x81f03e | 1 | 2 |
| 16 | 0x81f040 | 0x81f06d | 1 | 2 |
| 17 | 0x81f07f | 0x81f09c | 2 | 2 |
| 18 | 0x81f0a5 | 0x81f0a9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `cVar10` | local | 1 |
| `cVar2` | local | 1 |
| `cVar5` | local | 1 |
| `cVar6` | local | 1 |
| `cVar9` | local | 1 |
| `iStack_30` | local | 3 |
| `iStack_38` | local | 3 |
| `iVar12` | local | 3 |
| `iVar15` | local | 3 |
| `iVar16` | local | 3 |
| `iVar18` | local | 3 |
| `iVar7` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |
| `param_4` | param | 4 |
| `puStack_3c` | local | 3 |
| `puVar4` | local | 5 |
| `uVar11` | local | 1 |
| `uVar13` | local | 1 |
| `uVar14` | local | 1 |
| `uVar17` | local | 1 |
| `uVar3` | local | 1 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | undefined4 * |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x81f0c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0081edc0["FUN_0081edc0"]
    FUN_0081f0c0_callee["FUN_0081f0c0"]
    FUN_0081edc0 -->|"call"| FUN_0081f0c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0081f0c0` | `—` | `0x81f0c0` | `0x81f052` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x820345` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
