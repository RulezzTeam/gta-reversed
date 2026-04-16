# Function: `FUN_00409760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409760` |
| **Signature** | `undefined FUN_00409760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x409760\n0x40978e"]
    BB1["Block 1\n0x40978e\n0x40978e"]
    BB2["Block 2\n0x409916\n0x40991f"]
    BB3["Block 3\n0x409794\n0x4097a0"]
    BB4["Block 4\n0x4097a6\n0x4097c1"]
    BB5["Block 5\n0x4097c3\n0x4097cd"]
    BB6["Block 6\n0x4097d1\n0x4097d6"]
    BB7["Block 7\n0x4097e9\n0x4097ee"]
    BB8["Block 8\n0x4097f5\n0x4097f5"]
    BB9["Block 9\n0x4097f0\n0x4097f3"]
    BB10["Block 10\n0x4097d8\n0x4097dd"]
    BB11["Block 11\n0x4097e4\n0x4097e7"]
    BB12["Block 12\n0x4097df\n0x4097e2"]
    BB13["Block 13\n0x4097f8\n0x409814"]
    BB14["Block 14\n0x40981b\n0x40981b"]
    BB15["Block 15\n0x409816\n0x409819"]
    BB16["Block 16\n0x409820\n0x409854"]
    BB17["Block 17\n0x409854\n0x409854"]
    BB18["Block 18\n0x409856\n0x40985d"]
    BB19["Block 19\n0x40985f\n0x409866"]
    BB20["Block 20\n0x409868\n0x40986e"]
    BB21["Block 21\n0x409870\n0x409877"]
    BB22["Block 22\n0x409879\n0x409887"]
    BB23["Block 23\n0x409889\n0x40988b"]
    BB24["Block 24\n0x40988d\n0x4098a0"]
    BB25["Block 25\n0x4098a2\n0x4098c0"]
    BB26["Block 26\n0x4098c2\n0x4098d0"]
    BB27["Block 27\n0x4098d2\n0x4098dc"]
    BB28["Block 28\n0x4098de\n0x4098e0"]
    BB29["Block 29\n0x4098e2\n0x4098eb"]
    BB30["Block 30\n0x4098ed\n0x4098f3"]
    BB31["Block 31\n0x4098f5\n0x409908"]
    BB32["Block 32\n0x409920\n0x409932"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB17
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB1
    BB26 -->|"branch false"| BB1
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB1
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB1
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB1
    BB31 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409760 | 0x40978e | 0 | 1 |
| 1 | 0x40978e | 0x40978e | 7 | 2 |
| 2 | 0x409916 | 0x40991f | 1 | 0 |
| 3 | 0x409794 | 0x4097a0 | 1 | 2 |
| 4 | 0x4097a6 | 0x4097c1 | 1 | 2 |
| 5 | 0x4097c3 | 0x4097cd | 1 | 1 |
| 6 | 0x4097d1 | 0x4097d6 | 2 | 2 |
| 7 | 0x4097e9 | 0x4097ee | 1 | 2 |
| 8 | 0x4097f5 | 0x4097f5 | 1 | 1 |
| 9 | 0x4097f0 | 0x4097f3 | 1 | 1 |
| 10 | 0x4097d8 | 0x4097dd | 1 | 2 |
| 11 | 0x4097e4 | 0x4097e7 | 1 | 1 |
| 12 | 0x4097df | 0x4097e2 | 1 | 1 |
| 13 | 0x4097f8 | 0x409814 | 4 | 2 |
| 14 | 0x40981b | 0x40981b | 1 | 1 |
| 15 | 0x409816 | 0x409819 | 1 | 1 |
| 16 | 0x409820 | 0x409854 | 2 | 1 |
| 17 | 0x409854 | 0x409854 | 2 | 2 |
| 18 | 0x409856 | 0x40985d | 1 | 1 |
| 19 | 0x40985f | 0x409866 | 1 | 2 |
| 20 | 0x409868 | 0x40986e | 1 | 2 |
| 21 | 0x409870 | 0x409877 | 1 | 2 |
| 22 | 0x409879 | 0x409887 | 2 | 2 |
| 23 | 0x409889 | 0x40988b | 1 | 2 |
| 24 | 0x40988d | 0x4098a0 | 2 | 2 |
| 25 | 0x4098a2 | 0x4098c0 | 1 | 2 |
| 26 | 0x4098c2 | 0x4098d0 | 5 | 2 |
| 27 | 0x4098d2 | 0x4098dc | 1 | 2 |
| 28 | 0x4098de | 0x4098e0 | 1 | 2 |
| 29 | 0x4098e2 | 0x4098eb | 1 | 2 |
| 30 | 0x4098ed | 0x4098f3 | 1 | 2 |
| 31 | 0x4098f5 | 0x409908 | 3 | 2 |
| 32 | 0x409920 | 0x409932 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 1 |
| `fStack_18` | local | 3 |
| `fVar1` | local | 1 |
| `fVar5` | local | 1 |
| `iVar10` | local | 1 |
| `iVar4` | local | 3 |
| `iVar7` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar8` | local | 5 |
| `pfVar9` | local | 3 |
| `piVar2` | local | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |
| parameter | param_2 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00409760["FUN_00409760"]
    FUN_0040cfd0_caller["FUN_0040cfd0"]
    FUN_0040cfd0_caller --> FUN_00409760
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00409760 -->|"call"| FUN_0056e210_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_00409760 -->|"call"| FUN_00534540_callee
    None_callee[""]
    FUN_00409760 --->|"indirect"| None_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_00409760 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040cfd0` | `—` | `0x40cfd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x40976f` | No | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x409870` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4098f9` | Yes | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x409921` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40d1b1` | FUN_0040cfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d208` | FUN_0040cfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
