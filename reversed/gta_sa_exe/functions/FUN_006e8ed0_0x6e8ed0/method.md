# Function: `FUN_006e8ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e8ed0` |
| **Signature** | `undefined FUN_006e8ed0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6e8ed0\n0x6e8ee1"]
    BB1["Block 1\n0x6e8ee3\n0x6e8eef"]
    BB2["Block 2\n0x6e8ef1\n0x6e8ef6"]
    BB3["Block 3\n0x6e8efc\n0x6e8f03"]
    BB4["Block 4\n0x6e8f7f\n0x6e8ff1"]
    BB5["Block 5\n0x6e8f05\n0x6e8f06"]
    BB6["Block 6\n0x6e8ff3\n0x6e8ff3"]
    BB7["Block 7\n0x6e8f0c\n0x6e8f7d"]
    BB8["Block 8\n0x6e8ff7\n0x6e9015"]
    BB9["Block 9\n0x6e901f\n0x6e901f"]
    BB10["Block 10\n0x6e9017\n0x6e901d"]
    BB11["Block 11\n0x6e9025\n0x6e91c9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e8ed0 | 0x6e8ee1 | 0 | 2 |
| 1 | 0x6e8ee3 | 0x6e8eef | 1 | 2 |
| 2 | 0x6e8ef1 | 0x6e8ef6 | 2 | 1 |
| 3 | 0x6e8efc | 0x6e8f03 | 2 | 2 |
| 4 | 0x6e8f7f | 0x6e8ff1 | 1 | 1 |
| 5 | 0x6e8f05 | 0x6e8f06 | 1 | 2 |
| 6 | 0x6e8ff3 | 0x6e8ff3 | 1 | 1 |
| 7 | 0x6e8f0c | 0x6e8f7d | 1 | 1 |
| 8 | 0x6e8ff7 | 0x6e9015 | 3 | 2 |
| 9 | 0x6e901f | 0x6e901f | 1 | 1 |
| 10 | 0x6e9017 | 0x6e901d | 1 | 1 |
| 11 | 0x6e9025 | 0x6e91c9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST0` | local | 1 |
| `fStack_10` | local | 4 |
| `fStack_8` | local | 4 |
| `fStack_c` | local | 4 |
| `fVar1` | local | 3 |
| `fVar3` | local | 2 |
| `fVar8` | local | 11 |
| `iVar4` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `in_stack_00000024` | local | 1 |
| `in_stack_00000034` | local | 1 |
| `in_stack_00000038` | local | 1 |
| `in_stack_0000003c` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `sVar2` | local | 1 |
| `uStack0000004c` | local | 4 |
| `uVar5` | local | 1 |
| `uVar6` | local | 2 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | float |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e7680, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e8ed0["FUN_006e8ed0"]
    FUN_006ee080_caller["FUN_006ee080"]
    FUN_006ee080_caller --> FUN_006e8ed0
    FUN_006e7680_callee["FUN_006e7680"]
    FUN_006e8ed0 -->|"call"| FUN_006e7680_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e8ed0 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e8ed0 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e8ed0 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e8ed0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e8ed0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e8ed0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e8ed0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ee080` | `—` | `0x6ee080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e7680` | `—` | `0x6e7680` | `0x6e8ef1` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e8f3e` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e8f52` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e8fb1` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e8fc5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e9074` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e9098` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e90c2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ee1ac` | FUN_006ee080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee22a` | FUN_006ee080 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc4b954` | — | FUN_006e8ed0 | — | READ | Yes | Yes |
