# Function: `FUN_006e4f10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e4f10` |
| **Signature** | `undefined FUN_006e4f10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x6e4f10\n0x6e4f36"]
    BB1["Block 1\n0x6e4f3c\n0x6e4f52"]
    BB2["Block 2\n0x6e4f58\n0x6e4f67"]
    BB3["Block 3\n0x6e4f6d\n0x6e5004"]
    BB4["Block 4\n0x6e500b\n0x6e500b"]
    BB5["Block 5\n0x6e5006\n0x6e5009"]
    BB6["Block 6\n0x6e5010\n0x6e5046"]
    BB7["Block 7\n0x6e504c\n0x6e5067"]
    BB8["Block 8\n0x6e506d\n0x6e507c"]
    BB9["Block 9\n0x6e5082\n0x6e50b2"]
    BB10["Block 10\n0x6e50b8\n0x6e50c6"]
    BB11["Block 11\n0x6e50ca\n0x6e50ca"]
    BB12["Block 12\n0x6e50ca\n0x6e50ca"]
    BB13["Block 13\n0x6e50cc\n0x6e50eb"]
    BB14["Block 14\n0x6e50ed\n0x6e50f4"]
    BB15["Block 15\n0x6e50f6\n0x6e50fc"]
    BB16["Block 16\n0x6e50fe\n0x6e50fe"]
    BB17["Block 17\n0x6e5100\n0x6e5134"]
    BB18["Block 18\n0x6e5136\n0x6e513c"]
    BB19["Block 19\n0x6e5146\n0x6e514d"]
    BB20["Block 20\n0x6e514f\n0x6e514f"]
    BB21["Block 21\n0x6e5151\n0x6e5154"]
    BB22["Block 22\n0x6e515a\n0x6e5164"]
    BB23["Block 23\n0x6e5164\n0x6e5164"]
    BB24["Block 24\n0x6e5170\n0x6e517d"]
    BB25["Block 25\n0x6e517f\n0x6e5187"]
    BB26["Block 26\n0x6e5187\n0x6e5187"]
    BB27["Block 27\n0x6e5190\n0x6e5198"]
    BB28["Block 28\n0x6e519a\n0x6e51c1"]
    BB29["Block 29\n0x6e51c3\n0x6e51c7"]
    BB30["Block 30\n0x6e51c9\n0x6e51cc"]
    BB31["Block 31\n0x6e51d9\n0x6e51e0"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB17
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB23
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB26
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e4f10 | 0x6e4f36 | 0 | 2 |
| 1 | 0x6e4f3c | 0x6e4f52 | 1 | 2 |
| 2 | 0x6e4f58 | 0x6e4f67 | 1 | 2 |
| 3 | 0x6e4f6d | 0x6e5004 | 1 | 2 |
| 4 | 0x6e500b | 0x6e500b | 1 | 1 |
| 5 | 0x6e5006 | 0x6e5009 | 1 | 1 |
| 6 | 0x6e5010 | 0x6e5046 | 2 | 2 |
| 7 | 0x6e504c | 0x6e5067 | 1 | 2 |
| 8 | 0x6e506d | 0x6e507c | 1 | 2 |
| 9 | 0x6e5082 | 0x6e50b2 | 1 | 2 |
| 10 | 0x6e50b8 | 0x6e50c6 | 1 | 1 |
| 11 | 0x6e50ca | 0x6e50ca | 2 | 2 |
| 12 | 0x6e50ca | 0x6e50ca | 1 | 1 |
| 13 | 0x6e50cc | 0x6e50eb | 1 | 2 |
| 14 | 0x6e50ed | 0x6e50f4 | 1 | 1 |
| 15 | 0x6e50f6 | 0x6e50fc | 2 | 2 |
| 16 | 0x6e50fe | 0x6e50fe | 1 | 1 |
| 17 | 0x6e5100 | 0x6e5134 | 2 | 2 |
| 18 | 0x6e5136 | 0x6e513c | 1 | 1 |
| 19 | 0x6e5146 | 0x6e514d | 2 | 2 |
| 20 | 0x6e514f | 0x6e514f | 1 | 1 |
| 21 | 0x6e5151 | 0x6e5154 | 2 | 2 |
| 22 | 0x6e515a | 0x6e5164 | 9 | 1 |
| 23 | 0x6e5164 | 0x6e5164 | 2 | 2 |
| 24 | 0x6e5170 | 0x6e517d | 1 | 1 |
| 25 | 0x6e517f | 0x6e5187 | 1 | 1 |
| 26 | 0x6e5187 | 0x6e5187 | 3 | 2 |
| 27 | 0x6e5190 | 0x6e5198 | 1 | 2 |
| 28 | 0x6e519a | 0x6e51c1 | 1 | 2 |
| 29 | 0x6e51c3 | 0x6e51c7 | 1 | 1 |
| 30 | 0x6e51c9 | 0x6e51cc | 2 | 1 |
| 31 | 0x6e51d9 | 0x6e51e0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 4 |
| `fStack_30` | local | 28 |
| `fStack_34` | local | 28 |
| `fStack_38` | local | 29 |
| `fStack_44` | local | 30 |
| `fVar1` | local | 1 |
| `iStack_3c` | local | 28 |
| `iVar10` | local | 5 |
| `iVar3` | local | 10 |
| `iVar5` | local | 16 |
| `iVar6` | local | 1 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar4` | local | 3 |
| `ppuVar8` | local | 3 |
| `puVar9` | local | 3 |
| `uStack_27` | local | 13 |
| `uStack_28` | local | 13 |
| `uStack_40` | local | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x4a8ec0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x420d40, 8) |
| call_arg | callee: (ram, 0x6ea960, 8) |
| call_arg | callee: (ram, 0x6e4040, 8) |
| call_arg | callee: (ram, 0x6e4510, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x4a8ec0, 8) |
| call_arg | callee: (ram, 0x4a8ec0, 8) |
| call_arg | callee: (ram, 0x4a8e70, 8) |
| call_arg | callee: (ram, 0x6e4160, 8) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| call_arg | callee: (ram, 0x6e4670, 8) |
| call_arg | callee: (ram, 0x4a8e30, 8) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e4f10["FUN_006e4f10"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_006e4f10
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006e4f10 -->|"call"| FUN_0056e210_callee
    FUN_004a8ec0_callee["FUN_004a8ec0"]
    FUN_006e4f10 -->|"call"| FUN_004a8ec0_callee
    _rand_callee["_rand"]
    FUN_006e4f10 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_006e4f10 -->|"call"| _rand_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006e4f10 -->|"call"| FUN_0059c910_callee
    _rand_callee["_rand"]
    FUN_006e4f10 -->|"call"| _rand_callee
    FUN_00420d40_callee["FUN_00420d40"]
    FUN_006e4f10 -->|"call"| FUN_00420d40_callee
    FUN_006ea960_callee["FUN_006ea960"]
    FUN_006e4f10 -->|"call"| FUN_006ea960_callee
    FUN_006e4040_callee["FUN_006e4040"]
    FUN_006e4f10 -->|"call"| FUN_006e4040_callee
    FUN_006e4510_callee["FUN_006e4510"]
    FUN_006e4f10 -->|"call"| FUN_006e4510_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_006e4f10 -->|"call"| FUN_00407180_callee
    FUN_004a8ec0_callee["FUN_004a8ec0"]
    FUN_006e4f10 -->|"call"| FUN_004a8ec0_callee
    FUN_004a8ec0_callee["FUN_004a8ec0"]
    FUN_006e4f10 -->|"call"| FUN_004a8ec0_callee
    FUN_004a8e70_callee["FUN_004a8e70"]
    FUN_006e4f10 -->|"call"| FUN_004a8e70_callee
    FUN_006e4160_callee["FUN_006e4160"]
    FUN_006e4f10 -->|"call"| FUN_006e4160_callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_006e4f10 -->|"call"| FUN_004a8df0_callee
    FUN_006e4670_callee["FUN_006e4670"]
    FUN_006e4f10 -->|"call"| FUN_006e4670_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6e4f1f` | No | No |  |
| `FUN_004a8ec0` | `—` | `0x4a8ec0` | `0x6e4f60` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6e4f73` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6e4f92` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6e4fbd` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6e4fc2` | No | No |  |
| `FUN_00420d40` | `—` | `0x420d40` | `0x6e503f` | No | No |  |
| `FUN_006ea960` | `—` | `0x6ea960` | `0x6e505d` | No | No |  |
| `FUN_006e4040` | `—` | `0x6e4040` | `0x6e5084` | No | No |  |
| `FUN_006e4510` | `—` | `0x6e4510` | `0x6e50ab` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x6e50d8` | No | No |  |
| `FUN_004a8ec0` | `—` | `0x4a8ec0` | `0x6e50e4` | No | No |  |
| `FUN_004a8ec0` | `—` | `0x4a8ec0` | `0x6e50ef` | No | No |  |
| `FUN_004a8e70` | `—` | `0x4a8e70` | `0x6e510a` | No | No |  |
| `FUN_006e4160` | `—` | `0x6e4160` | `0x6e5128` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x6e5146` | No | No |  |
| `FUN_006e4670` | `—` | `0x6e4670` | `0x6e5174` | No | No |  |
| `FUN_004a8e30` | `—` | `0x4a8e30` | `0x6e51a0` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x6e51ab` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x6e51b4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e51c7` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c22f` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
