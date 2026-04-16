# Function: `FUN_00429090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x429090` |
| **Signature** | `undefined FUN_00429090(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x429090\n0x4290a1"]
    BB1["Block 1\n0x4290a3\n0x4290a3"]
    BB2["Block 2\n0x4290a6\n0x4290ef"]
    BB3["Block 3\n0x429111\n0x429129"]
    BB4["Block 4\n0x4290f1\n0x42910f"]
    BB5["Block 5\n0x42912f\n0x429177"]
    BB6["Block 6\n0x429191\n0x429193"]
    BB7["Block 7\n0x429179\n0x42918f"]
    BB8["Block 8\n0x42919b\n0x4291a2"]
    BB9["Block 9\n0x429299\n0x42929c"]
    BB10["Block 10\n0x4291a8\n0x4291ab"]
    BB11["Block 11\n0x4291ae\n0x4291e7"]
    BB12["Block 12\n0x4291f0\n0x429201"]
    BB13["Block 13\n0x429203\n0x42920e"]
    BB14["Block 14\n0x429210\n0x429221"]
    BB15["Block 15\n0x429223\n0x429278"]
    BB16["Block 16\n0x4292a1\n0x4292b0"]
    BB17["Block 17\n0x4292be\n0x4292d6"]
    BB18["Block 18\n0x4292b2\n0x4292bc"]
    BB19["Block 19\n0x42927a\n0x42928f"]
    BB20["Block 20\n0x429291\n0x429297"]
    BB21["Block 21\n0x4292da\n0x4292f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x429090 | 0x4290a1 | 0 | 2 |
| 1 | 0x4290a3 | 0x4290a3 | 1 | 1 |
| 2 | 0x4290a6 | 0x4290ef | 2 | 2 |
| 3 | 0x429111 | 0x429129 | 1 | 1 |
| 4 | 0x4290f1 | 0x42910f | 1 | 1 |
| 5 | 0x42912f | 0x429177 | 2 | 2 |
| 6 | 0x429191 | 0x429193 | 1 | 1 |
| 7 | 0x429179 | 0x42918f | 1 | 1 |
| 8 | 0x42919b | 0x4291a2 | 2 | 2 |
| 9 | 0x429299 | 0x42929c | 1 | 1 |
| 10 | 0x4291a8 | 0x4291ab | 1 | 1 |
| 11 | 0x4291ae | 0x4291e7 | 2 | 2 |
| 12 | 0x4291f0 | 0x429201 | 2 | 2 |
| 13 | 0x429203 | 0x42920e | 2 | 2 |
| 14 | 0x429210 | 0x429221 | 2 | 2 |
| 15 | 0x429223 | 0x429278 | 2 | 2 |
| 16 | 0x4292a1 | 0x4292b0 | 1 | 2 |
| 17 | 0x4292be | 0x4292d6 | 1 | 1 |
| 18 | 0x4292b2 | 0x4292bc | 1 | 1 |
| 19 | 0x42927a | 0x42928f | 1 | 2 |
| 20 | 0x429291 | 0x429297 | 1 | 1 |
| 21 | 0x4292da | 0x4292f4 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `fStack_20` | local | 4 |
| `fVar1` | local | 5 |
| `fVar10` | local | 1 |
| `fVar11` | local | 8 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `iVar9` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar7` | local | 4 |
| `pfVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | float * |
| parameter | param_3 | float * |
| parameter | param_4 | undefined4 * |
| parameter | param_5 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00429090["FUN_00429090"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_00429090
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00429090 -->|"call"| FUN_0056e010_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00429090 -->|"call"| FUN_0059c910_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00429090 -->|"call"| FUN_0056e010_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00429090 -->|"call"| FUN_0053cc70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00429090 -->|"call"| FUN_0053cc70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x4290ad` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4290d3` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x42913a` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x4291bd` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x4291d0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x437614` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
