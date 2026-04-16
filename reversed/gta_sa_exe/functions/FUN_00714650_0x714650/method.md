# Function: `FUN_00714650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x714650` |
| **Signature** | `undefined FUN_00714650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x714650\n0x714660"]
    BB1["Block 1\n0x71467b\n0x714691"]
    BB2["Block 2\n0x714662\n0x714679"]
    BB3["Block 3\n0x714695\n0x7146c3"]
    BB4["Block 4\n0x7146c5\n0x7146c5"]
    BB5["Block 5\n0x7146ca\n0x7154a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x714650 | 0x714660 | 0 | 2 |
| 1 | 0x71467b | 0x714691 | 1 | 1 |
| 2 | 0x714662 | 0x714679 | 1 | 1 |
| 3 | 0x714695 | 0x7146c3 | 2 | 2 |
| 4 | 0x7146c5 | 0x7146c5 | 1 | 1 |
| 5 | 0x7146ca | 0x7154a8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST1` | local | 1 |
| `extraout_ST1_00` | local | 1 |
| `extraout_ST1_01` | local | 1 |
| `extraout_ST1_02` | local | 1 |
| `fStack_44` | local | 3 |
| `fStack_48` | local | 3 |
| `fVar1` | local | 1 |
| `fVar13` | local | 5 |
| `fVar14` | local | 6 |
| `fVar15` | local | 2 |
| `fVar16` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `pfVar12` | local | 3 |
| `uStack_57` | local | 1 |
| `uStack_58` | local | 1 |
| `uStack_59` | local | 1 |
| `uVar10` | local | 1 |
| `uVar11` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |
| `uVar8` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x713060, 8) |
| call_arg | callee: (ram, 0x713060, 8) |
| call_arg | callee: (ram, 0x713060, 8) |
| call_arg | callee: (ram, 0x713060, 8) |
| call_arg | callee: (ram, 0x713060, 8) |
| call_arg | callee: (ram, 0x722150, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00714650["FUN_00714650"]
    FUN_0053d7a0_caller["FUN_0053d7a0"]
    FUN_0053d7a0_caller --> FUN_00714650
    None_callee[""]
    FUN_00714650 -->|"call"| None_callee
    None_callee[""]
    FUN_00714650 -->|"call"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00714650 -->|"call"| FUN_0059c910_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00714650 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00714650 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00714650 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_00714650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00714650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00714650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00714650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00714650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00714650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00714650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00714650 --->|"indirect"| None_callee
    FUN_00713060_callee["FUN_00713060"]
    FUN_00714650 -->|"call"| FUN_00713060_callee
    FUN_00713060_callee["FUN_00713060"]
    FUN_00714650 -->|"call"| FUN_00713060_callee
    FUN_00713060_callee["FUN_00713060"]
    FUN_00714650 -->|"call"| FUN_00713060_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053d7a0` | `—` | `0x53d7a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x714681` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x71468f` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x7146a1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x714776` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71479f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7147cc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7147e2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7147ee` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7147f9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x714805` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x714812` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71481e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71482a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x714837` | Yes | No |  |
| `FUN_00713060` | `—` | `0x713060` | `0x714abe` | No | No |  |
| `FUN_00713060` | `—` | `0x713060` | `0x714cec` | No | No |  |
| `FUN_00713060` | `—` | `0x713060` | `0x714f4f` | No | No |  |
| `FUN_00713060` | `—` | `0x713060` | `0x715213` | No | No |  |
| `FUN_00713060` | `—` | `0x713060` | `0x715499` | No | No |  |
| `FUN_00722150` | `—` | `0x722150` | `0x7154a8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53d81c` | FUN_0053d7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f03c` | — | FUN_00714650 | — | READ | Yes | Yes |
