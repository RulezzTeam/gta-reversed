# Function: `FUN_00e3ab50`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3ab50` |
| **Signature** | `undefined FUN_00e3ab50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0xe3ab50\n0xe3ab50"]
    BB1["Block 1\n0xe3ab56\n0xe3ab7e"]
    BB2["Block 2\n0xe3ab7c\n0xe3ab7c"]
    BB3["Block 3\n0xe3ab80\n0xe3ac05"]
    BB4["Block 4\n0xe3ac07\n0xe3ac1e"]
    BB5["Block 5\n0xe3ac20\n0xe3ac3b"]
    BB6["Block 6\n0xe3ac54\n0xe3acc1"]
    BB7["Block 7\n0xe3acc4\n0xe3acd8"]
    BB8["Block 8\n0xe3acda\n0xe3ace2"]
    BB9["Block 9\n0xe3ace5\n0xe3ace8"]
    BB10["Block 10\n0xe3aceb\n0xe3ad19"]
    BB11["Block 11\n0xe3ad1c\n0xe3ad21"]
    BB12["Block 12\n0xe3ad1f\n0xe3ad1f"]
    BB13["Block 13\n0xe3ad23\n0xe3ad64"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3ab50 | 0xe3ab50 | 0 | 2 |
| 1 | 0xe3ab56 | 0xe3ab7e | 2 | 2 |
| 2 | 0xe3ab7c | 0xe3ab7c | 1 | 1 |
| 3 | 0xe3ab80 | 0xe3ac05 | 1 | 1 |
| 4 | 0xe3ac07 | 0xe3ac1e | 2 | 2 |
| 5 | 0xe3ac20 | 0xe3ac3b | 1 | 0 |
| 6 | 0xe3ac54 | 0xe3acc1 | 1 | 1 |
| 7 | 0xe3acc4 | 0xe3acd8 | 2 | 2 |
| 8 | 0xe3acda | 0xe3ace2 | 1 | 2 |
| 9 | 0xe3ace5 | 0xe3ace8 | 1 | 0 |
| 10 | 0xe3aceb | 0xe3ad19 | 1 | 1 |
| 11 | 0xe3ad1c | 0xe3ad21 | 2 | 2 |
| 12 | 0xe3ad1f | 0xe3ad1f | 1 | 1 |
| 13 | 0xe3ad23 | 0xe3ad64 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `UNRECOVERED_JUMPTABLE` | local | 1 |
| `bVar4` | local | 3 |
| `bVar5` | local | 2 |
| `bVar6` | local | 2 |
| `bVar7` | local | 2 |
| `bVar8` | local | 2 |
| `in_AC` | local | 2 |
| `in_CF` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 3 |
| `in_ID` | local | 2 |
| `in_SS` | local | 2 |
| `in_VIF` | local | 2 |
| `in_VIP` | local | 2 |
| `puStack_4` | local | 12 |
| `puVar2` | local | 1 |
| `sVar9` | local | 3 |
| `uStack_8` | local | 7 |
| `uVar1` | local | 2 |
| `uVar3` | local | 3 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3ab96, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x17340466, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1734050b, 8) |
| call_arg | callee: (ram, 0x17340523, 8) |
| call_arg | callee: (register, 0xc, 4) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3ab50["FUN_00e3ab50"]
    FUN_00e3bf80_caller["FUN_00e3bf80"]
    FUN_00e3bf80_caller --> FUN_00e3ab50
    FUN_0113f740_caller["FUN_0113f740"]
    FUN_0113f740_caller --> FUN_00e3ab50
    FUN_0113da70_caller["FUN_0113da70"]
    FUN_0113da70_caller --> FUN_00e3ab50
    FUN_0113eca0_caller["FUN_0113eca0"]
    FUN_0113eca0_caller --> FUN_00e3ab50
    FUN_0113f030_caller["FUN_0113f030"]
    FUN_0113f030_caller --> FUN_00e3ab50
    FUN_0113f050_caller["FUN_0113f050"]
    FUN_0113f050_caller --> FUN_00e3ab50
    FUN_0113e780_caller["FUN_0113e780"]
    FUN_0113e780_caller --> FUN_00e3ab50
    FUN_00e3ab96_callee["FUN_00e3ab96"]
    FUN_00e3ab50 -->|"call"| FUN_00e3ab96_callee
    None_callee[""]
    FUN_00e3ab50 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3ab50 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3ab50 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3ab50 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3ab50 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3ab50 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3ab50 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3ab50 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3ab50 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3ab50 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3ab50 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3ab50 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3bf80` | `—` | `0xe3bf80` |
| `FUN_0113f740` | `—` | `0x113f740` |
| `FUN_0113da70` | `—` | `0x113da70` |
| `FUN_0113eca0` | `—` | `0x113eca0` |
| `FUN_0113f030` | `—` | `0x113f030` |
| `FUN_0113f050` | `—` | `0x113f050` |
| `FUN_0113e780` | `—` | `0x113e780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3ab96` | `—` | `0xe3ab96` | `0xe3ab8a` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xe3abaa` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xe3abaa` | No | No |  |
| `0x17340466` | `—` | `0x17340466` | `0xe3abc4` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xe3ac30` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xe3ac30` | No | No |  |
| `0x1734050b` | `—` | `0x1734050b` | `0xe3ac69` | No | No |  |
| `0x17340523` | `—` | `0x17340523` | `0xe3ac81` | No | No |  |
| `(register, 0xc, 4)` | `—` | `(register, 0xc, 4)` | `0xe3ace8` | Yes | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xe3ad4e` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xe3ad4e` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xe3ad59` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xe3ad59` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3bffa` | FUN_00e3bf80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113db6a` | FUN_0113da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113db79` | FUN_0113da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dc11` | FUN_0113da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dc23` | FUN_0113da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e825` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e90d` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e91c` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e9d0` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e9df` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113eac1` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113eb0d` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113eb9d` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ec41` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ec72` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ee07` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ee53` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ee64` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f040` | FUN_0113f030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f079` | FUN_0113f050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f088` | FUN_0113f050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f7c4` | FUN_0113f740 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xe3ac54` | FUN_00e3ab50 | FUN_00e3ab50 | — | CONDITIONAL_JUMP | No | Yes |
