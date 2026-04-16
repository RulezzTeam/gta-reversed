# Function: `FUN_007fa390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fa390` |
| **Signature** | `undefined FUN_007fa390(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa390\n0x7fa3a5"]
    BB1["Block 1\n0x7fa44b\n0x7fa44d"]
    BB2["Block 2\n0x7fa44f\n0x7fa45b"]
    BB3["Block 3\n0x7fa45d\n0x7fa462"]
    BB4["Block 4\n0x7fa475\n0x7fa47a"]
    BB5["Block 5\n0x7fa47c\n0x7fa496"]
    BB6["Block 6\n0x7fa49d\n0x7fa4ae"]
    BB7["Block 7\n0x7fa4b3\n0x7fa4b3"]
    BB8["Block 8\n0x7fa4b5\n0x7fa4cd"]
    BB9["Block 9\n0x7fa4cf\n0x7fa4cf"]
    BB10["Block 10\n0x7fa4b3\n0x7fa4b3"]
    BB11["Block 11\n0x7fa464\n0x7fa468"]
    BB12["Block 12\n0x7fa46a\n0x7fa474"]
    BB13["Block 13\n0x7fa3ab\n0x7fa3ad"]
    BB14["Block 14\n0x7fa3af\n0x7fa3ba"]
    BB15["Block 15\n0x7fa3bc\n0x7fa3c1"]
    BB16["Block 16\n0x7fa3da\n0x7fa3df"]
    BB17["Block 17\n0x7fa3e1\n0x7fa3fb"]
    BB18["Block 18\n0x7fa402\n0x7fa409"]
    BB19["Block 19\n0x7fa40e\n0x7fa40e"]
    BB20["Block 20\n0x7fa410\n0x7fa42c"]
    BB21["Block 21\n0x7fa4d9\n0x7fa4e7"]
    BB22["Block 22\n0x7fa432\n0x7fa44a"]
    BB23["Block 23\n0x7fa40e\n0x7fa40e"]
    BB24["Block 24\n0x7fa3c3\n0x7fa3cd"]
    BB25["Block 25\n0x7fa3cf\n0x7fa3d9"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB21
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB3
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB24
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB23
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB23
    BB24 -->|"branch false"| BB15
    BB24 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fa390 | 0x7fa3a5 | 0 | 2 |
| 1 | 0x7fa44b | 0x7fa44d | 1 | 2 |
| 2 | 0x7fa44f | 0x7fa45b | 1 | 1 |
| 3 | 0x7fa45d | 0x7fa462 | 2 | 2 |
| 4 | 0x7fa475 | 0x7fa47a | 1 | 2 |
| 5 | 0x7fa47c | 0x7fa496 | 2 | 1 |
| 6 | 0x7fa49d | 0x7fa4ae | 2 | 1 |
| 7 | 0x7fa4b3 | 0x7fa4b3 | 2 | 2 |
| 8 | 0x7fa4b5 | 0x7fa4cd | 1 | 2 |
| 9 | 0x7fa4cf | 0x7fa4cf | 1 | 1 |
| 10 | 0x7fa4b3 | 0x7fa4b3 | 1 | 1 |
| 11 | 0x7fa464 | 0x7fa468 | 1 | 2 |
| 12 | 0x7fa46a | 0x7fa474 | 1 | 0 |
| 13 | 0x7fa3ab | 0x7fa3ad | 1 | 2 |
| 14 | 0x7fa3af | 0x7fa3ba | 1 | 1 |
| 15 | 0x7fa3bc | 0x7fa3c1 | 2 | 2 |
| 16 | 0x7fa3da | 0x7fa3df | 1 | 2 |
| 17 | 0x7fa3e1 | 0x7fa3fb | 2 | 1 |
| 18 | 0x7fa402 | 0x7fa409 | 2 | 1 |
| 19 | 0x7fa40e | 0x7fa40e | 2 | 2 |
| 20 | 0x7fa410 | 0x7fa42c | 1 | 2 |
| 21 | 0x7fa4d9 | 0x7fa4e7 | 3 | 0 |
| 22 | 0x7fa432 | 0x7fa44a | 1 | 0 |
| 23 | 0x7fa40e | 0x7fa40e | 1 | 1 |
| 24 | 0x7fa3c3 | 0x7fa3cd | 1 | 2 |
| 25 | 0x7fa3cf | 0x7fa3d9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iVar3` | local | 10 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar2` | local | 9 |
| `piVar6` | local | 3 |
| `puVar5` | local | 3 |
| `puVar7` | local | 3 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fa390["FUN_007fa390"]
    FUN_00812d40_caller["FUN_00812d40"]
    FUN_00812d40_caller --> FUN_007fa390
    FUN_00812ac0_caller["FUN_00812ac0"]
    FUN_00812ac0_caller --> FUN_007fa390
    FUN_00814270_caller["FUN_00814270"]
    FUN_00814270_caller --> FUN_007fa390
    None_callee[""]
    FUN_007fa390 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fa390 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fa390 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fa390 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00812d40` | `—` | `0x812d40` |
| `FUN_00812ac0` | `—` | `0x812ac0` |
| `FUN_00814270` | `—` | `0x814270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fa3f2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fa420` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fa48d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fa4c1` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 79 |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d9bd5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9d5e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812b4f` | FUN_00812ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81434e` | FUN_00814270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814423` | FUN_00814270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814443` | FUN_00814270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812e81` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81343b` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8137b7` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8fb1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9068` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
