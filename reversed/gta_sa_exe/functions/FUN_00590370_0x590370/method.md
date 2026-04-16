# Function: `FUN_00590370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x590370` |
| **Signature** | `undefined FUN_00590370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x590370\n0x59041e"]
    BB1["Block 1\n0x590424\n0x590435"]
    BB2["Block 2\n0x59043b\n0x59044c"]
    BB3["Block 3\n0x59044e\n0x590499"]
    BB4["Block 4\n0x59049b\n0x5904aa"]
    BB5["Block 5\n0x5904ac\n0x5904ac"]
    BB6["Block 6\n0x5904b2\n0x5904be"]
    BB7["Block 7\n0x5904c4\n0x5904c9"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x590370 | 0x59041e | 0 | 2 |
| 1 | 0x590424 | 0x590435 | 1 | 2 |
| 2 | 0x59043b | 0x59044c | 1 | 2 |
| 3 | 0x59044e | 0x590499 | 1 | 2 |
| 4 | 0x59049b | 0x5904aa | 1 | 2 |
| 5 | 0x5904ac | 0x5904ac | 1 | 1 |
| 6 | 0x5904b2 | 0x5904be | 2 | 1 |
| 7 | 0x5904c4 | 0x5904c9 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 6 |
| `fVar4` | local | 4 |
| `iVar6` | local | 3 |
| `puVar5` | local | 1 |
| `puVar9` | local | 1 |
| `uStack_10` | local | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar7` | local | 1 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x728640, 8) |
| call_arg | callee: (ram, 0x619410, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00590370["FUN_00590370"]
    FUN_00590570_caller["FUN_00590570"]
    FUN_00590570_caller --> FUN_00590370
    FUN_00590869_caller["FUN_00590869"]
    FUN_00590869_caller --> FUN_00590370
    FUN_00590ac0_caller["FUN_00590ac0"]
    FUN_00590ac0_caller --> FUN_00590370
    FUN_00590990_caller["FUN_00590990"]
    FUN_00590990_caller --> FUN_00590370
    FUN_0058fea0_callee["FUN_0058fea0"]
    FUN_00590370 -->|"call"| FUN_0058fea0_callee
    FUN_0058fea0_callee["FUN_0058fea0"]
    FUN_00590370 -->|"call"| FUN_0058fea0_callee
    FUN_0058fea0_callee["FUN_0058fea0"]
    FUN_00590370 -->|"call"| FUN_0058fea0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00590370 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00590370 -->|"call"| FUN_00821b40_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00590370 -->|"call"| FUN_007170c0_callee
    FUN_00728640_callee["FUN_00728640"]
    FUN_00590370 -->|"call"| FUN_00728640_callee
    thunk_FUN_00745270_callee["thunk_FUN_00745270"]
    FUN_00590370 -->|"call"| thunk_FUN_00745270_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00590570` | `—` | `0x590570` |
| `FUN_00590869` | `—` | `0x590869` |
| `FUN_00590ac0` | `—` | `0x590ac0` |
| `FUN_00590990` | `—` | `0x590990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x590381` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x590398` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x5903b0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5903fa` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59040b` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x59045a` | No | No |  |
| `FUN_00728640` | `—` | `0x728640` | `0x590480` | No | No |  |
| `thunk_FUN_00745270` | `—` | `0x619410` | `0x59049b` | No | Yes | FUN_00745270 |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5905b4` | FUN_00590570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590b38` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590c0c` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590c7f` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5908e6` | FUN_00590869 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59095c` | FUN_00590869 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5909fb` | FUN_00590990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590a89` | FUN_00590990 | — | UNCONDITIONAL_CALL | Yes | Yes |
