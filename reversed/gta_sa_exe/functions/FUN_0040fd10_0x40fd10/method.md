# Function: `FUN_0040fd10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40fd10` |
| **Signature** | `undefined FUN_0040fd10(void)` |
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
    BB0["Block 0\n0x40fd10\n0x40fd44"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40fd10 | 0x40fd44 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined1 |
| parameter | param_3 | undefined1 |
| parameter | param_5 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000001c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040fd10["FUN_0040fd10"]
    FUN_0041a990_caller["FUN_0041a990"]
    FUN_0041a990_caller --> FUN_0040fd10
    FUN_00537587_caller["FUN_00537587"]
    FUN_00537587_caller --> FUN_0040fd10
    FUN_0067a890_caller["FUN_0067a890"]
    FUN_0067a890_caller --> FUN_0040fd10
    FUN_00737c87_caller["FUN_00737c87"]
    FUN_00737c87_caller --> FUN_0040fd10
    FUN_00671fe0_caller["FUN_00671fe0"]
    FUN_00671fe0_caller --> FUN_0040fd10
    FUN_0066f6c0_caller["FUN_0066f6c0"]
    FUN_0066f6c0_caller --> FUN_0040fd10
    FUN_0041ac40_caller["FUN_0041ac40"]
    FUN_0041ac40_caller --> FUN_0040fd10
    FUN_0066a320_caller["FUN_0066a320"]
    FUN_0066a320_caller --> FUN_0040fd10
    FUN_0073f486_caller["FUN_0073f486"]
    FUN_0073f486_caller --> FUN_0040fd10
    FUN_0041a820_caller["FUN_0041a820"]
    FUN_0041a820_caller --> FUN_0040fd10
    FUN_005ba8c0_caller["FUN_005ba8c0"]
    FUN_005ba8c0_caller --> FUN_0040fd10
    FUN_00606580_caller["FUN_00606580"]
    FUN_00606580_caller --> FUN_0040fd10
    FUN_00517136_caller["FUN_00517136"]
    FUN_00517136_caller --> FUN_0040fd10
    FUN_00419f07_caller["FUN_00419f07"]
    FUN_00419f07_caller --> FUN_0040fd10
    FUN_0041ab20_caller["FUN_0041ab20"]
    FUN_0041ab20_caller --> FUN_0040fd10
    FUN_0070a040_caller["FUN_0070a040"]
    FUN_0070a040_caller --> FUN_0040fd10
    FUN_00672080_caller["FUN_00672080"]
    FUN_00672080_caller --> FUN_0040fd10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041a990` | `—` | `0x41a990` |
| `FUN_00537587` | `—` | `0x537587` |
| `FUN_0067a890` | `—` | `0x67a890` |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_00671fe0` | `—` | `0x671fe0` |
| `FUN_0066f6c0` | `—` | `0x66f6c0` |
| `FUN_0041ac40` | `—` | `0x41ac40` |
| `FUN_0066a320` | `—` | `0x66a320` |
| `FUN_0073f486` | `—` | `0x73f486` |
| `FUN_0041a820` | `—` | `0x41a820` |
| `FUN_005ba8c0` | `—` | `0x5ba8c0` |
| `FUN_00606580` | `—` | `0x606580` |
| `FUN_00517136` | `—` | `0x517136` |
| `FUN_00419f07` | `—` | `0x419f07` |
| `FUN_0041ab20` | `—` | `0x41ab20` |
| `FUN_0070a040` | `—` | `0x70a040` |
| `FUN_00672080` | `—` | `0x672080` |
| `FUN_006a3060` | `—` | `0x6a3060` |
| `FUN_005f3c20` | `—` | `0x5f3c20` |
| `FUN_0061d5f0` | `—` | `0x61d5f0` |
| `FUN_0051a5d0` | `—` | `0x51a5d0` |
| `FUN_006cd090` | `—` | `0x6cd090` |
| `FUN_00567750` | `—` | `0x567750` |
| `FUN_006e2e50` | `—` | `0x6e2e50` |

## Reference Graph

**Incoming:** 124 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51a620` | FUN_0051a5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a634` | FUN_0051a5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ace4` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a90e` | FUN_0041a820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a030` | FUN_00419f07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a067` | FUN_00419f07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41aaa9` | FUN_0041a990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41abc8` | FUN_0041ab20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53766e` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517319` | FUN_00517136 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bab8c` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5babba` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5babe8` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bacf6` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bad24` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bad52` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bad88` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5badbe` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5badf4` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bae2a` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bae5f` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bae94` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bafa5` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bafd6` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb007` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb0b6` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb0e7` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb118` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb149` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb1f8` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb229` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb25a` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb28b` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb33a` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb36b` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb39c` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb3cd` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb480` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb4b1` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb4e2` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb513` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb5c2` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb5ef` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb696` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb6c3` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb76e` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb79b` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3dbc` | FUN_005f3c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a8d6` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a908` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a93a` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a96c` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a99e` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a9d0` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67aa02` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67aa37` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67aa6c` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67aaa1` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67aad6` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ab0b` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ab40` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ab75` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67abaa` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67abdf` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ac14` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ac49` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ac7e` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67acb3` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ace8` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ad1d` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67adcf` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ae01` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ae33` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ae65` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ae93` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67aec1` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67aeef` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67afa5` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67afd7` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b009` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b03b` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b06d` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b09b` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b151` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b183` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b1b5` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b1e7` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b219` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b24b` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b27d` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b2b2` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b2e7` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b31c` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b351` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b386` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b3bb` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b3f0` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b425` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b45a` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567c6b` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f5ac` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f698` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738447` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738496` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6066c4` | FUN_00606580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d64a` | FUN_0061d5f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3129` | FUN_006a3060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3163` | FUN_006a3060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a319d` | FUN_006a3060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a31d7` | FUN_006a3060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a321d` | FUN_006a3060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3257` | FUN_006a3060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a2c8` | FUN_0070a040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b68f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65853a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6585db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6720c6` | FUN_00672080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a797` | FUN_0066a320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x672020` | FUN_00671fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66fcb7` | FUN_0066f6c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b68ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b692f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2f62` | FUN_006e2e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd26b` | FUN_006cd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
