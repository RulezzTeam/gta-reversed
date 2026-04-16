# Function: `FUN_00413ac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x413ac0` |
| **Signature** | `undefined FUN_00413ac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x413ac0\n0x413b74"]
    BB1["Block 1\n0x414072\n0x414077"]
    BB2["Block 2\n0x413b7a\n0x413bfb"]
    BB3["Block 3\n0x413f83\n0x414020"]
    BB4["Block 4\n0x413ede\n0x413f7e"]
    BB5["Block 5\n0x414024\n0x414034"]
    BB6["Block 6\n0x413e28\n0x413ed9"]
    BB7["Block 7\n0x413d73\n0x413e23"]
    BB8["Block 8\n0x413cba\n0x413d6e"]
    BB9["Block 9\n0x413c02\n0x413cb5"]
    BB10["Block 10\n0x41403e\n0x414068"]
    BB11["Block 11\n0x414078\n0x41409d"]
    BB12["Block 12\n0x41409f\n0x4140d0"]
    BB13["Block 13\n0x4140d2\n0x4140d7"]
    BB14["Block 14\n0x414072\n0x414077"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB14
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB10
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x413ac0 | 0x413b74 | 0 | 2 |
| 1 | 0x414072 | 0x414077 | 1 | 0 |
| 2 | 0x413b7a | 0x413bfb | 1 | 7 |
| 3 | 0x413f83 | 0x414020 | 1 | 1 |
| 4 | 0x413ede | 0x413f7e | 1 | 1 |
| 5 | 0x414024 | 0x414034 | 2 | 1 |
| 6 | 0x413e28 | 0x413ed9 | 1 | 1 |
| 7 | 0x413d73 | 0x413e23 | 1 | 1 |
| 8 | 0x413cba | 0x413d6e | 1 | 1 |
| 9 | 0x413c02 | 0x413cb5 | 1 | 1 |
| 10 | 0x41403e | 0x414068 | 6 | 2 |
| 11 | 0x414078 | 0x41409d | 1 | 2 |
| 12 | 0x41409f | 0x4140d0 | 1 | 2 |
| 13 | 0x4140d2 | 0x4140d7 | 1 | 0 |
| 14 | 0x414072 | 0x414077 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_1c` | local | 7 |
| `fStack_20` | local | 7 |
| `fStack_24` | local | 7 |
| `fStack_28` | local | 7 |
| `fVar10` | local | 3 |
| `fVar11` | local | 1 |
| `fVar12` | local | 2 |
| `fVar13` | local | 2 |
| `fVar14` | local | 8 |
| `fVar15` | local | 7 |
| `fVar9` | local | 10 |
| `iVar1` | local | 1 |
| `param_1` | param | 9 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 9 |
| `psVar2` | local | 2 |
| `sVar3` | local | 3 |
| `sVar4` | local | 3 |
| `sVar5` | local | 3 |
| `sVar6` | local | 3 |
| `sVar7` | local | 3 |
| `sVar8` | local | 3 |
| `uVar16` | local | 4 |
| `uVar17` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_3 | ushort * |
| parameter | param_2 | int |
| parameter | param_4 | short * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00413ac0["FUN_00413ac0"]
    FUN_0073f486_caller["FUN_0073f486"]
    FUN_0073f486_caller --> FUN_00413ac0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073f486` | `—` | `0x73f486` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73f85c` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
