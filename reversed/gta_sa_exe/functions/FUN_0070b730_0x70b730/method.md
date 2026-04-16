# Function: `FUN_0070b730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70b730` |
| **Signature** | `undefined FUN_0070b730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x70b730\n0x70b7da"]
    BB1["Block 1\n0x70b7fb\n0x70b803"]
    BB2["Block 2\n0x70b7dc\n0x70b7f9"]
    BB3["Block 3\n0x70b807\n0x70b830"]
    BB4["Block 4\n0x70b84d\n0x70b84d"]
    BB5["Block 5\n0x70b832\n0x70b84b"]
    BB6["Block 6\n0x70b84f\n0x70b87d"]
    BB7["Block 7\n0x70b89c\n0x70b89c"]
    BB8["Block 8\n0x70b87f\n0x70b89a"]
    BB9["Block 9\n0x70b8a0\n0x70b8c9"]
    BB10["Block 10\n0x70b8e8\n0x70b8e8"]
    BB11["Block 11\n0x70b8cb\n0x70b8e6"]
    BB12["Block 12\n0x70b8ec\n0x70b8f5"]
    BB13["Block 13\n0x70b900\n0x70b905"]
    BB14["Block 14\n0x70b8f7\n0x70b8fe"]
    BB15["Block 15\n0x70b918\n0x70b918"]
    BB16["Block 16\n0x70b920\n0x70b924"]
    BB17["Block 17\n0x70b92a\n0x70b940"]
    BB18["Block 18\n0x70b944\n0x70b951"]
    BB19["Block 19\n0x70b953\n0x70b953"]
    BB20["Block 20\n0x70b958\n0x70b95f"]
    BB21["Block 21\n0x70b961\n0x70b961"]
    BB22["Block 22\n0x70b966\n0x70b9d4"]
    BB23["Block 23\n0x70b9e2\n0x70b9ed"]
    BB24["Block 24\n0x70b9f3\n0x70b9fa"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB18
    BB23 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70b730 | 0x70b7da | 0 | 2 |
| 1 | 0x70b7fb | 0x70b803 | 1 | 1 |
| 2 | 0x70b7dc | 0x70b7f9 | 1 | 1 |
| 3 | 0x70b807 | 0x70b830 | 2 | 2 |
| 4 | 0x70b84d | 0x70b84d | 1 | 1 |
| 5 | 0x70b832 | 0x70b84b | 1 | 1 |
| 6 | 0x70b84f | 0x70b87d | 2 | 2 |
| 7 | 0x70b89c | 0x70b89c | 1 | 1 |
| 8 | 0x70b87f | 0x70b89a | 1 | 1 |
| 9 | 0x70b8a0 | 0x70b8c9 | 2 | 2 |
| 10 | 0x70b8e8 | 0x70b8e8 | 1 | 1 |
| 11 | 0x70b8cb | 0x70b8e6 | 1 | 1 |
| 12 | 0x70b8ec | 0x70b8f5 | 2 | 2 |
| 13 | 0x70b900 | 0x70b905 | 1 | 1 |
| 14 | 0x70b8f7 | 0x70b8fe | 1 | 1 |
| 15 | 0x70b918 | 0x70b918 | 3 | 2 |
| 16 | 0x70b920 | 0x70b924 | 1 | 2 |
| 17 | 0x70b92a | 0x70b940 | 1 | 1 |
| 18 | 0x70b944 | 0x70b951 | 2 | 2 |
| 19 | 0x70b953 | 0x70b953 | 1 | 1 |
| 20 | 0x70b958 | 0x70b95f | 2 | 2 |
| 21 | 0x70b961 | 0x70b961 | 1 | 1 |
| 22 | 0x70b966 | 0x70b9d4 | 2 | 2 |
| 23 | 0x70b9e2 | 0x70b9ed | 2 | 1 |
| 24 | 0x70b9f3 | 0x70b9fa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_8` | local | 26 |
| `fStack_c` | local | 26 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 4 |
| `iStack_28` | local | 3 |
| `iVar11` | local | 1 |
| `iVar12` | local | 1 |
| `iVar6` | local | 4 |
| `param_1` | param | 3 |
| `uStack_2c` | local | 3 |
| `uStack_4` | local | 26 |
| `uVar10` | local | 3 |
| `uVar13` | local | 3 |
| `uVar7` | local | 5 |
| `uVar8` | local | 3 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x70a470, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0070b730["FUN_0070b730"]
    FUN_0070ba05_caller["FUN_0070ba05"]
    FUN_0070ba05_caller --> FUN_0070b730
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0070b730 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070b730 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0070b730 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070b730 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0070b730 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070b730 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0070b730 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070b730 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0070b730 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070b730 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0070b730 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070b730 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0070b730 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070b730 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0070b730 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070b730 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_0070b730 -->|"call"| thunk_FUN_00408258_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0070ba05` | `—` | `0x70ba05` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x70b7cb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70b7d3` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x70b7e6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70b7ee` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x70b821` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70b829` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x70b83c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70b844` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x70b869` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70b871` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x70b889` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70b891` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x70b8ba` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70b8c2` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x70b8d5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70b8dd` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x70b900` | No | Yes | FUN_00408258 |
| `FUN_0070a470` | `—` | `0x70a470` | `0x70b9c2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70bc2c` | FUN_0070ba05 | — | UNCONDITIONAL_CALL | Yes | Yes |
