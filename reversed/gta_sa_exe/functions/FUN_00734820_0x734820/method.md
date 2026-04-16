# Function: `FUN_00734820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734820` |
| **Signature** | `undefined FUN_00734820(void)` |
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
    BB0["Block 0\n0x734820\n0x734844"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734820 | 0x734844 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x749b70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00734820["FUN_00734820"]
    FUN_004ce3b0_caller["FUN_004ce3b0"]
    FUN_004ce3b0_caller --> FUN_00734820
    FUN_005e3990_caller["FUN_005e3990"]
    FUN_005e3990_caller --> FUN_00734820
    FUN_00533d30_caller["FUN_00533d30"]
    FUN_00533d30_caller --> FUN_00734820
    FUN_004d6720_caller["FUN_004d6720"]
    FUN_004d6720_caller --> FUN_00734820
    FUN_004d6510_caller["FUN_004d6510"]
    FUN_004d6510_caller --> FUN_00734820
    FUN_00534030_caller["FUN_00534030"]
    FUN_00534030_caller --> FUN_00734820
    FUN_005a1df0_caller["FUN_005a1df0"]
    FUN_005a1df0_caller --> FUN_00734820
    FUN_004c4f91_caller["FUN_004c4f91"]
    FUN_004c4f91_caller --> FUN_00734820
    FUN_00705bf0_caller["FUN_00705bf0"]
    FUN_00705bf0_caller --> FUN_00734820
    FUN_005b11c0_caller["FUN_005b11c0"]
    FUN_005b11c0_caller --> FUN_00734820
    FUN_00532b20_caller["FUN_00532b20"]
    FUN_00532b20_caller --> FUN_00734820
    FUN_004ce220_caller["FUN_004ce220"]
    FUN_004ce220_caller --> FUN_00734820
    FUN_0067e600_caller["FUN_0067e600"]
    FUN_0067e600_caller --> FUN_00734820
    FUN_004c5053_caller["FUN_004c5053"]
    FUN_004c5053_caller --> FUN_00734820
    FUN_004d64a0_caller["FUN_004d64a0"]
    FUN_004d64a0_caller --> FUN_00734820
    FUN_004d34f0_caller["FUN_004d34f0"]
    FUN_004d34f0_caller --> FUN_00734820
    FUN_005a69d0_caller["FUN_005a69d0"]
    FUN_005a69d0_caller --> FUN_00734820
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_00734820 -->|"call"| FUN_00749b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ce3b0` | `—` | `0x4ce3b0` |
| `FUN_005e3990` | `—` | `0x5e3990` |
| `FUN_00533d30` | `—` | `0x533d30` |
| `FUN_004d6720` | `—` | `0x4d6720` |
| `FUN_004d6510` | `—` | `0x4d6510` |
| `FUN_00534030` | `—` | `0x534030` |
| `FUN_005a1df0` | `—` | `0x5a1df0` |
| `FUN_004c4f91` | `—` | `0x4c4f91` |
| `FUN_00705bf0` | `—` | `0x705bf0` |
| `FUN_005b11c0` | `—` | `0x5b11c0` |
| `FUN_00532b20` | `—` | `0x532b20` |
| `FUN_004ce220` | `—` | `0x4ce220` |
| `FUN_0067e600` | `—` | `0x67e600` |
| `FUN_004c5053` | `—` | `0x4c5053` |
| `FUN_004d64a0` | `—` | `0x4d64a0` |
| `FUN_004d34f0` | `—` | `0x4d34f0` |
| `FUN_005a69d0` | `—` | `0x5a69d0` |
| `FUN_005df179` | `—` | `0x5df179` |
| `FUN_004d6370` | `—` | `0x4d6370` |
| `FUN_005dd220` | `—` | `0x5dd220` |
| `FUN_004c5140` | `—` | `0x4c5140` |
| `FUN_0059ee80` | `—` | `0x59ee80` |
| `FUN_004d3cc0` | `—` | `0x4d3cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00749b70` | `—` | `0x749b70` | `0x734838` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x534060` | FUN_00534030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df194` | FUN_005df179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3a14` | FUN_005e3990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3de8` | FUN_004d3cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6389` | FUN_004d6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6726` | FUN_004d6720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6534` | FUN_004d6510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532b27` | FUN_00532b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1ea5` | FUN_005a1df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6c6a` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d64af` | FUN_004d64a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd2a5` | FUN_005dd220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c500f` | FUN_004c4f91 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5056` | FUN_004c5053 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5086` | FUN_004c5053 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5162` | FUN_004c5140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533eaf` | FUN_00533d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3637` | FUN_004d34f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d36a3` | FUN_004d34f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ee87` | FUN_0059ee80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce526` | FUN_004ce3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce31a` | FUN_004ce220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e645` | FUN_0067e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705c2d` | FUN_00705bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1ed1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1ef3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b12d7` | FUN_005b11c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
