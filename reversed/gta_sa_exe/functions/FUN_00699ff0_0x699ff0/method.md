# Function: `FUN_00699ff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x699ff0` |
| **Signature** | `undefined FUN_00699ff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x699ff0\n0x69a00d"]
    BB1["Block 1\n0x69a00f\n0x69a00f"]
    BB2["Block 2\n0x69a011\n0x69a01c"]
    BB3["Block 3\n0x69a022\n0x69a12c"]
    BB4["Block 4\n0x69a130\n0x69a15e"]
    BB5["Block 5\n0x69a160\n0x69a173"]
    BB6["Block 6\n0x69a175\n0x69a17c"]
    BB7["Block 7\n0x69a180\n0x69a18b"]
    BB8["Block 8\n0x69a18d\n0x69a194"]
    BB9["Block 9\n0x69a198\n0x69a1a5"]
    BB10["Block 10\n0x69a1a7\n0x69a1a7"]
    BB11["Block 11\n0x69a1ac\n0x69a1b9"]
    BB12["Block 12\n0x69a1c0\n0x69a1c2"]
    BB13["Block 13\n0x69a1c8\n0x69a1d0"]
    BB14["Block 14\n0x69a1d6\n0x69a1d9"]
    BB15["Block 15\n0x69a1df\n0x69a1ef"]
    BB16["Block 16\n0x69a1f5\n0x69a2ff"]
    BB17["Block 17\n0x69a301\n0x69a31c"]
    BB18["Block 18\n0x69a31e\n0x69a325"]
    BB19["Block 19\n0x69a32e\n0x69a332"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x699ff0 | 0x69a00d | 0 | 2 |
| 1 | 0x69a00f | 0x69a00f | 1 | 1 |
| 2 | 0x69a011 | 0x69a01c | 2 | 2 |
| 3 | 0x69a022 | 0x69a12c | 1 | 1 |
| 4 | 0x69a130 | 0x69a15e | 2 | 2 |
| 5 | 0x69a160 | 0x69a173 | 1 | 2 |
| 6 | 0x69a175 | 0x69a17c | 1 | 1 |
| 7 | 0x69a180 | 0x69a18b | 2 | 2 |
| 8 | 0x69a18d | 0x69a194 | 1 | 1 |
| 9 | 0x69a198 | 0x69a1a5 | 2 | 2 |
| 10 | 0x69a1a7 | 0x69a1a7 | 1 | 1 |
| 11 | 0x69a1ac | 0x69a1b9 | 2 | 1 |
| 12 | 0x69a1c0 | 0x69a1c2 | 2 | 2 |
| 13 | 0x69a1c8 | 0x69a1d0 | 1 | 2 |
| 14 | 0x69a1d6 | 0x69a1d9 | 1 | 2 |
| 15 | 0x69a1df | 0x69a1ef | 1 | 2 |
| 16 | 0x69a1f5 | 0x69a2ff | 1 | 2 |
| 17 | 0x69a301 | 0x69a31c | 1 | 1 |
| 18 | 0x69a31e | 0x69a325 | 6 | 2 |
| 19 | 0x69a32e | 0x69a332 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_30` | local | 8 |
| `afStack_44` | local | 11 |
| `bVar7` | local | 1 |
| `fStack_50` | local | 13 |
| `fStack_54` | local | 13 |
| `fStack_58` | local | 13 |
| `fVar2` | local | 8 |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `fVar5` | local | 2 |
| `fVar6` | local | 1 |
| `fVar8` | local | 1 |
| `iVar11` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar9` | local | 7 |
| `puVar10` | local | 3 |
| `uStack_10` | local | 6 |
| `uStack_14` | local | 6 |
| `uStack_18` | local | 6 |
| `uStack_1c` | local | 7 |
| `uStack_20` | local | 7 |
| `uStack_4` | local | 5 |
| `uStack_8` | local | 5 |
| `uStack_c` | local | 5 |
| `uVar12` | local | 1 |
| `uVar13` | local | 3 |
| `uVar14` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | int * |
| parameter | param_7 | float * |
| parameter | param_5 | int |
| parameter | param_4 | float |
| parameter | param_9 | float |
| parameter | param_8 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00699ff0["FUN_00699ff0"]
    FUN_00699570_caller["FUN_00699570"]
    FUN_00699570_caller --> FUN_00699ff0
    FUN_0069b860_caller["FUN_0069b860"]
    FUN_0069b860_caller --> FUN_00699ff0
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00699ff0 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00699ff0 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00699ff0 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00699ff0 -->|"call"| FUN_0059c890_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00699ff0 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00699ff0 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00699570` | `—` | `0x699570` |
| `FUN_0069b860` | `—` | `0x69b860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c890` | `—` | `0x59c890` | `0x69a04c` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x69a08c` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x69a0c5` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x69a107` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x69a23b` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x69a2b5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69b97b` | FUN_0069b860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699629` | FUN_00699570 | — | UNCONDITIONAL_CALL | Yes | Yes |
