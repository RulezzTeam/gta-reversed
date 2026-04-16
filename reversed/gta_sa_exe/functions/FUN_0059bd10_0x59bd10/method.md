# Function: `FUN_0059bd10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59bd10` |
| **Signature** | `undefined FUN_0059bd10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x59bd10\n0x59bd18"]
    BB1["Block 1\n0x59bd1a\n0x59bd1f"]
    BB2["Block 2\n0x59bd21\n0x59bd27"]
    BB3["Block 3\n0x59bd2a\n0x59bd80"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59bd10 | 0x59bd18 | 0 | 2 |
| 1 | 0x59bd1a | 0x59bd1f | 1 | 2 |
| 2 | 0x59bd21 | 0x59bd27 | 1 | 1 |
| 3 | 0x59bd2a | 0x59bd80 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2a20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059bd10["FUN_0059bd10"]
    FUN_005df560_caller["FUN_005df560"]
    FUN_005df560_caller --> FUN_0059bd10
    FUN_005df910_caller["FUN_005df910"]
    FUN_005df910_caller --> FUN_0059bd10
    FUN_006cfac0_caller["FUN_006cfac0"]
    FUN_006cfac0_caller --> FUN_0059bd10
    FUN_0050c100_caller["FUN_0050c100"]
    FUN_0050c100_caller --> FUN_0059bd10
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_0059bd10
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_0059bd10
    FUN_006c94a0_caller["FUN_006c94a0"]
    FUN_006c94a0_caller --> FUN_0059bd10
    FUN_006cead0_caller["FUN_006cead0"]
    FUN_006cead0_caller --> FUN_0059bd10
    FUN_007223d0_caller["FUN_007223d0"]
    FUN_007223d0_caller --> FUN_0059bd10
    FUN_006b0a97_caller["FUN_006b0a97"]
    FUN_006b0a97_caller --> FUN_0059bd10
    FUN_006c5420_caller["FUN_006c5420"]
    FUN_006c5420_caller --> FUN_0059bd10
    FUN_007211f0_caller["FUN_007211f0"]
    FUN_007211f0_caller --> FUN_0059bd10
    FUN_0059c050_caller["FUN_0059c050"]
    FUN_0059c050_caller --> FUN_0059bd10
    FUN_005dfdf0_caller["FUN_005dfdf0"]
    FUN_005dfdf0_caller --> FUN_0059bd10
    FUN_006dbbb0_caller["FUN_006dbbb0"]
    FUN_006dbbb0_caller --> FUN_0059bd10
    FUN_006f1180_caller["FUN_006f1180"]
    FUN_006f1180_caller --> FUN_0059bd10
    FUN_006dba36_caller["FUN_006dba36"]
    FUN_006dba36_caller --> FUN_0059bd10
    FUN_007f2a20_callee["FUN_007f2a20"]
    FUN_0059bd10 -->|"call"| FUN_007f2a20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005df560` | `—` | `0x5df560` |
| `FUN_005df910` | `—` | `0x5df910` |
| `FUN_006cfac0` | `—` | `0x6cfac0` |
| `FUN_0050c100` | `—` | `0x50c100` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_006cead0` | `—` | `0x6cead0` |
| `FUN_007223d0` | `—` | `0x7223d0` |
| `FUN_006b0a97` | `—` | `0x6b0a97` |
| `FUN_006c5420` | `—` | `0x6c5420` |
| `FUN_007211f0` | `—` | `0x7211f0` |
| `FUN_0059c050` | `—` | `0x59c050` |
| `FUN_005dfdf0` | `—` | `0x5dfdf0` |
| `FUN_006dbbb0` | `—` | `0x6dbbb0` |
| `FUN_006f1180` | `—` | `0x6f1180` |
| `FUN_006dba36` | `—` | `0x6dba36` |
| `FUN_006b7f90` | `—` | `0x6b7f90` |
| `FUN_006a3060` | `—` | `0x6a3060` |
| `FUN_006c0810` | `—` | `0x6c0810` |
| `FUN_00722230` | `—` | `0x722230` |
| `FUN_006aa296` | `—` | `0x6aa296` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2a20` | `—` | `0x7f2a20` | `0x59bd22` | No | No |  |

## Reference Graph

**Incoming:** 64 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50c119` | FUN_0050c100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfac0` | FUN_005df910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7222d3` | FUN_00722230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfe79` | FUN_005dfdf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59c066` | FUN_0059c050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1257` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df740` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df767` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3102` | FUN_006a3060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a313d` | FUN_006a3060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3177` | FUN_006a3060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a31b1` | FUN_006a3060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a31f7` | FUN_006a3060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3231` | FUN_006a3060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd906` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bda6f` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdb3f` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdba8` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdc7d` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdcb2` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdd51` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0db8` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0f12` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0fe2` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c104b` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1128` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1246` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1305` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1374` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c13e3` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c56fc` | FUN_006c5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5769` | FUN_006c5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c57d6` | FUN_006c5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5843` | FUN_006c5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c970d` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9801` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c98bb` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9a41` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9b48` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9c38` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca32f` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dba76` | FUN_006dba36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ceb82` | FUN_006cead0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cec04` | FUN_006cead0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cec83` | FUN_006cead0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aae71` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aaeef` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aaf6d` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aafeb` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac120` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac346` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac69b` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac782` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac8c5` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acb0c` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbbf6` | FUN_006dbbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfb9a` | FUN_006cfac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f13c7` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721334` | FUN_007211f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa490` | FUN_006aa296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c505a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5314` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8010` | FUN_006b7f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722449` | FUN_007223d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
