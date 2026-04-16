# Function: `__aulldvrm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833570` |
| **Signature** | `undefined __aulldvrm(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __aulldvrm

Library: Visual Studio
```

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x833570\n0x833577"]
    BB1["Block 1\n0x8335af\n0x8335b9"]
    BB2["Block 2\n0x8335bb\n0x8335cd"]
    BB3["Block 3\n0x8335cf\n0x8335d3"]
    BB4["Block 4\n0x8335d5\n0x8335d5"]
    BB5["Block 5\n0x8335d7\n0x8335db"]
    BB6["Block 6\n0x8335dd\n0x8335e2"]
    BB7["Block 7\n0x8335e6\n0x8335e6"]
    BB8["Block 8\n0x833579\n0x83359f"]
    BB9["Block 9\n0x8335e8\n0x833602"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x833570 | 0x833577 | 0 | 2 |
| 1 | 0x8335af | 0x8335b9 | 2 | 2 |
| 2 | 0x8335bb | 0x8335cd | 1 | 2 |
| 3 | 0x8335cf | 0x8335d3 | 1 | 2 |
| 4 | 0x8335d5 | 0x8335d5 | 1 | 2 |
| 5 | 0x8335d7 | 0x8335db | 1 | 2 |
| 6 | 0x8335dd | 0x8335e2 | 3 | 1 |
| 7 | 0x8335e6 | 0x8335e6 | 3 | 1 |
| 8 | 0x833579 | 0x83359f | 1 | 1 |
| 9 | 0x8335e8 | 0x833602 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 5 |
| `lVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 1 |
| `uVar3` | local | 8 |
| `uVar5` | local | 1 |
| `uVar6` | local | 3 |
| `uVar7` | local | 1 |
| `uVar8` | local | 4 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_3 | uint |
| parameter | param_1 | uint |
| parameter | param_4 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    __aulldvrm["__aulldvrm"]
    FUN_00827f4b_caller["FUN_00827f4b"]
    FUN_00827f4b_caller --> __aulldvrm
    FUN_00835bef_caller["FUN_00835bef"]
    FUN_00835bef_caller --> __aulldvrm
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00827f4b` | `—` | `0x827f4b` |
| `FUN_00835bef` | `—` | `0x835bef` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x828558` | FUN_00827f4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835c1d` | FUN_00835bef | — | UNCONDITIONAL_CALL | Yes | Yes |
