# Function: `FUN_004a9be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9be0` |
| **Signature** | `undefined FUN_004a9be0(void)` |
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
    BB0["Block 0\n0x4a9be0\n0x4a9c07"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9be0 | 0x4a9c07 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 2 |
| `param_4` | param | 2 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9360, 8) |
| call_arg | callee: (ram, 0x4a96b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a9be0["FUN_004a9be0"]
    FUN_006a3bd0_caller["FUN_006a3bd0"]
    FUN_006a3bd0_caller --> FUN_004a9be0
    FUN_006b0690_caller["FUN_006b0690"]
    FUN_006b0690_caller --> FUN_004a9be0
    FUN_004a1070_caller["FUN_004a1070"]
    FUN_004a1070_caller --> FUN_004a9be0
    FUN_0049e660_caller["FUN_0049e660"]
    FUN_0049e660_caller --> FUN_004a9be0
    FUN_0067b7f0_caller["FUN_0067b7f0"]
    FUN_0067b7f0_caller --> FUN_004a9be0
    FUN_004a10e0_caller["FUN_004a10e0"]
    FUN_004a10e0_caller --> FUN_004a9be0
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_004a9be0
    FUN_006f1180_caller["FUN_006f1180"]
    FUN_006f1180_caller --> FUN_004a9be0
    FUN_00737620_caller["FUN_00737620"]
    FUN_00737620_caller --> FUN_004a9be0
    FUN_006a7090_caller["FUN_006a7090"]
    FUN_006a7090_caller --> FUN_004a9be0
    FUN_0068aa70_caller["FUN_0068aa70"]
    FUN_0068aa70_caller --> FUN_004a9be0
    FUN_005e5ed0_caller["FUN_005e5ed0"]
    FUN_005e5ed0_caller --> FUN_004a9be0
    FUN_004a0d75_caller["FUN_004a0d75"]
    FUN_004a0d75_caller --> FUN_004a9be0
    FUN_00737c87_caller["FUN_00737c87"]
    FUN_00737c87_caller --> FUN_004a9be0
    FUN_004a0fa0_caller["FUN_004a0fa0"]
    FUN_004a0fa0_caller --> FUN_004a9be0
    FUN_004a0de0_caller["FUN_004a0de0"]
    FUN_004a0de0_caller --> FUN_004a9be0
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_004a9be0
    FUN_004a9360_callee["FUN_004a9360"]
    FUN_004a9be0 -->|"call"| FUN_004a9360_callee
    thunk_FUN_0040183f_callee["thunk_FUN_0040183f"]
    FUN_004a9be0 -->|"call"| thunk_FUN_0040183f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a3bd0` | `—` | `0x6a3bd0` |
| `FUN_006b0690` | `—` | `0x6b0690` |
| `FUN_004a1070` | `—` | `0x4a1070` |
| `FUN_0049e660` | `—` | `0x49e660` |
| `FUN_0067b7f0` | `—` | `0x67b7f0` |
| `FUN_004a10e0` | `—` | `0x4a10e0` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_006f1180` | `—` | `0x6f1180` |
| `FUN_00737620` | `—` | `0x737620` |
| `FUN_006a7090` | `—` | `0x6a7090` |
| `FUN_0068aa70` | `—` | `0x68aa70` |
| `FUN_005e5ed0` | `—` | `0x5e5ed0` |
| `FUN_004a0d75` | `—` | `0x4a0d75` |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_004a0fa0` | `—` | `0x4a0fa0` |
| `FUN_004a0de0` | `—` | `0x4a0de0` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_0073c1f0` | `—` | `0x73c1f0` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_006d4ad0` | `—` | `0x6d4ad0` |
| `FUN_00539376` | `—` | `0x539376` |
| `FUN_00736a76` | `—` | `0x736a76` |
| `FUN_0073e690` | `—` | `0x73e690` |
| `FUN_004a1150` | `—` | `0x4a1150` |
| `FUN_0053af00` | `—` | `0x53af00` |
| `FUN_0068a9f0` | `—` | `0x68a9f0` |
| `FUN_006d2a80` | `—` | `0x6d2a80` |
| `FUN_004a11e0` | `—` | `0x4a11e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9360` | `—` | `0x4a9360` | `0x4a9bf9` | No | No |  |
| `thunk_FUN_0040183f` | `—` | `0x4a96b0` | `0x4a9c01` | No | Yes | FUN_0040183f |

## Reference Graph

**Incoming:** 59 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e5fe0` | FUN_005e5ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e691` | FUN_0049e660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e6ab` | FUN_0049e660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e6c6` | FUN_0049e660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e6e1` | FUN_0049e660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e6fc` | FUN_0049e660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e717` | FUN_0049e660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e732` | FUN_0049e660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e74d` | FUN_0049e660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e768` | FUN_0049e660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e783` | FUN_0049e660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e79e` | FUN_0049e660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e7b9` | FUN_0049e660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e7d4` | FUN_0049e660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e7ef` | FUN_0049e660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e80a` | FUN_0049e660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e825` | FUN_0049e660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e840` | FUN_0049e660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5393ce` | FUN_00539376 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1210` | FUN_004a11e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0dc9` | FUN_004a0d75 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73723e` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736dfb` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1139` | FUN_004a10e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7386c5` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e767` | FUN_0073e690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c20d` | FUN_0073c1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0f38` | FUN_004a0de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0f67` | FUN_004a0de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3d13` | FUN_006a3bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3dba` | FUN_006a3bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b16e` | FUN_0053af00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8da6` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a10c9` | FUN_004a1070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a11a9` | FUN_004a1150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a753d` | FUN_006a7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbca9` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2b47` | FUN_006d2a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b08e3` | FUN_006b0690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca040` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1036` | FUN_004a0fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1620` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b845` | FUN_0067b7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b8a2` | FUN_0067b7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66253b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662f2b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68aeba` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68af15` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68af66` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68afb3` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68aa24` | FUN_0068a9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc987` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1e41` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4942c7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494cae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494a4a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4b84` | FUN_006d4ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4c50` | FUN_006d4ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737ae0` | FUN_00737620 | — | UNCONDITIONAL_CALL | Yes | Yes |
