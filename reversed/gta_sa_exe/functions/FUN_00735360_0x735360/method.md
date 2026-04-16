# Function: `FUN_00735360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x735360` |
| **Signature** | `undefined FUN_00735360(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x735360\n0x735373"]
    BB1["Block 1\n0x735379\n0x7353dd"]
    BB2["Block 2\n0x7353e3\n0x7353fe"]
    BB3["Block 3\n0x735402\n0x735423"]
    BB4["Block 4\n0x735424\n0x735424"]
    BB5["Block 5\n0x735424\n0x735424"]
    BB6["Block 6\n0x735426\n0x735443"]
    BB7["Block 7\n0x735447\n0x735447"]
    BB8["Block 8\n0x735447\n0x735447"]
    BB9["Block 9\n0x735449\n0x735472"]
    BB10["Block 10\n0x735474\n0x735483"]
    BB11["Block 11\n0x735485\n0x735487"]
    BB12["Block 12\n0x73549c\n0x7354a0"]
    BB13["Block 13\n0x735489\n0x73549a"]
    BB14["Block 14\n0x7354a4\n0x7354cc"]
    BB15["Block 15\n0x7354d4\n0x7354dc"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x735360 | 0x735373 | 0 | 2 |
| 1 | 0x735379 | 0x7353dd | 1 | 2 |
| 2 | 0x7353e3 | 0x7353fe | 1 | 1 |
| 3 | 0x735402 | 0x735423 | 2 | 1 |
| 4 | 0x735424 | 0x735424 | 2 | 2 |
| 5 | 0x735424 | 0x735424 | 1 | 1 |
| 6 | 0x735426 | 0x735443 | 1 | 1 |
| 7 | 0x735447 | 0x735447 | 2 | 2 |
| 8 | 0x735447 | 0x735447 | 1 | 1 |
| 9 | 0x735449 | 0x735472 | 1 | 2 |
| 10 | 0x735474 | 0x735483 | 1 | 1 |
| 11 | 0x735485 | 0x735487 | 2 | 2 |
| 12 | 0x73549c | 0x7354a0 | 1 | 1 |
| 13 | 0x735489 | 0x73549a | 1 | 1 |
| 14 | 0x7354a4 | 0x7354cc | 2 | 2 |
| 15 | 0x7354d4 | 0x7354dc | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_144` | local | 6 |
| `iStack_148` | local | 8 |
| `iStack_150` | local | 7 |
| `iStack_158` | local | 10 |
| `iStack_15c` | local | 12 |
| `iVar3` | local | 2 |
| `iVar4` | local | 6 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `piStack_154` | local | 10 |
| `puStack_14c` | local | 5 |
| `puVar6` | local | 6 |
| `puVar7` | local | 6 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x7c7550, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7c77e0, 8) |
| call_arg | callee: (ram, 0x7c7810, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f2070, 8) |
| call_arg | callee: (ram, 0x7c7810, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00735360["FUN_00735360"]
    FUN_004d6510_caller["FUN_004d6510"]
    FUN_004d6510_caller --> FUN_00735360
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_00735360 -->|"call"| FUN_00749b70_callee
    FUN_007c7550_callee["FUN_007c7550"]
    FUN_00735360 -->|"call"| FUN_007c7550_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_00735360 -->|"call"| FUN_00749b70_callee
    FUN_007c77e0_callee["FUN_007c77e0"]
    FUN_00735360 -->|"call"| FUN_007c77e0_callee
    FUN_007c7810_callee["FUN_007c7810"]
    FUN_00735360 -->|"call"| FUN_007c7810_callee
    FUN_007f2070_callee["FUN_007f2070"]
    FUN_00735360 -->|"call"| FUN_007f2070_callee
    FUN_007c7810_callee["FUN_007c7810"]
    FUN_00735360 -->|"call"| FUN_007c7810_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_00735360 -->|"call"| FUN_007edd90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d6510` | `—` | `0x4d6510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00749b70` | `—` | `0x749b70` | `0x735391` | No | No |  |
| `FUN_007c7550` | `—` | `0x7c7550` | `0x73539e` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x7353b4` | No | No |  |
| `FUN_007c77e0` | `—` | `0x7c77e0` | `0x7353c6` | No | No |  |
| `FUN_007c7810` | `—` | `0x7c7810` | `0x735403` | No | No |  |
| `FUN_007f2070` | `—` | `0x7f2070` | `0x735426` | No | No |  |
| `FUN_007c7810` | `—` | `0x7c7810` | `0x73542c` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x735459` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d657a` | FUN_004d6510 | — | UNCONDITIONAL_CALL | Yes | Yes |
