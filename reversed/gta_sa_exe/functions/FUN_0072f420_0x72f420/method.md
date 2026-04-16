# Function: `FUN_0072f420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72f420` |
| **Signature** | `undefined FUN_0072f420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72f420\n0x72f42d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72f420 | 0x72f42d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x824257, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072f420["FUN_0072f420"]
    FUN_00537587_caller["FUN_00537587"]
    FUN_00537587_caller --> FUN_0072f420
    FUN_00537ae0_caller["FUN_00537ae0"]
    FUN_00537ae0_caller --> FUN_0072f420
    FUN_0156f750_caller["FUN_0156f750"]
    FUN_0156f750_caller --> FUN_0072f420
    FUN_004ce960_caller["FUN_004ce960"]
    FUN_004ce960_caller --> FUN_0072f420
    FUN_004e09f0_caller["FUN_004e09f0"]
    FUN_004e09f0_caller --> FUN_0072f420
    FUN_004cf510_caller["FUN_004cf510"]
    FUN_004cf510_caller --> FUN_0072f420
    FUN_00452270_caller["FUN_00452270"]
    FUN_00452270_caller --> FUN_0072f420
    FUN_006c7fb0_caller["FUN_006c7fb0"]
    FUN_006c7fb0_caller --> FUN_0072f420
    FUN_005b7670_caller["FUN_005b7670"]
    FUN_005b7670_caller --> FUN_0072f420
    FUN_004a9c30_caller["FUN_004a9c30"]
    FUN_004a9c30_caller --> FUN_0072f420
    FUN_0072e080_caller["FUN_0072e080"]
    FUN_0072e080_caller --> FUN_0072f420
    FUN_00537ce0_caller["FUN_00537ce0"]
    FUN_00537ce0_caller --> FUN_0072f420
    FUN_006cf1a0_caller["FUN_006cf1a0"]
    FUN_006cf1a0_caller --> FUN_0072f420
    FUN_004aa750_caller["FUN_004aa750"]
    FUN_004aa750_caller --> FUN_0072f420
    FUN_00745470_caller["FUN_00745470"]
    FUN_00745470_caller --> FUN_0072f420
    FUN_007112d0_caller["FUN_007112d0"]
    FUN_007112d0_caller --> FUN_0072f420
    FUN_004d0d40_caller["FUN_004d0d40"]
    FUN_004d0d40_caller --> FUN_0072f420
    _malloc_callee["_malloc"]
    FUN_0072f420 -->|"call"| _malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00537587` | `—` | `0x537587` |
| `FUN_00537ae0` | `—` | `0x537ae0` |
| `FUN_0156f750` | `—` | `0x156f750` |
| `FUN_004ce960` | `—` | `0x4ce960` |
| `FUN_004e09f0` | `—` | `0x4e09f0` |
| `FUN_004cf510` | `—` | `0x4cf510` |
| `FUN_00452270` | `—` | `0x452270` |
| `FUN_006c7fb0` | `—` | `0x6c7fb0` |
| `FUN_005b7670` | `—` | `0x5b7670` |
| `FUN_004a9c30` | `—` | `0x4a9c30` |
| `FUN_0072e080` | `—` | `0x72e080` |
| `FUN_00537ce0` | `—` | `0x537ce0` |
| `FUN_006cf1a0` | `—` | `0x6cf1a0` |
| `FUN_004aa750` | `—` | `0x4aa750` |
| `FUN_00745470` | `—` | `0x745470` |
| `FUN_007112d0` | `—` | `0x7112d0` |
| `FUN_004d0d40` | `—` | `0x4d0d40` |
| `FUN_00537f00` | `—` | `0x537f00` |
| `FUN_005cf800` | `—` | `0x5cf800` |
| `FUN_004f2fd0` | `—` | `0x4f2fd0` |
| `FUN_01562c90` | `—` | `0x1562c90` |
| `FUN_005cf820` | `—` | `0x5cf820` |
| `FUN_00619d60` | `—` | `0x619d60` |
| `FUN_004d0f40` | `—` | `0x4d0f40` |
| `FUN_004c8bd0` | `—` | `0x4c8bd0` |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_006a65d0` | `—` | `0x6a65d0` |
| `FUN_0040f590` | `—` | `0x40f590` |
| `FUN_004d0cd0` | `—` | `0x4d0cd0` |
| `FUN_004e0590` | `—` | `0x4e0590` |
| `FUN_004dfe30` | `—` | `0x4dfe30` |
| `FUN_004aabf0` | `—` | `0x4aabf0` |
| `FUN_01561730` | `—` | `0x1561730` |
| `FUN_005db7d0` | `—` | `0x5db7d0` |
| `FUN_004d47f0` | `—` | `0x4d47f0` |
| `FUN_00711d90` | `—` | `0x711d90` |
| `FUN_006bf437` | `—` | `0x6bf437` |
| `FUN_0156f510` | `—` | `0x156f510` |
| `FUN_004e0970` | `—` | `0x4e0970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x824257` | `0x72f425` | No | No |  |

## Reference Graph

**Incoming:** 65 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4aa7b4` | FUN_004aa750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e014e` | FUN_004dfe30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f7c2` | FUN_0156f750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f7e7` | FUN_0156f750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f807` | FUN_0156f750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f84b` | FUN_0156f750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f51a` | FUN_0156f510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce972` | FUN_004ce960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d52d5` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0d21` | FUN_004d0cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40f5a1` | FUN_0040f590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1561793` | FUN_01561730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53763c` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5376c5` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537728` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5378ec` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537d55` | FUN_00537ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537f5a` | FUN_00537f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf543` | FUN_004cf510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0d76` | FUN_004d0d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0e69` | FUN_004d0d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0f79` | FUN_004d0f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d107f` | FUN_004d0f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537b55` | FUN_00537ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e065b` | FUN_004e0590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e09ac` | FUN_004e0970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0a2b` | FUN_004e09f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3030` | FUN_004f2fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9c49` | FUN_004a9c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b77fb` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73846f` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a661e` | FUN_006a65d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf1f2` | FUN_006cf1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4522e2` | FUN_00452270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45258f` | FUN_00452270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4525a5` | FUN_00452270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4525b9` | FUN_00452270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aac08` | FUN_004aabf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8bf1` | FUN_004c8bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cf807` | FUN_005cf800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619e8b` | FUN_00619d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619ee5` | FUN_00619d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745489` | FUN_00745470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562d00` | FUN_01562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562da9` | FUN_01562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562e23` | FUN_01562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562ed6` | FUN_01562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562fca` | FUN_01562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156301f` | FUN_01562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15630dd` | FUN_01562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf752` | FUN_006bf437 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e0c2` | FUN_0072e080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7ffc` | FUN_006c7fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563143` | FUN_01562c90 | — | DATA | No | Yes |
| `0x8d6228` | — | — | DATA | No | Yes |
| `0x5cf827` | FUN_005cf820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502d85` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db812` | FUN_005db7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711ddc` | FUN_00711d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711ded` | FUN_00711d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711dfe` | FUN_00711d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7112d0` | FUN_007112d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6e14` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6e24` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40f9c3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
