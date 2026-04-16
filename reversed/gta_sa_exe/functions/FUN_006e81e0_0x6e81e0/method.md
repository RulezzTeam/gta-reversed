# Function: `FUN_006e81e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e81e0` |
| **Signature** | `undefined FUN_006e81e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6e81e0\n0x6e8281"]
    BB1["Block 1\n0x6e845b\n0x6e845e"]
    BB2["Block 2\n0x6e84b5\n0x6e852c"]
    BB3["Block 3\n0x6e8460\n0x6e84b3"]
    BB4["Block 4\n0x6e852e\n0x6e8549"]
    BB5["Block 5\n0x6e8287\n0x6e828a"]
    BB6["Block 6\n0x6e8369\n0x6e845a"]
    BB7["Block 7\n0x6e8290\n0x6e8368"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e81e0 | 0x6e8281 | 0 | 2 |
| 1 | 0x6e845b | 0x6e845e | 1 | 2 |
| 2 | 0x6e84b5 | 0x6e852c | 1 | 1 |
| 3 | 0x6e8460 | 0x6e84b3 | 1 | 1 |
| 4 | 0x6e852e | 0x6e8549 | 2 | 0 |
| 5 | 0x6e8287 | 0x6e828a | 1 | 2 |
| 6 | 0x6e8369 | 0x6e845a | 1 | 0 |
| 7 | 0x6e8290 | 0x6e8368 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `fStack_10` | local | 6 |
| `fStack_1c` | local | 6 |
| `fStack_28` | local | 23 |
| `fStack_2c` | local | 25 |
| `fStack_30` | local | 23 |
| `fStack_34` | local | 23 |
| `fStack_38` | local | 24 |
| `fVar1` | local | 4 |
| `fVar6` | local | 2 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `puVar5` | local | 2 |
| `uStack_14` | local | 6 |
| `uStack_18` | local | 6 |
| `uStack_20` | local | 6 |
| `uStack_24` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | float * |
| parameter | param_6 | undefined4 * |
| parameter | param_5 | undefined4 |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x6e7210, 8) |
| call_arg | callee: (ram, 0x6e7210, 8) |
| call_arg | callee: (ram, 0x6e7210, 8) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6e7210, 8) |
| call_arg | callee: (ram, 0x6e7210, 8) |
| call_arg | callee: (ram, 0x6e7210, 8) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6e7210, 8) |
| call_arg | callee: (ram, 0x6e7210, 8) |
| call_arg | callee: (ram, 0x6e7210, 8) |
| call_arg | callee: (ram, 0x6e7210, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006e81e0["FUN_006e81e0"]
    FUN_006eb690_caller["FUN_006eb690"]
    FUN_006eb690_caller --> FUN_006e81e0
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e81e0 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e81e0 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e81e0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e81e0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e81e0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e81e0 -->|"call"| FUN_00821b40_callee
    FUN_006e7210_callee["FUN_006e7210"]
    FUN_006e81e0 -->|"call"| FUN_006e7210_callee
    FUN_006e7210_callee["FUN_006e7210"]
    FUN_006e81e0 -->|"call"| FUN_006e7210_callee
    FUN_006e7210_callee["FUN_006e7210"]
    FUN_006e81e0 -->|"call"| FUN_006e7210_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_006e81e0 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006e81e0 -->|"call"| FUN_0059c910_callee
    FUN_006e7210_callee["FUN_006e7210"]
    FUN_006e81e0 -->|"call"| FUN_006e7210_callee
    FUN_006e7210_callee["FUN_006e7210"]
    FUN_006e81e0 -->|"call"| FUN_006e7210_callee
    FUN_006e7210_callee["FUN_006e7210"]
    FUN_006e81e0 -->|"call"| FUN_006e7210_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_006e81e0 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006e81e0 -->|"call"| FUN_0059c910_callee
    FUN_006e7210_callee["FUN_006e7210"]
    FUN_006e81e0 -->|"call"| FUN_006e7210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006eb690` | `—` | `0x6eb690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e8213` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e8231` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e8245` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e824c` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e825a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e8264` | No | No |  |
| `FUN_006e7210` | `—` | `0x6e7210` | `0x6e82a1` | No | No |  |
| `FUN_006e7210` | `—` | `0x6e7210` | `0x6e82b6` | No | No |  |
| `FUN_006e7210` | `—` | `0x6e7210` | `0x6e82ce` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6e8342` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6e835c` | No | No |  |
| `FUN_006e7210` | `—` | `0x6e7210` | `0x6e8384` | No | No |  |
| `FUN_006e7210` | `—` | `0x6e7210` | `0x6e839a` | No | No |  |
| `FUN_006e7210` | `—` | `0x6e7210` | `0x6e83ba` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6e8434` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6e844e` | No | No |  |
| `FUN_006e7210` | `—` | `0x6e7210` | `0x6e8471` | No | No |  |
| `FUN_006e7210` | `—` | `0x6e7210` | `0x6e8482` | No | No |  |
| `FUN_006e7210` | `—` | `0x6e7210` | `0x6e8493` | No | No |  |
| `FUN_006e7210` | `—` | `0x6e7210` | `0x6e84cc` | No | No |  |
| `FUN_006e7210` | `—` | `0x6e7210` | `0x6e84e2` | No | No |  |
| `FUN_006e7210` | `—` | `0x6e7210` | `0x6e84fe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6eb6fc` | FUN_006eb690 | — | UNCONDITIONAL_CALL | Yes | Yes |
