# Function: `FUN_0059c730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59c730` |
| **Signature** | `undefined FUN_0059c730(void)` |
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
    BB0["Block 0\n0x59c730\n0x59c78a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59c730 | 0x59c78a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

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
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059c730["FUN_0059c730"]
    FUN_006d73b0_caller["FUN_006d73b0"]
    FUN_006d73b0_caller --> FUN_0059c730
    FUN_00542a50_caller["FUN_00542a50"]
    FUN_00542a50_caller --> FUN_0059c730
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_0059c730
    FUN_0045d060_caller["FUN_0045d060"]
    FUN_0045d060_caller --> FUN_0059c730
    FUN_00513e4d_caller["FUN_00513e4d"]
    FUN_00513e4d_caller --> FUN_0059c730
    FUN_0073c710_caller["FUN_0073c710"]
    FUN_0073c710_caller --> FUN_0059c730
    FUN_00543890_caller["FUN_00543890"]
    FUN_00543890_caller --> FUN_0059c730
    FUN_006e0e20_caller["FUN_006e0e20"]
    FUN_006e0e20_caller --> FUN_0059c730
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_0059c730
    FUN_0071e5d0_caller["FUN_0071e5d0"]
    FUN_0071e5d0_caller --> FUN_0059c730
    FUN_00414d70_caller["FUN_00414d70"]
    FUN_00414d70_caller --> FUN_0059c730
    FUN_00525e50_caller["FUN_00525e50"]
    FUN_00525e50_caller --> FUN_0059c730
    FUN_00416ba0_caller["FUN_00416ba0"]
    FUN_00416ba0_caller --> FUN_0059c730
    FUN_00737c87_caller["FUN_00737c87"]
    FUN_00737c87_caller --> FUN_0059c730
    FUN_005dc210_caller["FUN_005dc210"]
    FUN_005dc210_caller --> FUN_0059c730
    FUN_0059f200_caller["FUN_0059f200"]
    FUN_0059f200_caller --> FUN_0059c730
    FUN_00519810_caller["FUN_00519810"]
    FUN_00519810_caller --> FUN_0059c730
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d73b0` | `—` | `0x6d73b0` |
| `FUN_00542a50` | `—` | `0x542a50` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_0045d060` | `—` | `0x45d060` |
| `FUN_00513e4d` | `—` | `0x513e4d` |
| `FUN_0073c710` | `—` | `0x73c710` |
| `FUN_00543890` | `—` | `0x543890` |
| `FUN_006e0e20` | `—` | `0x6e0e20` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_0071e5d0` | `—` | `0x71e5d0` |
| `FUN_00414d70` | `—` | `0x414d70` |
| `FUN_00525e50` | `—` | `0x525e50` |
| `FUN_00416ba0` | `—` | `0x416ba0` |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_005dc210` | `—` | `0x5dc210` |
| `FUN_0059f200` | `—` | `0x59f200` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_00512ef0` | `—` | `0x512ef0` |
| `FUN_006beeb0` | `—` | `0x6beeb0` |
| `FUN_00728da0` | `—` | `0x728da0` |
| `FUN_006afb10` | `—` | `0x6afb10` |
| `FUN_004479f0` | `—` | `0x4479f0` |
| `FUN_00545999` | `—` | `0x545999` |
| `FUN_006e0050` | `—` | `0x6e0050` |
| `FUN_0050dd70` | `—` | `0x50dd70` |
| `FUN_00544d50` | `—` | `0x544d50` |
| `FUN_007211f0` | `—` | `0x7211f0` |
| `FUN_006c58e0` | `—` | `0x6c58e0` |
| `FUN_006bf230` | `—` | `0x6bf230` |
| `FUN_0059b9f0` | `—` | `0x59b9f0` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_005a3850` | `—` | `0x5a3850` |
| `FUN_00656f80` | `—` | `0x656f80` |
| `FUN_00518500` | `—` | `0x518500` |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_006f4047` | `—` | `0x6f4047` |
| `FUN_0071aa10` | `—` | `0x71aa10` |
| `FUN_0052b730` | `—` | `0x52b730` |
| `FUN_0070bda0` | `—` | `0x70bda0` |
| `FUN_0051d470` | `—` | `0x51d470` |
| `FUN_006f49a0` | `—` | `0x6f49a0` |
| `FUN_00516560` | `—` | `0x516560` |
| `FUN_006a4ec9` | `—` | `0x6a4ec9` |
| `FUN_00723c10` | `—` | `0x723c10` |
| `FUN_007354e0` | `—` | `0x7354e0` |
| `FUN_00520e65` | `—` | `0x520e65` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |
| `FUN_00542ce0` | `—` | `0x542ce0` |
| `FUN_007223d0` | `—` | `0x7223d0` |
| `FUN_00738b20` | `—` | `0x738b20` |
| `FUN_00514030` | `—` | `0x514030` |
| `FUN_00411660` | `—` | `0x411660` |
| `FUN_00459960` | `—` | `0x459960` |
| `FUN_005454c0` | `—` | `0x5454c0` |
| `FUN_006d6c00` | `—` | `0x6d6c00` |
| `FUN_006af426` | `—` | `0x6af426` |
| `FUN_00542b50` | `—` | `0x542b50` |
| `FUN_005435c0` | `—` | `0x5435c0` |
| `FUN_0054324d` | `—` | `0x54324d` |
| `FUN_00542e20` | `—` | `0x542e20` |
| `FUN_00513510` | `—` | `0x513510` |
| `FUN_0071c2b0` | `—` | `0x71c2b0` |
| `FUN_006e81e0` | `—` | `0x6e81e0` |
| `FUN_0050d7a0` | `—` | `0x50d7a0` |
| `FUN_006f4540` | `—` | `0x6f4540` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_0042dab0` | `—` | `0x42dab0` |
| `FUN_0071b626` | `—` | `0x71b626` |
| `FUN_0050e760` | `—` | `0x50e760` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `FUN_00519250` | `—` | `0x519250` |
| `FUN_00516010` | `—` | `0x516010` |
| `FUN_0051497d` | `—` | `0x51497d` |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `FUN_0045d760` | `—` | `0x45d760` |
| `FUN_00543e90` | `—` | `0x543e90` |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_00512110` | `—` | `0x512110` |
| `FUN_00517500` | `—` | `0x517500` |
| `FUN_00532db0` | `—` | `0x532db0` |
| `FUN_006dfc5d` | `—` | `0x6dfc5d` |
| `FUN_0042ec90` | `—` | `0x42ec90` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_004165b6` | `—` | `0x4165b6` |
| `FUN_00515d80` | `—` | `0x515d80` |
| `FUN_00723150` | `—` | `0x723150` |
| `FUN_005e1b10` | `—` | `0x5e1b10` |
| `FUN_00517ea0` | `—` | `0x517ea0` |
| `FUN_00512b10` | `—` | `0x512b10` |
| `FUN_00509ce0` | `—` | `0x509ce0` |
| `FUN_005b25f0` | `—` | `0x5b25f0` |

## Reference Graph

**Incoming:** 204 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41179a` | FUN_00411660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4167b1` | FUN_004165b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416d57` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bf71` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bfe8` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c29a` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c311` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c4aa` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c4cd` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c6c7` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c6fe` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c747` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516a12` | FUN_00516560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516a2e` | FUN_00516560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516a81` | FUN_00516560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516ab1` | FUN_00516560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509d62` | FUN_00509ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509d92` | FUN_00509ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521450` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521470` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f22b` | FUN_0059f200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f291` | FUN_0059f200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af7ea` | FUN_006af426 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf162` | FUN_006beeb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8342` | FUN_006e81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8434` | FUN_006e81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50de18` | FUN_0050dd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50de34` | FUN_0050dd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50de87` | FUN_0050dd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50deb7` | FUN_0050dd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50df9e` | FUN_0050dd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50dfce` | FUN_0050dd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e021` | FUN_0050dd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e051` | FUN_0050dd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d7d6` | FUN_0050d7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ba81` | FUN_0059b9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e8cd` | FUN_0050e760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e8f4` | FUN_0050e760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e973` | FUN_0050e760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e9af` | FUN_0050e760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ea72` | FUN_0050e760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50eaae` | FUN_0050e760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521872` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521daf` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512416` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512446` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5126d3` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512880` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5128b0` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d571` | FUN_0051d470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d593` | FUN_0051d470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51760e` | FUN_00517500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51762a` | FUN_00517500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51478d` | FUN_00514030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51824c` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5183b3` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5183e3` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2a39` | FUN_005b25f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2a5d` | FUN_005b25f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51939d` | FUN_00519250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51941a` | FUN_00519250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519519` | FUN_00519250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519793` | FUN_00519250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526658` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526674` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a21f` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514a86` | FUN_0051497d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513f23` | FUN_00513e4d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513a37` | FUN_00513510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513a59` | FUN_00513510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5187f9` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518815` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518d3b` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518f66` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5191df` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5191fb` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51315d` | FUN_00512ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513179` | FUN_00512ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515e0a` | FUN_00515d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512ce2` | FUN_00512b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512d12` | FUN_00512b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543a7a` | FUN_00543890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542c95` | FUN_00542b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542d81` | FUN_00542ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54376f` | FUN_005435c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544fc1` | FUN_00544d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545413` | FUN_00544d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5456f0` | FUN_005454c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54589b` | FUN_005454c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543359` | FUN_0054324d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545d6c` | FUN_00545999 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54608e` | FUN_00545999 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54642f` | FUN_00545999 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5464d3` | FUN_00545999 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548cf4` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549418` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549450` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54980b` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549843` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549d06` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549d3e` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549dce` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549e06` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542e73` | FUN_00542e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542eae` | FUN_00542e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542eff` | FUN_00542e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542f8f` | FUN_00542e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a627` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54adde` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b108` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b541` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b5d0` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542afc` | FUN_00542a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf25f` | FUN_006bf230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf275` | FUN_006bf230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b8e8` | FUN_0071b626 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5160f7` | FUN_00516010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74003d` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740074` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7400c2` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7404d5` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74050c` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74055a` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cac1` | FUN_0073c710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cae7` | FUN_0073c710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c402` | FUN_0071c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c43e` | FUN_0071c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738181` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738223` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532e45` | FUN_00532db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532e79` | FUN_00532db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4599f3` | FUN_00459960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1c65` | FUN_005e1b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61563c` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615661` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656ffb` | FUN_00656f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5382` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5822` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d72b1` | FUN_006d6c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb911` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb9ff` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bad5c` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb0e5` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb688` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb936` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc87f` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543fec` | FUN_00543e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7923` | FUN_006d73b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c17a` | FUN_0070bda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4a2b` | FUN_006f49a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f40a0` | FUN_006f4047 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f422a` | FUN_006f4047 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4290` | FUN_006f4047 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f459f` | FUN_006f4540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f46c1` | FUN_006f4540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f46de` | FUN_006f4540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcbe0` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dff9f` | FUN_006dfc5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0354` | FUN_006e0050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f844` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7213bc` | FUN_007211f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7213f3` | FUN_007211f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7231ec` | FUN_00723150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723214` | FUN_00723150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525159` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52517b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728f6d` | FUN_00728da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a20e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1058` | FUN_006e0e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b053d` | FUN_006afb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0634` | FUN_006afb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4b98` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4c89` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db5fd` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9468` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f949f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42f202` | FUN_0042ec90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42f2ff` | FUN_0042ec90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x414dfd` | FUN_00414d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d944c` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3969` | FUN_005a3850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a35c5` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a35e8` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc25c` | FUN_005dc210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472498` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f600` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f649` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42dbfb` | FUN_0042dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d137` | FUN_0045d060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d16b` | FUN_0045d060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dc0a` | FUN_0045d760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dc3e` | FUN_0045d760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447a91` | FUN_004479f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5b78` | FUN_006c58e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5ba1` | FUN_006c58e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71aaba` | FUN_0071aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71aae5` | FUN_0071aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ab24` | FUN_0071aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723d58` | FUN_00723c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7224d5` | FUN_007223d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
