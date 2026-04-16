# Function: `FUN_0042d4f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42d4f0` |
| **Signature** | `undefined FUN_0042d4f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x42d4f0\n0x42d4fc"]
    BB1["Block 1\n0x42d4fc\n0x42d4fc"]
    BB2["Block 2\n0x42d510\n0x42d520"]
    BB3["Block 3\n0x42d526\n0x42d537"]
    BB4["Block 4\n0x42d539\n0x42d542"]
    BB5["Block 5\n0x42d544\n0x42d54d"]
    BB6["Block 6\n0x42d553\n0x42d56c"]
    BB7["Block 7\n0x42d572\n0x42d57f"]
    BB8["Block 8\n0x42d585\n0x42d592"]
    BB9["Block 9\n0x42d598\n0x42d5a5"]
    BB10["Block 10\n0x42d5ab\n0x42d5b3"]
    BB11["Block 11\n0x42d5b5\n0x42d5b5"]
    BB12["Block 12\n0x42d5b8\n0x42d5cc"]
    BB13["Block 13\n0x42d5d2\n0x42d5d7"]
    BB14["Block 14\n0x42d66f\n0x42d672"]
    BB15["Block 15\n0x42d5dd\n0x42d5e0"]
    BB16["Block 16\n0x42d5e3\n0x42d610"]
    BB17["Block 17\n0x42d612\n0x42d612"]
    BB18["Block 18\n0x42d615\n0x42d63a"]
    BB19["Block 19\n0x42d63c\n0x42d63c"]
    BB20["Block 20\n0x42d63e\n0x42d649"]
    BB21["Block 21\n0x42d64b\n0x42d65c"]
    BB22["Block 22\n0x42d66a\n0x42d66e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB1
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB1
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42d4f0 | 0x42d4fc | 0 | 1 |
| 1 | 0x42d4fc | 0x42d4fc | 10 | 2 |
| 2 | 0x42d510 | 0x42d520 | 1 | 2 |
| 3 | 0x42d526 | 0x42d537 | 1 | 2 |
| 4 | 0x42d539 | 0x42d542 | 1 | 2 |
| 5 | 0x42d544 | 0x42d54d | 1 | 2 |
| 6 | 0x42d553 | 0x42d56c | 3 | 2 |
| 7 | 0x42d572 | 0x42d57f | 1 | 2 |
| 8 | 0x42d585 | 0x42d592 | 1 | 2 |
| 9 | 0x42d598 | 0x42d5a5 | 1 | 2 |
| 10 | 0x42d5ab | 0x42d5b3 | 1 | 2 |
| 11 | 0x42d5b5 | 0x42d5b5 | 1 | 1 |
| 12 | 0x42d5b8 | 0x42d5cc | 2 | 2 |
| 13 | 0x42d5d2 | 0x42d5d7 | 1 | 2 |
| 14 | 0x42d66f | 0x42d672 | 1 | 1 |
| 15 | 0x42d5dd | 0x42d5e0 | 1 | 1 |
| 16 | 0x42d5e3 | 0x42d610 | 2 | 2 |
| 17 | 0x42d612 | 0x42d612 | 1 | 1 |
| 18 | 0x42d615 | 0x42d63a | 2 | 2 |
| 19 | 0x42d63c | 0x42d63c | 1 | 1 |
| 20 | 0x42d63e | 0x42d649 | 2 | 2 |
| 21 | 0x42d64b | 0x42d65c | 1 | 1 |
| 22 | 0x42d66a | 0x42d66e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 6 |
| `fStack_14` | local | 6 |
| `fStack_18` | local | 6 |
| `fVar3` | local | 3 |
| `fVar8` | local | 1 |
| `iVar2` | local | 1 |
| `iVar5` | local | 9 |
| `iVar7` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `piVar1` | local | 3 |
| `puVar6` | local | 3 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x534250, 8) |
| call_arg | callee: (ram, 0x412a80, 8) |
| call_arg | callee: (ram, 0x41ccb0, 8) |
| call_arg | callee: (ram, 0x426220, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0042d4f0["FUN_0042d4f0"]
    FUN_00534250_callee["FUN_00534250"]
    FUN_0042d4f0 -->|"call"| FUN_00534250_callee
    FUN_00412a80_callee["FUN_00412a80"]
    FUN_0042d4f0 -->|"call"| FUN_00412a80_callee
    FUN_0041ccb0_callee["FUN_0041ccb0"]
    FUN_0042d4f0 -->|"call"| FUN_0041ccb0_callee
    FUN_00426220_callee["FUN_00426220"]
    FUN_0042d4f0 -->|"call"| FUN_00426220_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00534250` | `—` | `0x534250` | `0x42d55a` | No | No |  |
| `FUN_00412a80` | `—` | `0x412a80` | `0x42d5fc` | No | No |  |
| `FUN_0041ccb0` | `—` | `0x41ccb0` | `0x42d61c` | No | No |  |
| `FUN_00426220` | `—` | `0x426220` | `0x42d657` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4346ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
