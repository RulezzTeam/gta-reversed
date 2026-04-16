# Function: `FUN_0069b700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b700` |
| **Signature** | `undefined FUN_0069b700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x69b700\n0x69b717"]
    BB1["Block 1\n0x69b71c\n0x69b71c"]
    BB2["Block 2\n0x69b71c\n0x69b71c"]
    BB3["Block 3\n0x69b71e\n0x69b725"]
    BB4["Block 4\n0x69b72b\n0x69b733"]
    BB5["Block 5\n0x69b738\n0x69b738"]
    BB6["Block 6\n0x69b738\n0x69b738"]
    BB7["Block 7\n0x69b73a\n0x69b758"]
    BB8["Block 8\n0x69b75a\n0x69b75a"]
    BB9["Block 9\n0x69b75f\n0x69b767"]
    BB10["Block 10\n0x69b769\n0x69b76b"]
    BB11["Block 11\n0x69b76f\n0x69b76f"]
    BB12["Block 12\n0x69b76f\n0x69b76f"]
    BB13["Block 13\n0x69b771\n0x69b77c"]
    BB14["Block 14\n0x69b787\n0x69b795"]
    BB15["Block 15\n0x69b7a0\n0x69b7a9"]
    BB16["Block 16\n0x69b7ab\n0x69b7af"]
    BB17["Block 17\n0x69b7b1\n0x69b7b7"]
    BB18["Block 18\n0x69b7b9\n0x69b7c8"]
    BB19["Block 19\n0x69b7ca\n0x69b7ca"]
    BB20["Block 20\n0x69b7cd\n0x69b7d6"]
    BB21["Block 21\n0x69b7dd\n0x69b7dd"]
    BB22["Block 22\n0x69b7d8\n0x69b7db"]
    BB23["Block 23\n0x69b7e0\n0x69b803"]
    BB24["Block 24\n0x69b805\n0x69b80f"]
    BB25["Block 25\n0x69b813\n0x69b81c"]
    BB26["Block 26\n0x69b81e\n0x69b823"]
    BB27["Block 27\n0x69b829\n0x69b84a"]
    BB28["Block 28\n0x69b851\n0x69b85a"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB28
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB28
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB17
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB15
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b700 | 0x69b717 | 0 | 1 |
| 1 | 0x69b71c | 0x69b71c | 2 | 2 |
| 2 | 0x69b71c | 0x69b71c | 1 | 1 |
| 3 | 0x69b71e | 0x69b725 | 1 | 2 |
| 4 | 0x69b72b | 0x69b733 | 1 | 1 |
| 5 | 0x69b738 | 0x69b738 | 2 | 2 |
| 6 | 0x69b738 | 0x69b738 | 1 | 1 |
| 7 | 0x69b73a | 0x69b758 | 1 | 2 |
| 8 | 0x69b75a | 0x69b75a | 1 | 1 |
| 9 | 0x69b75f | 0x69b767 | 2 | 2 |
| 10 | 0x69b769 | 0x69b76b | 1 | 1 |
| 11 | 0x69b76f | 0x69b76f | 2 | 2 |
| 12 | 0x69b76f | 0x69b76f | 1 | 1 |
| 13 | 0x69b771 | 0x69b77c | 2 | 2 |
| 14 | 0x69b787 | 0x69b795 | 2 | 2 |
| 15 | 0x69b7a0 | 0x69b7a9 | 2 | 2 |
| 16 | 0x69b7ab | 0x69b7af | 1 | 2 |
| 17 | 0x69b7b1 | 0x69b7b7 | 2 | 2 |
| 18 | 0x69b7b9 | 0x69b7c8 | 1 | 2 |
| 19 | 0x69b7ca | 0x69b7ca | 1 | 1 |
| 20 | 0x69b7cd | 0x69b7d6 | 2 | 2 |
| 21 | 0x69b7dd | 0x69b7dd | 1 | 1 |
| 22 | 0x69b7d8 | 0x69b7db | 1 | 1 |
| 23 | 0x69b7e0 | 0x69b803 | 2 | 2 |
| 24 | 0x69b805 | 0x69b80f | 1 | 1 |
| 25 | 0x69b813 | 0x69b81c | 3 | 2 |
| 26 | 0x69b81e | 0x69b823 | 3 | 2 |
| 27 | 0x69b829 | 0x69b84a | 2 | 2 |
| 28 | 0x69b851 | 0x69b85a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_7c` | local | 7 |
| `fVar1` | local | 1 |
| `iStack_80` | local | 9 |
| `iStack_84` | local | 3 |
| `iVar10` | local | 4 |
| `iVar3` | local | 19 |
| `iVar4` | local | 14 |
| `iVar5` | local | 4 |
| `param_1` | param | 1 |
| `pfVar2` | local | 3 |
| `pfVar7` | local | 3 |
| `piVar6` | local | 6 |
| `piVar8` | local | 3 |
| `puVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x823820, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069b700["FUN_0069b700"]
    FUN_00823820_callee["FUN_00823820"]
    FUN_0069b700 -->|"call"| FUN_00823820_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0069b700 -->|"call"| FUN_00821b40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00823820` | `—` | `0x823820` | `0x69b748` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x69b750` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69c57f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
