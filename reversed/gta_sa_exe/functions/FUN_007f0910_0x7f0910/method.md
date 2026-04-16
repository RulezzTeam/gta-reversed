# Function: `FUN_007f0910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f0910` |
| **Signature** | `undefined FUN_007f0910(void)` |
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
    BB0["Block 0\n0x7f0910\n0x7f0922"]
    BB1["Block 1\n0x7f0924\n0x7f0976"]
    BB2["Block 2\n0x7f0977\n0x7f098c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f0910 | 0x7f0922 | 0 | 2 |
| 1 | 0x7f0924 | 0x7f0976 | 1 | 1 |
| 2 | 0x7f0977 | 0x7f098c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f0910["FUN_007f0910"]
    FUN_0050afa0_caller["FUN_0050afa0"]
    FUN_0050afa0_caller --> FUN_007f0910
    FUN_00749dc0_caller["FUN_00749dc0"]
    FUN_00749dc0_caller --> FUN_007f0910
    FUN_0074bcc0_caller["FUN_0074bcc0"]
    FUN_0074bcc0_caller --> FUN_007f0910
    FUN_0074a310_caller["FUN_0074a310"]
    FUN_0074a310_caller --> FUN_007f0910
    FUN_00751300_caller["FUN_00751300"]
    FUN_00751300_caller --> FUN_007f0910
    FUN_0045d060_caller["FUN_0045d060"]
    FUN_0045d060_caller --> FUN_007f0910
    FUN_007223d0_caller["FUN_007223d0"]
    FUN_007223d0_caller --> FUN_007f0910
    FUN_004c8e60_caller["FUN_004c8e60"]
    FUN_004c8e60_caller --> FUN_007f0910
    FUN_004d34f0_caller["FUN_004d34f0"]
    FUN_004d34f0_caller --> FUN_007f0910
    FUN_00705590_caller["FUN_00705590"]
    FUN_00705590_caller --> FUN_007f0910
    FUN_00749e60_caller["FUN_00749e60"]
    FUN_00749e60_caller --> FUN_007f0910
    FUN_007c51d0_caller["FUN_007c51d0"]
    FUN_007c51d0_caller --> FUN_007f0910
    FUN_00533790_caller["FUN_00533790"]
    FUN_00533790_caller --> FUN_007f0910
    FUN_0074b060_caller["FUN_0074b060"]
    FUN_0074b060_caller --> FUN_007f0910
    FUN_00749520_caller["FUN_00749520"]
    FUN_00749520_caller --> FUN_007f0910
    FUN_007ee1d0_caller["FUN_007ee1d0"]
    FUN_007ee1d0_caller --> FUN_007f0910
    FUN_007ee3a0_caller["FUN_007ee3a0"]
    FUN_007ee3a0_caller --> FUN_007f0910
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0050afa0` | `—` | `0x50afa0` |
| `FUN_00749dc0` | `—` | `0x749dc0` |
| `FUN_0074bcc0` | `—` | `0x74bcc0` |
| `FUN_0074a310` | `—` | `0x74a310` |
| `FUN_00751300` | `—` | `0x751300` |
| `FUN_0045d060` | `—` | `0x45d060` |
| `FUN_007223d0` | `—` | `0x7223d0` |
| `FUN_004c8e60` | `—` | `0x4c8e60` |
| `FUN_004d34f0` | `—` | `0x4d34f0` |
| `FUN_00705590` | `—` | `0x705590` |
| `FUN_00749e60` | `—` | `0x749e60` |
| `FUN_007c51d0` | `—` | `0x7c51d0` |
| `FUN_00533790` | `—` | `0x533790` |
| `FUN_0074b060` | `—` | `0x74b060` |
| `FUN_00749520` | `—` | `0x749520` |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` |
| `FUN_007ee3a0` | `—` | `0x7ee3a0` |
| `FUN_00804ef0` | `—` | `0x804ef0` |
| `FUN_007496a0` | `—` | `0x7496a0` |
| `FUN_0067f6a0` | `—` | `0x67f6a0` |
| `FUN_004c8900` | `—` | `0x4c8900` |
| `FUN_00534e90` | `—` | `0x534e90` |
| `FUN_00735840` | `—` | `0x735840` |
| `FUN_00533170` | `—` | `0x533170` |
| `FUN_00705520` | `—` | `0x705520` |
| `FUN_00535fa0` | `—` | `0x535fa0` |
| `FUN_00732f30` | `—` | `0x732f30` |
| `FUN_0045d760` | `—` | `0x45d760` |
| `FUN_00751910` | `—` | `0x751910` |
| `FUN_00619780` | `—` | `0x619780` |
| `FUN_007211f0` | `—` | `0x7211f0` |
| `FUN_00750f20` | `—` | `0x750f20` |
| `FUN_00532b00` | `—` | `0x532b00` |
| `FUN_00532db0` | `—` | `0x532db0` |
| `FUN_00751a70` | `—` | `0x751a70` |
| `FUN_00749d40` | `—` | `0x749d40` |
| `FUN_007ee2a0` | `—` | `0x7ee2a0` |
| `FUN_007ee410` | `—` | `0x7ee410` |
| `FUN_007227b0` | `—` | `0x7227b0` |
| `FUN_007ee1a0` | `—` | `0x7ee1a0` |

## Reference Graph

**Incoming:** 56 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x532b0b` | FUN_00532b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749e10` | FUN_00749dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a381` | FUN_0074a310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804f31` | FUN_00804ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b33d` | FUN_0050afa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70557f` | FUN_00705520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749daf` | FUN_00749d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749f0f` | FUN_00749e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b192` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b224` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b2ca` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b39a` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c556f` | FUN_007c51d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5a96` | FUN_007c51d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee1f0` | FUN_007ee1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee2c0` | FUN_007ee2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee3c0` | FUN_007ee3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee444` | FUN_007ee410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee1bc` | FUN_007ee1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533955` | FUN_00533790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5361a5` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533007` | FUN_00532db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533217` | FUN_00533170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535030` | FUN_00534e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c915f` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c92e4` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8956` | FUN_004c8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3764` | FUN_004d34f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7359a5` | FUN_00735840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61980c` | FUN_00619780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705601` | FUN_00705590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7214f5` | FUN_007211f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72156c` | FUN_007211f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749591` | FUN_00749520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bd10` | FUN_0074bcc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fe77` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e790d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67f8f1` | FUN_0067f6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2d85` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2e0e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d37c` | FUN_0045d060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750f36` | FUN_00750f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751936` | FUN_00751910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751a84` | FUN_00751a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dd4d` | FUN_0045d760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7227e5` | FUN_007227b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7225d8` | FUN_007223d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73307b` | FUN_00732f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73310d` | FUN_00732f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750747` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75136d` | FUN_00751300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750cfd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7496f0` | FUN_007496a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7513a6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7513f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751436` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
