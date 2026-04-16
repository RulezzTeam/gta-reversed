# Function: `FUN_0045ab10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45ab10` |
| **Signature** | `undefined FUN_0045ab10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x45ab10\n0x45ab38"]
    BB1["Block 1\n0x45ab61\n0x45ab6c"]
    BB2["Block 2\n0x45ab99\n0x45abb6"]
    BB3["Block 3\n0x45abb8\n0x45abc4"]
    BB4["Block 4\n0x45ab6e\n0x45ab8b"]
    BB5["Block 5\n0x45ab8d\n0x45ab97"]
    BB6["Block 6\n0x45ab3a\n0x45ab53"]
    BB7["Block 7\n0x45abc6\n0x45abc6"]
    BB8["Block 8\n0x45ab55\n0x45ab5f"]
    BB9["Block 9\n0x45abc8\n0x45ac1d"]
    BB10["Block 10\n0x45ac3c\n0x45ac4e"]
    BB11["Block 11\n0x45ac1f\n0x45ac3a"]
    BB12["Block 12\n0x45ac51\n0x45acaf"]
    BB13["Block 13\n0x45acb5\n0x45acb5"]
    BB14["Block 14\n0x45acb1\n0x45acb3"]
    BB15["Block 15\n0x45acb7\n0x45acd0"]
    BB16["Block 16\n0x45acd2\n0x45ace6"]
    BB17["Block 17\n0x45ace9\n0x45ad33"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45ab10 | 0x45ab38 | 0 | 2 |
| 1 | 0x45ab61 | 0x45ab6c | 1 | 2 |
| 2 | 0x45ab99 | 0x45abb6 | 1 | 2 |
| 3 | 0x45abb8 | 0x45abc4 | 1 | 1 |
| 4 | 0x45ab6e | 0x45ab8b | 1 | 2 |
| 5 | 0x45ab8d | 0x45ab97 | 1 | 1 |
| 6 | 0x45ab3a | 0x45ab53 | 1 | 2 |
| 7 | 0x45abc6 | 0x45abc6 | 3 | 1 |
| 8 | 0x45ab55 | 0x45ab5f | 1 | 1 |
| 9 | 0x45abc8 | 0x45ac1d | 4 | 2 |
| 10 | 0x45ac3c | 0x45ac4e | 1 | 1 |
| 11 | 0x45ac1f | 0x45ac3a | 1 | 1 |
| 12 | 0x45ac51 | 0x45acaf | 2 | 2 |
| 13 | 0x45acb5 | 0x45acb5 | 1 | 1 |
| 14 | 0x45acb1 | 0x45acb3 | 1 | 1 |
| 15 | 0x45acb7 | 0x45acd0 | 2 | 2 |
| 16 | 0x45acd2 | 0x45ace6 | 1 | 1 |
| 17 | 0x45ace9 | 0x45ad33 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `cVar2` | local | 2 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `iVar4` | local | 8 |
| `iVar5` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 22 |
| `puStack_8` | local | 22 |
| `pvStack_c` | local | 22 |
| `pvVar9` | local | 3 |
| `uStack_4` | local | 24 |
| `uVar1` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined2 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | float |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c5b00, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6c4190, 8) |
| call_arg | callee: (ram, 0x4c5b30, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6c8e20, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6b0a90, 8) |
| call_arg | callee: (ram, 0x5696c0, 8) |
| call_arg | callee: (ram, 0x536be0, 8) |
| call_arg | callee: (ram, 0x59b020, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x42f5a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0045ab10["FUN_0045ab10"]
    FUN_004c5b00_callee["FUN_004c5b00"]
    FUN_0045ab10 -->|"call"| FUN_004c5b00_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_0045ab10 -->|"call"| FUN_006e2d50_callee
    FUN_006c4190_callee["FUN_006c4190"]
    FUN_0045ab10 -->|"call"| FUN_006c4190_callee
    FUN_004c5b30_callee["FUN_004c5b30"]
    FUN_0045ab10 -->|"call"| FUN_004c5b30_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_0045ab10 -->|"call"| FUN_006e2d50_callee
    FUN_006c8e20_callee["FUN_006c8e20"]
    FUN_0045ab10 -->|"call"| FUN_006c8e20_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_0045ab10 -->|"call"| FUN_006e2d50_callee
    FUN_006b0a90_callee["FUN_006b0a90"]
    FUN_0045ab10 -->|"call"| FUN_006b0a90_callee
    FUN_005696c0_callee["FUN_005696c0"]
    FUN_0045ab10 -->|"call"| FUN_005696c0_callee
    FUN_00536be0_callee["FUN_00536be0"]
    FUN_0045ab10 -->|"call"| FUN_00536be0_callee
    FUN_0059b020_callee["FUN_0059b020"]
    FUN_0045ab10 -->|"call"| FUN_0059b020_callee
    FUN_0042f5a0_callee["FUN_0042f5a0"]
    FUN_0045ab10 -->|"call"| FUN_0042f5a0_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_0045ab10 -->|"call"| FUN_00563220_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0045ab10 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0045ab10 -->|"call"| FUN_0056e0d0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0045ab10 -->|"call"| FUN_00571b70_callee
    FUN_0050c7c0_callee["FUN_0050c7c0"]
    FUN_0045ab10 -->|"call"| FUN_0050c7c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c5b00` | `—` | `0x4c5b00` | `0x45ab2e` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x45ab3f` | No | No |  |
| `FUN_006c4190` | `—` | `0x6c4190` | `0x45ab5a` | No | No |  |
| `FUN_004c5b30` | `—` | `0x4c5b30` | `0x45ab62` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x45ab73` | No | No |  |
| `FUN_006c8e20` | `—` | `0x6c8e20` | `0x45ab92` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x45ab9e` | No | No |  |
| `FUN_006b0a90` | `—` | `0x6b0a90` | `0x45abbf` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x45abf0` | No | No |  |
| `FUN_00536be0` | `—` | `0x536be0` | `0x45abfe` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x45ac13` | No | No |  |
| `FUN_0042f5a0` | `—` | `0x42f5a0` | `0x45ac6a` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x45acbe` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x45acc6` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x45acd5` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x45ad01` | No | No |  |
| `FUN_0050c7c0` | `—` | `0x50c7c0` | `0x45ad12` | No | No |  |
| `FUN_0050c1b0` | `—` | `0x50c1b0` | `0x45ad1e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48aab8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
