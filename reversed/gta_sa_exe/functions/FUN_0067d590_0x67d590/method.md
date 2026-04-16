# Function: `FUN_0067d590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67d590` |
| **Signature** | `undefined FUN_0067d590(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x67d590\n0x67d5a5"]
    BB1["Block 1\n0x67d5ab\n0x67d5bc"]
    BB2["Block 2\n0x67d78f\n0x67d798"]
    BB3["Block 3\n0x67d5c2\n0x67d5f7"]
    BB4["Block 4\n0x67d5fe\n0x67d5fe"]
    BB5["Block 5\n0x67d5f9\n0x67d5fc"]
    BB6["Block 6\n0x67d601\n0x67d66b"]
    BB7["Block 7\n0x67d66d\n0x67d66d"]
    BB8["Block 8\n0x67d670\n0x67d6d0"]
    BB9["Block 9\n0x67d6e3\n0x67d6f5"]
    BB10["Block 10\n0x67d6d2\n0x67d6e1"]
    BB11["Block 11\n0x67d6f8\n0x67d6fd"]
    BB12["Block 12\n0x67d6ff\n0x67d701"]
    BB13["Block 13\n0x67d706\n0x67d716"]
    BB14["Block 14\n0x67d718\n0x67d723"]
    BB15["Block 15\n0x67d725\n0x67d725"]
    BB16["Block 16\n0x67d729\n0x67d72e"]
    BB17["Block 17\n0x67d74d\n0x67d75f"]
    BB18["Block 18\n0x67d730\n0x67d74b"]
    BB19["Block 19\n0x67d762\n0x67d767"]
    BB20["Block 20\n0x67d769\n0x67d76b"]
    BB21["Block 21\n0x67d770\n0x67d780"]
    BB22["Block 22\n0x67d782\n0x67d78c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67d590 | 0x67d5a5 | 0 | 2 |
| 1 | 0x67d5ab | 0x67d5bc | 1 | 2 |
| 2 | 0x67d78f | 0x67d798 | 2 | 0 |
| 3 | 0x67d5c2 | 0x67d5f7 | 1 | 2 |
| 4 | 0x67d5fe | 0x67d5fe | 1 | 1 |
| 5 | 0x67d5f9 | 0x67d5fc | 1 | 1 |
| 6 | 0x67d601 | 0x67d66b | 2 | 2 |
| 7 | 0x67d66d | 0x67d66d | 1 | 1 |
| 8 | 0x67d670 | 0x67d6d0 | 2 | 2 |
| 9 | 0x67d6e3 | 0x67d6f5 | 1 | 1 |
| 10 | 0x67d6d2 | 0x67d6e1 | 1 | 1 |
| 11 | 0x67d6f8 | 0x67d6fd | 2 | 2 |
| 12 | 0x67d6ff | 0x67d701 | 1 | 1 |
| 13 | 0x67d706 | 0x67d716 | 2 | 2 |
| 14 | 0x67d718 | 0x67d723 | 2 | 2 |
| 15 | 0x67d725 | 0x67d725 | 1 | 1 |
| 16 | 0x67d729 | 0x67d72e | 2 | 2 |
| 17 | 0x67d74d | 0x67d75f | 1 | 1 |
| 18 | 0x67d730 | 0x67d74b | 1 | 1 |
| 19 | 0x67d762 | 0x67d767 | 2 | 2 |
| 20 | 0x67d769 | 0x67d76b | 1 | 1 |
| 21 | 0x67d770 | 0x67d780 | 2 | 2 |
| 22 | 0x67d782 | 0x67d78c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fStack_4` | local | 4 |
| `iStack_10` | local | 4 |
| `iStack_14` | local | 4 |
| `iStack_18` | local | 4 |
| `iVar2` | local | 1 |
| `iVar6` | local | 10 |
| `iVar8` | local | 3 |
| `iVar9` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar5` | local | 3 |
| `piVar7` | local | 4 |
| `psVar1` | local | 1 |
| `uVar4` | local | 3 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b8cc0, 8) |
| call_arg | callee: (ram, 0x569e20, 8) |
| global_write | addr: (unique, 0x100001ba, 4) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0067d590["FUN_0067d590"]
    FUN_004b8cc0_callee["FUN_004b8cc0"]
    FUN_0067d590 -->|"call"| FUN_004b8cc0_callee
    FUN_00569e20_callee["FUN_00569e20"]
    FUN_0067d590 -->|"call"| FUN_00569e20_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0067d590 -->|"call"| FUN_0059c890_callee
    None_callee[""]
    FUN_0067d590 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b8cc0` | `—` | `0x4b8cc0` | `0x67d5b4` | No | No |  |
| `FUN_00569e20` | `—` | `0x569e20` | `0x67d653` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x67d6a7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67d71e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x680cca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
