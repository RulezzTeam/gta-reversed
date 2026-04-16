# Function: `FUN_007f0990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f0990` |
| **Signature** | `undefined FUN_007f0990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f0990\n0x7f099f"]
    BB1["Block 1\n0x7f09a1\n0x7f09a7"]
    BB2["Block 2\n0x7f09aa\n0x7f09ae"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f0990 | 0x7f099f | 0 | 2 |
| 1 | 0x7f09a1 | 0x7f09a7 | 1 | 1 |
| 2 | 0x7f09aa | 0x7f09ae | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8097d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f0990["FUN_007f0990"]
    FUN_00760df0_caller["FUN_00760df0"]
    FUN_00760df0_caller --> FUN_007f0990
    FUN_00619910_caller["FUN_00619910"]
    FUN_00619910_caller --> FUN_007f0990
    FUN_00734fc0_caller["FUN_00734fc0"]
    FUN_00734fc0_caller --> FUN_007f0990
    FUN_00729b7b_caller["FUN_00729b7b"]
    FUN_00729b7b_caller --> FUN_007f0990
    FUN_00761a10_caller["FUN_00761a10"]
    FUN_00761a10_caller --> FUN_007f0990
    FUN_005d84c0_caller["FUN_005d84c0"]
    FUN_005d84c0_caller --> FUN_007f0990
    FUN_00814270_caller["FUN_00814270"]
    FUN_00814270_caller --> FUN_007f0990
    FUN_0067b7f0_caller["FUN_0067b7f0"]
    FUN_0067b7f0_caller --> FUN_007f0990
    FUN_005b11c0_caller["FUN_005b11c0"]
    FUN_005b11c0_caller --> FUN_007f0990
    FUN_00749330_caller["FUN_00749330"]
    FUN_00749330_caller --> FUN_007f0990
    FUN_0054d696_caller["FUN_0054d696"]
    FUN_0054d696_caller --> FUN_007f0990
    FUN_007c51d0_caller["FUN_007c51d0"]
    FUN_007c51d0_caller --> FUN_007f0990
    FUN_005dfdf0_caller["FUN_005dfdf0"]
    FUN_005dfdf0_caller --> FUN_007f0990
    FUN_007336f0_caller["FUN_007336f0"]
    FUN_007336f0_caller --> FUN_007f0990
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_007f0990
    FUN_006f1180_caller["FUN_006f1180"]
    FUN_006f1180_caller --> FUN_007f0990
    FUN_006a8588_caller["FUN_006a8588"]
    FUN_006a8588_caller --> FUN_007f0990
    FUN_008097d0_callee["FUN_008097d0"]
    FUN_007f0990 -->|"call"| FUN_008097d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00760df0` | `—` | `0x760df0` |
| `FUN_00619910` | `—` | `0x619910` |
| `FUN_00734fc0` | `—` | `0x734fc0` |
| `FUN_00729b7b` | `—` | `0x729b7b` |
| `FUN_00761a10` | `—` | `0x761a10` |
| `FUN_005d84c0` | `—` | `0x5d84c0` |
| `FUN_00814270` | `—` | `0x814270` |
| `FUN_0067b7f0` | `—` | `0x67b7f0` |
| `FUN_005b11c0` | `—` | `0x5b11c0` |
| `FUN_00749330` | `—` | `0x749330` |
| `FUN_0054d696` | `—` | `0x54d696` |
| `FUN_007c51d0` | `—` | `0x7c51d0` |
| `FUN_005dfdf0` | `—` | `0x5dfdf0` |
| `FUN_007336f0` | `—` | `0x7336f0` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_006f1180` | `—` | `0x6f1180` |
| `FUN_006a8588` | `—` | `0x6a8588` |
| `FUN_00732a40` | `—` | `0x732a40` |
| `FUN_00761b70` | `—` | `0x761b70` |
| `FUN_004c8900` | `—` | `0x4c8900` |
| `FUN_0059e750` | `—` | `0x59e750` |
| `FUN_00733160` | `—` | `0x733160` |
| `FUN_005d8590` | `—` | `0x5d8590` |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_008149e0` | `—` | `0x8149e0` |
| `FUN_00749b20` | `—` | `0x749b20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008097d0` | `—` | `0x8097d0` | `0x7f09a2` | No | No |  |

## Reference Graph

**Incoming:** 63 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c5211` | FUN_007c51d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c573d` | FUN_007c51d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfe6c` | FUN_005dfdf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8636` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e799` | FUN_0059e750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8961` | FUN_004c8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749b42` | FUN_00749b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619918` | FUN_00619910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7350d3` | FUN_00734fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aed7d` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729fa1` | FUN_00729b7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f15dc` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1687` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761a48` | FUN_00761a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761ae2` | FUN_00761a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761b8f` | FUN_00761b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749362` | FUN_00749330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d850c` | FUN_005d84c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d85a5` | FUN_005d8590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732a7c` | FUN_00732a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7332c4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7332d0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7336f9` | FUN_007336f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733fd0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733fe7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734999` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734f0c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8142c4` | FUN_00814270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81439a` | FUN_00814270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8143a2` | FUN_00814270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814a67` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814b47` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d720` | FUN_0054d696 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5470d2` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1c77` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1e80` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b913` | FUN_0067b7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b947` | FUN_0067b7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2220` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af2d7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b59a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f01dc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2353` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7333b4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7333c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73349f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7334b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7340db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7340e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73419b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7341a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734290` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7342a7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7343c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7343d7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7335bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733686` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1338` | FUN_005b11c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73316e` | FUN_00733160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7504d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750b69` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8f3a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760e93` | FUN_00760df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
