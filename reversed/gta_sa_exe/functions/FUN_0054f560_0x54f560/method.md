# Function: `FUN_0054f560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54f560` |
| **Signature** | `undefined FUN_0054f560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x54f560\n0x54f568"]
    BB1["Block 1\n0x54f56a\n0x54f574"]
    BB2["Block 2\n0x54f5ae\n0x54f5c8"]
    BB3["Block 3\n0x54f5cb\n0x54f5cc"]
    BB4["Block 4\n0x54f576\n0x54f5ad"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54f560 | 0x54f568 | 0 | 2 |
| 1 | 0x54f56a | 0x54f574 | 1 | 2 |
| 2 | 0x54f5ae | 0x54f5c8 | 1 | 1 |
| 3 | 0x54f5cb | 0x54f5cc | 2 | 0 |
| 4 | 0x54f576 | 0x54f5ad | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000004c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000058, 4) |
| global_write | addr: (unique, 0x1000005c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x54f3b0, 8) |
| call_arg | callee: (ram, 0x54e9d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0054f560["FUN_0054f560"]
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_0054f560
    FUN_0071bc40_caller["FUN_0071bc40"]
    FUN_0071bc40_caller --> FUN_0054f560
    FUN_006575f0_caller["FUN_006575f0"]
    FUN_006575f0_caller --> FUN_0054f560
    FUN_00628350_caller["FUN_00628350"]
    FUN_00628350_caller --> FUN_0054f560
    FUN_00598a60_caller["FUN_00598a60"]
    FUN_00598a60_caller --> FUN_0054f560
    FUN_00448d30_caller["FUN_00448d30"]
    FUN_00448d30_caller --> FUN_0054f560
    FUN_00615970_caller["FUN_00615970"]
    FUN_00615970_caller --> FUN_0054f560
    FUN_0073c710_caller["FUN_0073c710"]
    FUN_0073c710_caller --> FUN_0054f560
    FUN_0054cff0_caller["FUN_0054cff0"]
    FUN_0054cff0_caller --> FUN_0054f560
    FUN_00538090_caller["FUN_00538090"]
    FUN_00538090_caller --> FUN_0054f560
    FUN_00533ed0_caller["FUN_00533ed0"]
    FUN_00533ed0_caller --> FUN_0054f560
    FUN_00453370_caller["FUN_00453370"]
    FUN_00453370_caller --> FUN_0054f560
    FUN_005442f0_caller["FUN_005442f0"]
    FUN_005442f0_caller --> FUN_0054f560
    FUN_006240b0_caller["FUN_006240b0"]
    FUN_006240b0_caller --> FUN_0054f560
    FUN_00658020_caller["FUN_00658020"]
    FUN_00658020_caller --> FUN_0054f560
    FUN_0065f780_caller["FUN_0065f780"]
    FUN_0065f780_caller --> FUN_0054f560
    FUN_005dc8b0_caller["FUN_005dc8b0"]
    FUN_005dc8b0_caller --> FUN_0054f560
    FUN_0054f3b0_callee["FUN_0054f3b0"]
    FUN_0054f560 -->|"call"| FUN_0054f3b0_callee
    FUN_0054e9d0_callee["FUN_0054e9d0"]
    FUN_0054f560 -->|"call"| FUN_0054e9d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00742300` | `—` | `0x742300` |
| `FUN_0071bc40` | `—` | `0x71bc40` |
| `FUN_006575f0` | `—` | `0x6575f0` |
| `FUN_00628350` | `—` | `0x628350` |
| `FUN_00598a60` | `—` | `0x598a60` |
| `FUN_00448d30` | `—` | `0x448d30` |
| `FUN_00615970` | `—` | `0x615970` |
| `FUN_0073c710` | `—` | `0x73c710` |
| `FUN_0054cff0` | `—` | `0x54cff0` |
| `FUN_00538090` | `—` | `0x538090` |
| `FUN_00533ed0` | `—` | `0x533ed0` |
| `FUN_00453370` | `—` | `0x453370` |
| `FUN_005442f0` | `—` | `0x5442f0` |
| `FUN_006240b0` | `—` | `0x6240b0` |
| `FUN_00658020` | `—` | `0x658020` |
| `FUN_0065f780` | `—` | `0x65f780` |
| `FUN_005dc8b0` | `—` | `0x5dc8b0` |
| `FUN_0070fae0` | `—` | `0x70fae0` |
| `FUN_006123a0` | `—` | `0x6123a0` |
| `FUN_0070a630` | `—` | `0x70a630` |
| `FUN_004a0de0` | `—` | `0x4a0de0` |
| `FUN_00594e90` | `—` | `0x594e90` |
| `FUN_005a1df0` | `—` | `0x5a1df0` |
| `FUN_004560e0` | `—` | `0x4560e0` |
| `FUN_00699120` | `—` | `0x699120` |
| `FUN_00419f07` | `—` | `0x419f07` |
| `FUN_005f1fa6` | `—` | `0x5f1fa6` |
| `FUN_005e7ec0` | `—` | `0x5e7ec0` |
| `FUN_00520690` | `—` | `0x520690` |
| `FUN_00741367` | `—` | `0x741367` |
| `FUN_005965e0` | `—` | `0x5965e0` |
| `FUN_005dcd80` | `—` | `0x5dcd80` |
| `FUN_0067fd36` | `—` | `0x67fd36` |
| `FUN_006fc180` | `—` | `0x6fc180` |
| `FUN_007086b0` | `—` | `0x7086b0` |
| `FUN_0051b126` | `—` | `0x51b126` |
| `FUN_0056498c` | `—` | `0x56498c` |
| `FUN_005f2f00` | `—` | `0x5f2f00` |
| `FUN_00533380` | `—` | `0x533380` |
| `FUN_005f3dd0` | `—` | `0x5f3dd0` |
| `FUN_0054d696` | `—` | `0x54d696` |
| `FUN_00583670` | `—` | `0x583670` |
| `FUN_005161a0` | `—` | `0x5161a0` |
| `FUN_0071fae0` | `—` | `0x71fae0` |
| `FUN_00520190` | `—` | `0x520190` |
| `FUN_00422b20` | `—` | `0x422b20` |
| `FUN_00598690` | `—` | `0x598690` |
| `FUN_0042a750` | `—` | `0x42a750` |
| `FUN_00453060` | `—` | `0x453060` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `FUN_00519250` | `—` | `0x519250` |
| `FUN_00426bc0` | `—` | `0x426bc0` |
| `FUN_0049d520` | `—` | `0x49d520` |
| `FUN_005105c0` | `—` | `0x5105c0` |
| `FUN_0067a390` | `—` | `0x67a390` |
| `FUN_00566147` | `—` | `0x566147` |
| `FUN_0073cdc0` | `—` | `0x73cdc0` |
| `FUN_00593bf0` | `—` | `0x593bf0` |
| `FUN_0056f4e0` | `—` | `0x56f4e0` |
| `FUN_0070c768` | `—` | `0x70c768` |
| `FUN_0073d1e6` | `—` | `0x73d1e6` |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_005ea390` | `—` | `0x5ea390` |
| `FUN_00486b00` | `—` | `0x486b00` |
| `FUN_00493e30` | `—` | `0x493e30` |
| `FUN_005e2530` | `—` | `0x5e2530` |
| `FUN_00455e20` | `—` | `0x455e20` |
| `FUN_004479f0` | `—` | `0x4479f0` |
| `FUN_00710310` | `—` | `0x710310` |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_006803a0` | `—` | `0x6803a0` |
| `FUN_006997e0` | `—` | `0x6997e0` |
| `FUN_0049dab0` | `—` | `0x49dab0` |
| `FUN_0070a040` | `—` | `0x70a040` |
| `FUN_004181b0` | `—` | `0x4181b0` |
| `FUN_006faec0` | `—` | `0x6faec0` |
| `FUN_00454e80` | `—` | `0x454e80` |
| `FUN_0054f610` | `—` | `0x54f610` |
| `FUN_00565b70` | `—` | `0x565b70` |
| `FUN_00566ee0` | `—` | `0x566ee0` |
| `FUN_00595380` | `—` | `0x595380` |
| `FUN_00520e65` | `—` | `0x520e65` |
| `FUN_00455720` | `—` | `0x455720` |
| `FUN_0067de15` | `—` | `0x67de15` |
| `FUN_0070a470` | `—` | `0x70a470` |
| `FUN_00627cc0` | `—` | `0x627cc0` |
| `FUN_005dfdf0` | `—` | `0x5dfdf0` |
| `FUN_00627600` | `—` | `0x627600` |
| `FUN_00449050` | `—` | `0x449050` |
| `FUN_0051b850` | `—` | `0x51b850` |
| `FUN_006fc7a0` | `—` | `0x6fc7a0` |
| `FUN_005632b0` | `—` | `0x5632b0` |
| `FUN_00411990` | `—` | `0x411990` |
| `FUN_006fb630` | `—` | `0x6fb630` |
| `FUN_0050a4f0` | `—` | `0x50a4f0` |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_00512110` | `—` | `0x512110` |
| `FUN_0042d0e0` | `—` | `0x42d0e0` |
| `FUN_00532db0` | `—` | `0x532db0` |
| `FUN_0062823a` | `—` | `0x62823a` |
| `FUN_0050eb70` | `—` | `0x50eb70` |
| `FUN_00517ea0` | `—` | `0x517ea0` |
| `FUN_00512b10` | `—` | `0x512b10` |
| `FUN_005edfb7` | `—` | `0x5edfb7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f3b0` | `—` | `0x54f3b0` | `0x54f5b6` | No | No |  |
| `FUN_0054e9d0` | `—` | `0x54e9d0` | `0x54f5c0` | No | No |  |

## Reference Graph

**Incoming:** 336 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5382cf` | FUN_00538090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538374` | FUN_00538090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538395` | FUN_00538090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486bff` | FUN_00486b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486c1c` | FUN_00486b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5270d7` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527106` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52713f` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52715e` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5271a9` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5271cf` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5276b6` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5276e5` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52771e` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52773d` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5207d2` | FUN_00520690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52094f` | FUN_00520690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520a3f` | FUN_00520690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520aa2` | FUN_00520690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5202a1` | FUN_00520190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4182b2` | FUN_004181b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419f63` | FUN_00419f07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520f5f` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521072` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521098` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5210ca` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521355` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5213c6` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52140b` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41199a` | FUN_00411990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5632fe` | FUN_005632b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5649cc` | FUN_0056498c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5671a6` | FUN_00566ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5672aa` | FUN_00566ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567340` | FUN_00566ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56737f` | FUN_00566ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54f674` | FUN_0054f610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533efc` | FUN_00533ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1e4d` | FUN_005a1df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612660` | FUN_006123a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61267d` | FUN_006123a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56631a` | FUN_00566147 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b2ec` | FUN_0051b126 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51bb0c` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51bb8c` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51bc2a` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51bc8e` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51bdda` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51be3e` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a519` | FUN_0067a390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f200a` | FUN_005f1fa6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5287` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5564` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51106e` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5110a1` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5110e2` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511235` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51128a` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51164d` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51167d` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5116b5` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5116e4` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511715` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511743` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfeb8` | FUN_005dfdf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44907b` | FUN_00449050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51215a` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512247` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512295` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512304` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51233b` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51237d` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51266a` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512736` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68040a` | FUN_006803a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5180ad` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68012f` | FUN_0067fd36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519379` | FUN_00519250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5194f5` | FUN_00519250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e04f` | FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a51d` | FUN_0050a4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627e7f` | FUN_00627cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6282c3` | FUN_0062823a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742380` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ed4a` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50edb1` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512b44` | FUN_00512b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512bce` | FUN_00512b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bdf8` | FUN_0071bc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71be49` | FUN_0071bc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516216` | FUN_005161a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5162d7` | FUN_005161a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7407e1` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740a0a` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740a82` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741061` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ca64` | FUN_0073c710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ce96` | FUN_0073cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ceb9` | FUN_0073cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ceda` | FUN_0073cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cefd` | FUN_0073cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cf1e` | FUN_0073cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cf41` | FUN_0073cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cf62` | FUN_0073cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cf81` | FUN_0073cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cfda` | FUN_0073cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cff9` | FUN_0073cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7413a4` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741404` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741482` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741515` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74154f` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74168c` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74194d` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740e00` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0e98` | FUN_004a0de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454ec4` | FUN_00454e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454ee5` | FUN_00454e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454f07` | FUN_00454e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454f25` | FUN_00454e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454f4b` | FUN_00454e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454f6d` | FUN_00454e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454f8b` | FUN_00454e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454fa9` | FUN_00454e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454fc7` | FUN_00454e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455cf7` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455d18` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455d3a` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455d58` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455d7e` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455da0` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455dbe` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455ddc` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455dfa` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455fa4` | FUN_00455e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455fc5` | FUN_00455e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455fe7` | FUN_00455e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456005` | FUN_00455e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45602b` | FUN_00455e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45604d` | FUN_00455e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45606b` | FUN_00455e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456089` | FUN_00455e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4560a7` | FUN_00455e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456264` | FUN_004560e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456285` | FUN_004560e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4562a7` | FUN_004560e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4562c5` | FUN_004560e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4562eb` | FUN_004560e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45630d` | FUN_004560e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45632b` | FUN_004560e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456349` | FUN_004560e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456367` | FUN_004560e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49dad2` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49db91` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49dc2e` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49dd75` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49dd8f` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e24d` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e27f` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e2b1` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e2e3` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e411` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e467` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e499` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e4cb` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49d52f` | FUN_0049d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49d549` | FUN_0049d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532e9e` | FUN_00532db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532ec1` | FUN_00532db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532ee5` | FUN_00532db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532f09` | FUN_00532db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532f2d` | FUN_00532db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532f51` | FUN_00532db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532f75` | FUN_00532db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532f99` | FUN_00532db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532fbd` | FUN_00532db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc197` | FUN_006fc180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcdd8` | FUN_006fc7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a4f2` | FUN_0070a470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70871f` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70873d` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708770` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70878c` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7087c0` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7087dc` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70880f` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70882b` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70888c` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7088a8` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7088d5` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7088ef` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709810` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70982c` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709864` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709880` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c794` | FUN_0070c768 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c7ef` | FUN_0070c768 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c80b` | FUN_0070c768 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c83c` | FUN_0070c768 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c856` | FUN_0070c768 | — | UNCONDITIONAL_CALL | Yes | Yes |
