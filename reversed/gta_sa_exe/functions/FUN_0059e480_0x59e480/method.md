# Function: `FUN_0059e480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59e480` |
| **Signature** | `undefined FUN_0059e480(void)` |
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
    BB0["Block 0\n0x59e480\n0x59e48d"]
    BB1["Block 1\n0x59e493\n0x59e49b"]
    BB2["Block 2\n0x59e4a1\n0x59e4ad"]
    BB3["Block 3\n0x59e4b1\n0x59e4ba"]
    BB4["Block 4\n0x59e4c0\n0x59e4c0"]
    BB5["Block 5\n0x59e4bc\n0x59e4be"]
    BB6["Block 6\n0x59e4c2\n0x59e4c6"]
    BB7["Block 7\n0x59e4c8\n0x59e4da"]
    BB8["Block 8\n0x59e4dd\n0x59e4df"]
    BB9["Block 9\n0x59e4e1\n0x59e4e5"]
    BB10["Block 10\n0x59e4e7\n0x59e4f9"]
    BB11["Block 11\n0x59e4fc\n0x59e509"]
    BB12["Block 12\n0x59e50f\n0x59e511"]
    BB13["Block 13\n0x59e515\n0x59e533"]
    BB14["Block 14\n0x59e543\n0x59e54c"]
    BB15["Block 15\n0x59e535\n0x59e541"]
    BB16["Block 16\n0x59e54e\n0x59e554"]
    BB17["Block 17\n0x59e556\n0x59e556"]
    BB18["Block 18\n0x59e559\n0x59e5eb"]
    BB19["Block 19\n0x59e5f1\n0x59e602"]
    BB20["Block 20\n0x59e608\n0x59e60a"]
    BB21["Block 21\n0x59e610\n0x59e614"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB13
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB3
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59e480 | 0x59e48d | 0 | 2 |
| 1 | 0x59e493 | 0x59e49b | 1 | 2 |
| 2 | 0x59e4a1 | 0x59e4ad | 1 | 1 |
| 3 | 0x59e4b1 | 0x59e4ba | 2 | 2 |
| 4 | 0x59e4c0 | 0x59e4c0 | 1 | 1 |
| 5 | 0x59e4bc | 0x59e4be | 1 | 1 |
| 6 | 0x59e4c2 | 0x59e4c6 | 2 | 2 |
| 7 | 0x59e4c8 | 0x59e4da | 1 | 1 |
| 8 | 0x59e4dd | 0x59e4df | 2 | 2 |
| 9 | 0x59e4e1 | 0x59e4e5 | 1 | 2 |
| 10 | 0x59e4e7 | 0x59e4f9 | 1 | 1 |
| 11 | 0x59e4fc | 0x59e509 | 3 | 2 |
| 12 | 0x59e50f | 0x59e511 | 1 | 1 |
| 13 | 0x59e515 | 0x59e533 | 2 | 2 |
| 14 | 0x59e543 | 0x59e54c | 1 | 1 |
| 15 | 0x59e535 | 0x59e541 | 1 | 1 |
| 16 | 0x59e54e | 0x59e554 | 2 | 2 |
| 17 | 0x59e556 | 0x59e556 | 1 | 1 |
| 18 | 0x59e559 | 0x59e5eb | 2 | 2 |
| 19 | 0x59e5f1 | 0x59e602 | 2 | 2 |
| 20 | 0x59e608 | 0x59e60a | 1 | 1 |
| 21 | 0x59e610 | 0x59e614 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_28` | local | 3 |
| `iVar2` | local | 4 |
| `iVar4` | local | 3 |
| `iVar5` | local | 4 |
| `iVar6` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 7 |
| `piVar1` | local | 1 |
| `uStack_10` | local | 12 |
| `uStack_14` | local | 12 |
| `uStack_18` | local | 12 |
| `uStack_1c` | local | 12 |
| `uStack_20` | local | 12 |
| `uStack_24` | local | 12 |
| `uStack_2c` | local | 3 |
| `uStack_4` | local | 12 |
| `uStack_8` | local | 12 |
| `uStack_c` | local | 12 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a1600, 8) |
| call_arg | callee: (ram, 0x4a13b0, 8) |
| call_arg | callee: (ram, 0x4a1600, 8) |
| call_arg | callee: (ram, 0x4a13b0, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x4a1410, 8) |
| call_arg | callee: (ram, 0x4a1600, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059e480["FUN_0059e480"]
    FUN_0059e6a0_caller["FUN_0059e6a0"]
    FUN_0059e6a0_caller --> FUN_0059e480
    thunk_FUN_004059d7_callee["thunk_FUN_004059d7"]
    FUN_0059e480 -->|"call"| thunk_FUN_004059d7_callee
    FUN_004a13b0_callee["FUN_004a13b0"]
    FUN_0059e480 -->|"call"| FUN_004a13b0_callee
    thunk_FUN_004059d7_callee["thunk_FUN_004059d7"]
    FUN_0059e480 -->|"call"| thunk_FUN_004059d7_callee
    FUN_004a13b0_callee["FUN_004a13b0"]
    FUN_0059e480 -->|"call"| FUN_004a13b0_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_0059e480 -->|"call"| FUN_007edd90_callee
    FUN_004a1410_callee["FUN_004a1410"]
    FUN_0059e480 -->|"call"| FUN_004a1410_callee
    thunk_FUN_004059d7_callee["thunk_FUN_004059d7"]
    FUN_0059e480 -->|"call"| thunk_FUN_004059d7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059e6a0` | `—` | `0x59e6a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_004059d7` | `—` | `0x4a1600` | `0x59e4c8` | No | Yes | FUN_004059d7 |
| `FUN_004a13b0` | `—` | `0x4a13b0` | `0x59e4d5` | No | No |  |
| `thunk_FUN_004059d7` | `—` | `0x4a1600` | `0x59e4e7` | No | Yes | FUN_004059d7 |
| `FUN_004a13b0` | `—` | `0x4a13b0` | `0x59e4f4` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x59e527` | No | No |  |
| `FUN_004a1410` | `—` | `0x4a1410` | `0x59e5d7` | No | No |  |
| `thunk_FUN_004059d7` | `—` | `0x4a1600` | `0x59e60a` | No | Yes | FUN_004059d7 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59e6ed` | FUN_0059e6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
