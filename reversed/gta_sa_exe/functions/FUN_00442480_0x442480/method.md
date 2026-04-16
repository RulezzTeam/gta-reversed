# Function: `FUN_00442480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x442480` |
| **Signature** | `undefined FUN_00442480(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x442480\n0x44248c"]
    BB1["Block 1\n0x44248e\n0x4424c9"]
    BB2["Block 2\n0x4424d0\n0x4424d3"]
    BB3["Block 3\n0x4424d5\n0x4424d8"]
    BB4["Block 4\n0x4424da\n0x4424ee"]
    BB5["Block 5\n0x4424f0\n0x4424f2"]
    BB6["Block 6\n0x4424f7\n0x442501"]
    BB7["Block 7\n0x44286d\n0x442879"]
    BB8["Block 8\n0x44287b\n0x44288f"]
    BB9["Block 9\n0x4425cb\n0x4425d6"]
    BB10["Block 10\n0x4425dc\n0x442634"]
    BB11["Block 11\n0x442761\n0x4427b7"]
    BB12["Block 12\n0x4427b9\n0x4427b9"]
    BB13["Block 13\n0x4427bc\n0x4427d7"]
    BB14["Block 14\n0x44263a\n0x4426be"]
    BB15["Block 15\n0x4426d1\n0x4426e1"]
    BB16["Block 16\n0x4426e3\n0x4426f1"]
    BB17["Block 17\n0x4426c0\n0x4426cf"]
    BB18["Block 18\n0x4426f6\n0x44275f"]
    BB19["Block 19\n0x4427da\n0x44281f"]
    BB20["Block 20\n0x442821\n0x44283e"]
    BB21["Block 21\n0x44283f\n0x44286c"]
    BB22["Block 22\n0x442508\n0x44250f"]
    BB23["Block 23\n0x442515\n0x442524"]
    BB24["Block 24\n0x44252a\n0x44252f"]
    BB25["Block 25\n0x442535\n0x442554"]
    BB26["Block 26\n0x44255a\n0x4425ca"]
    BB27["Block 27\n0x442896\n0x44289a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"switch case"| BB22
    BB6 -->|"switch case"| BB9
    BB6 -->|"switch case"| BB7
    BB6 -->|"switch case"| BB27
    BB7 -->|"branch false"| BB27
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB27
    BB9 -->|"branch false"| BB27
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x442480 | 0x44248c | 0 | 2 |
| 1 | 0x44248e | 0x4424c9 | 1 | 2 |
| 2 | 0x4424d0 | 0x4424d3 | 2 | 2 |
| 3 | 0x4424d5 | 0x4424d8 | 1 | 2 |
| 4 | 0x4424da | 0x4424ee | 2 | 2 |
| 5 | 0x4424f0 | 0x4424f2 | 2 | 1 |
| 6 | 0x4424f7 | 0x442501 | 3 | 4 |
| 7 | 0x44286d | 0x442879 | 1 | 2 |
| 8 | 0x44287b | 0x44288f | 1 | 1 |
| 9 | 0x4425cb | 0x4425d6 | 1 | 2 |
| 10 | 0x4425dc | 0x442634 | 1 | 2 |
| 11 | 0x442761 | 0x4427b7 | 1 | 2 |
| 12 | 0x4427b9 | 0x4427b9 | 1 | 1 |
| 13 | 0x4427bc | 0x4427d7 | 2 | 1 |
| 14 | 0x44263a | 0x4426be | 1 | 2 |
| 15 | 0x4426d1 | 0x4426e1 | 1 | 2 |
| 16 | 0x4426e3 | 0x4426f1 | 1 | 1 |
| 17 | 0x4426c0 | 0x4426cf | 1 | 1 |
| 18 | 0x4426f6 | 0x44275f | 3 | 1 |
| 19 | 0x4427da | 0x44281f | 2 | 2 |
| 20 | 0x442821 | 0x44283e | 1 | 0 |
| 21 | 0x44283f | 0x44286c | 1 | 0 |
| 22 | 0x442508 | 0x44250f | 1 | 2 |
| 23 | 0x442515 | 0x442524 | 1 | 2 |
| 24 | 0x44252a | 0x44252f | 1 | 2 |
| 25 | 0x442535 | 0x442554 | 1 | 2 |
| 26 | 0x44255a | 0x4425ca | 1 | 0 |
| 27 | 0x442896 | 0x44289a | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_1c` | local | 34 |
| `fVar8` | local | 2 |
| `fVar9` | local | 2 |
| `iVar3` | local | 13 |
| `iVar7` | local | 1 |
| `pfVar2` | local | 2 |
| `piVar5` | local | 2 |
| `puVar6` | local | 1 |
| `uVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x4415c0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x50bf00, 8) |
| call_arg | callee: (ram, 0x50ac20, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f2b0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5619d0, 8) |
| call_arg | callee: (ram, 0x40ed80, 8) |
| call_arg | callee: (ram, 0x40eb70, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x486b00, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x43e0c0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x6beeb0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x6af420, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00442480["FUN_00442480"]
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_00442480
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00442480 -->|"call"| FUN_0056e010_callee
    thunk_FUN_01564860_callee["thunk_FUN_01564860"]
    FUN_00442480 -->|"call"| thunk_FUN_01564860_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00442480 -->|"call"| FUN_0053fb70_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00442480 -->|"call"| FUN_0056e210_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_00442480 -->|"call"| FUN_00681740_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00442480 -->|"call"| FUN_0053fb70_callee
    FUN_0050bf00_callee["FUN_0050bf00"]
    FUN_00442480 -->|"call"| FUN_0050bf00_callee
    thunk_FUN_0040116d_callee["thunk_FUN_0040116d"]
    FUN_00442480 -->|"call"| thunk_FUN_0040116d_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00442480 -->|"call"| FUN_006a0050_callee
    FUN_0069f2b0_callee["FUN_0069f2b0"]
    FUN_00442480 -->|"call"| FUN_0069f2b0_callee
    FUN_005619d0_callee["FUN_005619d0"]
    FUN_00442480 -->|"call"| FUN_005619d0_callee
    FUN_0040ed80_callee["FUN_0040ed80"]
    FUN_00442480 -->|"call"| FUN_0040ed80_callee
    FUN_0040eb70_callee["FUN_0040eb70"]
    FUN_00442480 -->|"call"| FUN_0040eb70_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00442480 -->|"call"| FUN_0056e010_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00442480 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00442480 -->|"call"| FUN_0056e0d0_callee
    FUN_00486b00_callee["FUN_00486b00"]
    FUN_00442480 -->|"call"| FUN_00486b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00442ad0` | `—` | `0x442ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x442495` | No | No |  |
| `thunk_FUN_01564860` | `—` | `0x4415c0` | `0x442508` | No | Yes | FUN_01564860 |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x442517` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x442537` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x44254d` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x442565` | No | No |  |
| `FUN_0050bf00` | `—` | `0x50bf00` | `0x44257f` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x442590` | No | Yes | FUN_0040116d |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x4425b8` | No | No |  |
| `FUN_0069f2b0` | `—` | `0x69f2b0` | `0x4425be` | No | No |  |
| `FUN_005619d0` | `—` | `0x5619d0` | `0x4425dc` | No | No |  |
| `FUN_0040ed80` | `—` | `0x40ed80` | `0x4425e6` | No | No |  |
| `FUN_0040eb70` | `—` | `0x40eb70` | `0x4425f0` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x4425fc` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44262a` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44263e` | No | No |  |
| `FUN_00486b00` | `—` | `0x486b00` | `0x442649` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x442652` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x44267f` | Yes | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x442696` | No | No |  |
| `FUN_0043e0c0` | `—` | `0x43e0c0` | `0x4426a0` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x4426a9` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x4426c0` | No | No |  |
| `FUN_006beeb0` | `—` | `0x6beeb0` | `0x4426ca` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x4426d1` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x4426e7` | No | No |  |
| `thunk_FUN_00401c57` | `—` | `0x6af420` | `0x4426f1` | No | Yes | FUN_00401c57 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x4426fa` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x442710` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44271b` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x442737` | No | No |  |
| `FUN_00441db0` | `—` | `0x441db0` | `0x442741` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x442763` | No | No |  |
| `FUN_00486b00` | `—` | `0x486b00` | `0x44276e` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x442775` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4427a2` | Yes | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4427a7` | No | No |  |
| `FUN_00569660` | `—` | `0x569660` | `0x4427c9` | No | No |  |
| `FUN_00588f60` | `—` | `0x588f60` | `0x4427ee` | No | No |  |
| `FUN_00561a00` | `—` | `0x561a00` | `0x4427f3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x442808` | No | No |  |
| `FUN_004414c0` | `—` | `0x4414c0` | `0x44280e` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x44282b` | No | No |  |
| `FUN_0050bf00` | `—` | `0x50bf00` | `0x442848` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x442859` | No | Yes | FUN_0040116d |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x442887` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x442b0e` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x96a8a0` | — | FUN_00442480 | — | READ | Yes | Yes |
