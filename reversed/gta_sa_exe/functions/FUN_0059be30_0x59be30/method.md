# Function: `FUN_0059be30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59be30` |
| **Signature** | `undefined FUN_0059be30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x59be30\n0x59bf8b"]
    BB1["Block 1\n0x59bf8f\n0x59bf8f"]
    BB2["Block 2\n0x59bf91\n0x59bf99"]
    BB3["Block 3\n0x59bf8f\n0x59bf8f"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59be30 | 0x59bf8b | 0 | 1 |
| 1 | 0x59bf8f | 0x59bf8f | 2 | 2 |
| 2 | 0x59bf91 | 0x59bf99 | 1 | 0 |
| 3 | 0x59bf8f | 0x59bf8f | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_48` | local | 1 |
| `fStack_10` | local | 1 |
| `fStack_14` | local | 1 |
| `fStack_18` | local | 1 |
| `fStack_20` | local | 1 |
| `fStack_24` | local | 1 |
| `fStack_28` | local | 1 |
| `fStack_30` | local | 1 |
| `fStack_34` | local | 1 |
| `fStack_38` | local | 1 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `iVar8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar10` | local | 3 |
| `pfVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059be30["FUN_0059be30"]
    FUN_0156ff00_caller["FUN_0156ff00"]
    FUN_0156ff00_caller --> FUN_0059be30
    FUN_00592aa0_caller["FUN_00592aa0"]
    FUN_00592aa0_caller --> FUN_0059be30
    FUN_005df560_caller["FUN_005df560"]
    FUN_005df560_caller --> FUN_0059be30
    FUN_00546ff6_caller["FUN_00546ff6"]
    FUN_00546ff6_caller --> FUN_0059be30
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_0059be30
    FUN_007211f0_caller["FUN_007211f0"]
    FUN_007211f0_caller --> FUN_0059be30
    FUN_006c94a0_caller["FUN_006c94a0"]
    FUN_006c94a0_caller --> FUN_0059be30
    FUN_005934e0_caller["FUN_005934e0"]
    FUN_005934e0_caller --> FUN_0059be30
    FUN_0071e5d0_caller["FUN_0071e5d0"]
    FUN_0071e5d0_caller --> FUN_0059be30
    FUN_006c0810_caller["FUN_006c0810"]
    FUN_006c0810_caller --> FUN_0059be30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156ff00` | `—` | `0x156ff00` |
| `FUN_00592aa0` | `—` | `0x592aa0` |
| `FUN_005df560` | `—` | `0x5df560` |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_007211f0` | `—` | `0x7211f0` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_005934e0` | `—` | `0x5934e0` |
| `FUN_0071e5d0` | `—` | `0x71e5d0` |
| `FUN_006c0810` | `—` | `0x6c0810` |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156ff26` | FUN_0156ff00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592c89` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592ca7` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592eca` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592ee8` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593634` | FUN_005934e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df640` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df6c8` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df7b9` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df845` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd9fd` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0ea0` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca09f` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca122` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca1b2` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca242` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e7c9` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e7e7` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721490` | FUN_007211f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54736c` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
