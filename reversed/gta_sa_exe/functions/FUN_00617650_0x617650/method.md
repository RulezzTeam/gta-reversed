# Function: `FUN_00617650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x617650` |
| **Signature** | `undefined FUN_00617650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x617650\n0x617674"]
    BB1["Block 1\n0x617676\n0x617679"]
    BB2["Block 2\n0x61767d\n0x61768c"]
    BB3["Block 3\n0x61768e\n0x617694"]
    BB4["Block 4\n0x617698\n0x6176b3"]
    BB5["Block 5\n0x6176b5\n0x6176b9"]
    BB6["Block 6\n0x6176bd\n0x6176ca"]
    BB7["Block 7\n0x6176cc\n0x6176d0"]
    BB8["Block 8\n0x6176d4\n0x6176ea"]
    BB9["Block 9\n0x6176ec\n0x6176ee"]
    BB10["Block 10\n0x6176f3\n0x6176f7"]
    BB11["Block 11\n0x6176f9\n0x617702"]
    BB12["Block 12\n0x617704\n0x617704"]
    BB13["Block 13\n0x617707\n0x61772d"]
    BB14["Block 14\n0x617733\n0x617733"]
    BB15["Block 15\n0x617733\n0x617733"]
    BB16["Block 16\n0x617735\n0x61773d"]
    BB17["Block 17\n0x61773f\n0x617741"]
    BB18["Block 18\n0x617747\n0x617767"]
    BB19["Block 19\n0x617769\n0x617774"]
    BB20["Block 20\n0x617776\n0x61777a"]
    BB21["Block 21\n0x61777e\n0x61778b"]
    BB22["Block 22\n0x61778d\n0x617791"]
    BB23["Block 23\n0x617795\n0x6177a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB10
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x617650 | 0x617674 | 0 | 2 |
| 1 | 0x617676 | 0x617679 | 1 | 1 |
| 2 | 0x61767d | 0x61768c | 2 | 2 |
| 3 | 0x61768e | 0x617694 | 1 | 1 |
| 4 | 0x617698 | 0x6176b3 | 2 | 2 |
| 5 | 0x6176b5 | 0x6176b9 | 1 | 1 |
| 6 | 0x6176bd | 0x6176ca | 2 | 2 |
| 7 | 0x6176cc | 0x6176d0 | 1 | 1 |
| 8 | 0x6176d4 | 0x6176ea | 2 | 2 |
| 9 | 0x6176ec | 0x6176ee | 1 | 1 |
| 10 | 0x6176f3 | 0x6176f7 | 2 | 2 |
| 11 | 0x6176f9 | 0x617702 | 1 | 2 |
| 12 | 0x617704 | 0x617704 | 1 | 1 |
| 13 | 0x617707 | 0x61772d | 2 | 1 |
| 14 | 0x617733 | 0x617733 | 2 | 2 |
| 15 | 0x617733 | 0x617733 | 1 | 1 |
| 16 | 0x617735 | 0x61773d | 1 | 2 |
| 17 | 0x61773f | 0x617741 | 1 | 1 |
| 18 | 0x617747 | 0x617767 | 2 | 1 |
| 19 | 0x617769 | 0x617774 | 2 | 2 |
| 20 | 0x617776 | 0x61777a | 1 | 1 |
| 21 | 0x61777e | 0x61778b | 2 | 2 |
| 22 | 0x61778d | 0x617791 | 1 | 1 |
| 23 | 0x617795 | 0x6177a8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_28` | local | 4 |
| `fStack_2c` | local | 7 |
| `fStack_30` | local | 8 |
| `fStack_34` | local | 7 |
| `fStack_38` | local | 3 |
| `fVar1` | local | 3 |
| `fVar2` | local | 3 |
| `iVar4` | local | 5 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar6` | local | 3 |
| `pfVar7` | local | 3 |
| `psVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x617080, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x6171f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00617650["FUN_00617650"]
    FUN_006178b0_caller["FUN_006178b0"]
    FUN_006178b0_caller --> FUN_00617650
    FUN_00617080_callee["FUN_00617080"]
    FUN_00617650 -->|"call"| FUN_00617080_callee
    FUN_006171f0_callee["FUN_006171f0"]
    FUN_00617650 -->|"call"| FUN_006171f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006178b0` | `—` | `0x6178b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00617080` | `—` | `0x617080` | `0x617660` | No | No |  |
| `FUN_006171f0` | `—` | `0x6171f0` | `0x61779b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x617bd4` | FUN_006178b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
