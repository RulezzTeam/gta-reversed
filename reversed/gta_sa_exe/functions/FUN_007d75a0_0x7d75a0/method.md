# Function: `FUN_007d75a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d75a0` |
| **Signature** | `undefined FUN_007d75a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x7d75a0\n0x7d75b0"]
    BB1["Block 1\n0x7d75b6\n0x7d75cb"]
    BB2["Block 2\n0x7d75f8\n0x7d7603"]
    BB3["Block 3\n0x7d75cd\n0x7d75f6"]
    BB4["Block 4\n0x7d7608\n0x7d7612"]
    BB5["Block 5\n0x7d7614\n0x7d7625"]
    BB6["Block 6\n0x7d7626\n0x7d762a"]
    BB7["Block 7\n0x7d7630\n0x7d7636"]
    BB8["Block 8\n0x7d7646\n0x7d7646"]
    BB9["Block 9\n0x7d7638\n0x7d7644"]
    BB10["Block 10\n0x7d764e\n0x7d7651"]
    BB11["Block 11\n0x7d7653\n0x7d7659"]
    BB12["Block 12\n0x7d765f\n0x7d7673"]
    BB13["Block 13\n0x7d7700\n0x7d770b"]
    BB14["Block 14\n0x7d770d\n0x7d7738"]
    BB15["Block 15\n0x7d76d4\n0x7d76df"]
    BB16["Block 16\n0x7d76e1\n0x7d76f6"]
    BB17["Block 17\n0x7d76f8\n0x7d76ff"]
    BB18["Block 18\n0x7d769e\n0x7d76bc"]
    BB19["Block 19\n0x7d76be\n0x7d76ca"]
    BB20["Block 20\n0x7d76cc\n0x7d76d3"]
    BB21["Block 21\n0x7d767a\n0x7d7683"]
    BB22["Block 22\n0x7d7689\n0x7d7694"]
    BB23["Block 23\n0x7d7696\n0x7d769d"]
    BB24["Block 24\n0x7d773a\n0x7d7741"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB24
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB12
    BB12 -->|"switch case"| BB21
    BB12 -->|"switch case"| BB24
    BB12 -->|"switch case"| BB18
    BB12 -->|"switch case"| BB15
    BB12 -->|"switch case"| BB13
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d75a0 | 0x7d75b0 | 0 | 2 |
| 1 | 0x7d75b6 | 0x7d75cb | 1 | 2 |
| 2 | 0x7d75f8 | 0x7d7603 | 1 | 1 |
| 3 | 0x7d75cd | 0x7d75f6 | 1 | 1 |
| 4 | 0x7d7608 | 0x7d7612 | 2 | 2 |
| 5 | 0x7d7614 | 0x7d7625 | 1 | 1 |
| 6 | 0x7d7626 | 0x7d762a | 2 | 2 |
| 7 | 0x7d7630 | 0x7d7636 | 2 | 2 |
| 8 | 0x7d7646 | 0x7d7646 | 1 | 1 |
| 9 | 0x7d7638 | 0x7d7644 | 1 | 1 |
| 10 | 0x7d764e | 0x7d7651 | 2 | 2 |
| 11 | 0x7d7653 | 0x7d7659 | 1 | 2 |
| 12 | 0x7d765f | 0x7d7673 | 1 | 5 |
| 13 | 0x7d7700 | 0x7d770b | 1 | 2 |
| 14 | 0x7d770d | 0x7d7738 | 2 | 2 |
| 15 | 0x7d76d4 | 0x7d76df | 1 | 2 |
| 16 | 0x7d76e1 | 0x7d76f6 | 2 | 2 |
| 17 | 0x7d76f8 | 0x7d76ff | 1 | 0 |
| 18 | 0x7d769e | 0x7d76bc | 1 | 2 |
| 19 | 0x7d76be | 0x7d76ca | 2 | 2 |
| 20 | 0x7d76cc | 0x7d76d3 | 1 | 0 |
| 21 | 0x7d767a | 0x7d7683 | 1 | 2 |
| 22 | 0x7d7689 | 0x7d7694 | 2 | 2 |
| 23 | 0x7d7696 | 0x7d769d | 1 | 0 |
| 24 | 0x7d773a | 0x7d7741 | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_10` | local | 4 |
| `bVar1` | local | 4 |
| `bVar4` | local | 4 |
| `iVar10` | local | 7 |
| `iVar3` | local | 4 |
| `iVar8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 11 |
| `param_3` | param | 1 |
| `uVar2` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 7 |
| `uVar7` | local | 2 |
| `uVar9` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | byte * |
| parameter | param_2 | byte * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d75a0["FUN_007d75a0"]
    FUN_007d6ff0_caller["FUN_007d6ff0"]
    FUN_007d6ff0_caller --> FUN_007d75a0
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
| `0x7d72e2` | FUN_007d6ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
