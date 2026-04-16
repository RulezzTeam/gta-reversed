# Function: `FUN_0059bcf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59bcf0` |
| **Signature** | `undefined FUN_0059bcf0(void)` |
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
    BB0["Block 0\n0x59bcf0\n0x59bd05"]
    BB1["Block 1\n0x59bd07\n0x59bd07"]
    BB2["Block 2\n0x59bd09\n0x59bd0b"]
    BB3["Block 3\n0x59bd07\n0x59bd07"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59bcf0 | 0x59bd05 | 0 | 1 |
| 1 | 0x59bd07 | 0x59bd07 | 2 | 2 |
| 2 | 0x59bd09 | 0x59bd0b | 1 | 0 |
| 3 | 0x59bd07 | 0x59bd07 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 4 |
| `param_1` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059bcf0["FUN_0059bcf0"]
    FUN_00459b30_caller["FUN_00459b30"]
    FUN_00459b30_caller --> FUN_0059bcf0
    FUN_005df910_caller["FUN_005df910"]
    FUN_005df910_caller --> FUN_0059bcf0
    FUN_006de240_caller["FUN_006de240"]
    FUN_006de240_caller --> FUN_0059bcf0
    FUN_006f4047_caller["FUN_006f4047"]
    FUN_006f4047_caller --> FUN_0059bcf0
    FUN_005a1340_caller["FUN_005a1340"]
    FUN_005a1340_caller --> FUN_0059bcf0
    FUN_006f4540_caller["FUN_006f4540"]
    FUN_006f4540_caller --> FUN_0059bcf0
    FUN_00593bf0_caller["FUN_00593bf0"]
    FUN_00593bf0_caller --> FUN_0059bcf0
    FUN_0073f486_caller["FUN_0073f486"]
    FUN_0073f486_caller --> FUN_0059bcf0
    FUN_006b6620_caller["FUN_006b6620"]
    FUN_006b6620_caller --> FUN_0059bcf0
    FUN_0054dec0_caller["FUN_0054dec0"]
    FUN_0054dec0_caller --> FUN_0059bcf0
    FUN_0045ca76_caller["FUN_0045ca76"]
    FUN_0045ca76_caller --> FUN_0059bcf0
    FUN_00650a80_caller["FUN_00650a80"]
    FUN_00650a80_caller --> FUN_0059bcf0
    FUN_00546ff6_caller["FUN_00546ff6"]
    FUN_00546ff6_caller --> FUN_0059bcf0
    FUN_0054d696_caller["FUN_0054d696"]
    FUN_0054d696_caller --> FUN_0059bcf0
    FUN_006c69c0_caller["FUN_006c69c0"]
    FUN_006c69c0_caller --> FUN_0059bcf0
    FUN_0045f59b_caller["FUN_0045f59b"]
    FUN_0045f59b_caller --> FUN_0059bcf0
    FUN_005a0d96_caller["FUN_005a0d96"]
    FUN_005a0d96_caller --> FUN_0059bcf0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00459b30` | `—` | `0x459b30` |
| `FUN_005df910` | `—` | `0x5df910` |
| `FUN_006de240` | `—` | `0x6de240` |
| `FUN_006f4047` | `—` | `0x6f4047` |
| `FUN_005a1340` | `—` | `0x5a1340` |
| `FUN_006f4540` | `—` | `0x6f4540` |
| `FUN_00593bf0` | `—` | `0x593bf0` |
| `FUN_0073f486` | `—` | `0x73f486` |
| `FUN_006b6620` | `—` | `0x6b6620` |
| `FUN_0054dec0` | `—` | `0x54dec0` |
| `FUN_0045ca76` | `—` | `0x45ca76` |
| `FUN_00650a80` | `—` | `0x650a80` |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_0054d696` | `—` | `0x54d696` |
| `FUN_006c69c0` | `—` | `0x6c69c0` |
| `FUN_0045f59b` | `—` | `0x45f59b` |
| `FUN_005a0d96` | `—` | `0x5a0d96` |
| `FUN_006a29c0` | `—` | `0x6a29c0` |
| `FUN_0065188d` | `—` | `0x65188d` |
| `FUN_006240b0` | `—` | `0x6240b0` |
| `FUN_0054db10` | `—` | `0x54db10` |
| `FUN_00557530` | `—` | `0x557530` |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5df955` | FUN_005df910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1197` | FUN_005a0d96 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a14a6` | FUN_005a1340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f79d` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651d4e` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651de7` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6521fd` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652249` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652686` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650aab` | FUN_00650a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593c4a` | FUN_00593bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459b6e` | FUN_00459b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45caff` | FUN_0045ca76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dbd4` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dee4` | FUN_0054dec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557f2d` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557f87` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6241d9` | FUN_006240b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a29e5` | FUN_006a29c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6645` | FUN_006b6620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de32d` | FUN_006de240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f410e` | FUN_006f4047 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f45ee` | FUN_006f4540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e3d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d6f6` | FUN_0054d696 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54706e` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66407a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6942ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be000` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6aa6` | FUN_006c69c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fd01` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bae5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
