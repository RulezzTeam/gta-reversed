# Function: `FUN_005561b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5561b0` |
| **Signature** | `undefined FUN_005561b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x5561b0\n0x556266"]
    BB1["Block 1\n0x55662e\n0x556698"]
    BB2["Block 2\n0x55669e\n0x5566a1"]
    BB3["Block 3\n0x5566a4\n0x55673f"]
    BB4["Block 4\n0x556745\n0x556750"]
    BB5["Block 5\n0x55626c\n0x556276"]
    BB6["Block 6\n0x556280\n0x55628f"]
    BB7["Block 7\n0x556295\n0x5562e9"]
    BB8["Block 8\n0x5563ee\n0x5563ee"]
    BB9["Block 9\n0x5562ef\n0x5563ec"]
    BB10["Block 10\n0x5563f0\n0x5563fb"]
    BB11["Block 11\n0x556401\n0x55640c"]
    BB12["Block 12\n0x556412\n0x55641e"]
    BB13["Block 13\n0x556420\n0x55645e"]
    BB14["Block 14\n0x556464\n0x5564f5"]
    BB15["Block 15\n0x5564f9\n0x5564fd"]
    BB16["Block 16\n0x556503\n0x556504"]
    BB17["Block 17\n0x55650a\n0x55651a"]
    BB18["Block 18\n0x556520\n0x556520"]
    BB19["Block 19\n0x556526\n0x556564"]
    BB20["Block 20\n0x55656a\n0x55660a"]
    BB21["Block 21\n0x556610\n0x55661b"]
    BB22["Block 22\n0x556620\n0x55662b"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB6
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB19
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5561b0 | 0x556266 | 0 | 2 |
| 1 | 0x55662e | 0x556698 | 1 | 2 |
| 2 | 0x55669e | 0x5566a1 | 1 | 1 |
| 3 | 0x5566a4 | 0x55673f | 2 | 2 |
| 4 | 0x556745 | 0x556750 | 2 | 0 |
| 5 | 0x55626c | 0x556276 | 1 | 1 |
| 6 | 0x556280 | 0x55628f | 2 | 2 |
| 7 | 0x556295 | 0x5562e9 | 2 | 2 |
| 8 | 0x5563ee | 0x5563ee | 1 | 1 |
| 9 | 0x5562ef | 0x5563ec | 1 | 1 |
| 10 | 0x5563f0 | 0x5563fb | 2 | 2 |
| 11 | 0x556401 | 0x55640c | 2 | 2 |
| 12 | 0x556412 | 0x55641e | 1 | 1 |
| 13 | 0x556420 | 0x55645e | 2 | 2 |
| 14 | 0x556464 | 0x5564f5 | 1 | 1 |
| 15 | 0x5564f9 | 0x5564fd | 2 | 2 |
| 16 | 0x556503 | 0x556504 | 2 | 2 |
| 17 | 0x55650a | 0x55651a | 1 | 2 |
| 18 | 0x556520 | 0x556520 | 1 | 1 |
| 19 | 0x556526 | 0x556564 | 2 | 2 |
| 20 | 0x55656a | 0x55660a | 1 | 2 |
| 21 | 0x556610 | 0x55661b | 1 | 0 |
| 22 | 0x556620 | 0x55662b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_70` | local | 3 |
| `fStack_74` | local | 3 |
| `fStack_78` | local | 3 |
| `fVar2` | local | 9 |
| `fVar3` | local | 4 |
| `fVar4` | local | 5 |
| `fVar5` | local | 4 |
| `fVar6` | local | 3 |
| `fVar7` | local | 13 |
| `iVar10` | local | 8 |
| `iVar9` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_5` | param | 1 |
| `pfVar1` | local | 5 |
| `pfVar8` | local | 11 |
| `uVar11` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | float * |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005561b0["FUN_005561b0"]
    FUN_00557530_caller["FUN_00557530"]
    FUN_00557530_caller --> FUN_005561b0
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005561b0 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00557530` | `—` | `0x557530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5566a8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x557c89` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
