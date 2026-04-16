# Function: `FUN_0061a5a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61a5a0` |
| **Signature** | `undefined FUN_0061a5a0(void)` |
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
    BB0["Block 0\n0x61a5a0\n0x61a5a6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61a5a0 | 0x61a5a6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061a5a0["FUN_0061a5a0"]
    FUN_00678bd0_caller["FUN_00678bd0"]
    FUN_00678bd0_caller --> FUN_0061a5a0
    FUN_006557a0_caller["FUN_006557a0"]
    FUN_006557a0_caller --> FUN_0061a5a0
    FUN_0062edf0_caller["FUN_0062edf0"]
    FUN_0062edf0_caller --> FUN_0061a5a0
    FUN_006682d0_caller["FUN_006682d0"]
    FUN_006682d0_caller --> FUN_0061a5a0
    FUN_0064d220_caller["FUN_0064d220"]
    FUN_0064d220_caller --> FUN_0061a5a0
    FUN_00623370_caller["FUN_00623370"]
    FUN_00623370_caller --> FUN_0061a5a0
    FUN_00670b00_caller["FUN_00670b00"]
    FUN_00670b00_caller --> FUN_0061a5a0
    FUN_006235a0_caller["FUN_006235a0"]
    FUN_006235a0_caller --> FUN_0061a5a0
    FUN_00671470_caller["FUN_00671470"]
    FUN_00671470_caller --> FUN_0061a5a0
    FUN_00678b20_caller["FUN_00678b20"]
    FUN_00678b20_caller --> FUN_0061a5a0
    FUN_00684e30_caller["FUN_00684e30"]
    FUN_00684e30_caller --> FUN_0061a5a0
    FUN_00649e00_caller["FUN_00649e00"]
    FUN_00649e00_caller --> FUN_0061a5a0
    FUN_00675ef0_caller["FUN_00675ef0"]
    FUN_00675ef0_caller --> FUN_0061a5a0
    FUN_00692910_caller["FUN_00692910"]
    FUN_00692910_caller --> FUN_0061a5a0
    FUN_00644b0d_caller["FUN_00644b0d"]
    FUN_00644b0d_caller --> FUN_0061a5a0
    FUN_006559b0_caller["FUN_006559b0"]
    FUN_006559b0_caller --> FUN_0061a5a0
    FUN_004b9d40_caller["FUN_004b9d40"]
    FUN_004b9d40_caller --> FUN_0061a5a0
    FUN_0061a500_callee["FUN_0061a500"]
    FUN_0061a5a0 -->|"call"| FUN_0061a500_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00678bd0` | `—` | `0x678bd0` |
| `FUN_006557a0` | `—` | `0x6557a0` |
| `FUN_0062edf0` | `—` | `0x62edf0` |
| `FUN_006682d0` | `—` | `0x6682d0` |
| `FUN_0064d220` | `—` | `0x64d220` |
| `FUN_00623370` | `—` | `0x623370` |
| `FUN_00670b00` | `—` | `0x670b00` |
| `FUN_006235a0` | `—` | `0x6235a0` |
| `FUN_00671470` | `—` | `0x671470` |
| `FUN_00678b20` | `—` | `0x678b20` |
| `FUN_00684e30` | `—` | `0x684e30` |
| `FUN_00649e00` | `—` | `0x649e00` |
| `FUN_00675ef0` | `—` | `0x675ef0` |
| `FUN_00692910` | `—` | `0x692910` |
| `FUN_00644b0d` | `—` | `0x644b0d` |
| `FUN_006559b0` | `—` | `0x6559b0` |
| `FUN_004b9d40` | `—` | `0x4b9d40` |
| `FUN_00654c86` | `—` | `0x654c86` |
| `FUN_00683120` | `—` | `0x683120` |
| `FUN_0063f970` | `—` | `0x63f970` |
| `FUN_00636ad0` | `—` | `0x636ad0` |
| `FUN_00492d50` | `—` | `0x492d50` |
| `FUN_0068b050` | `—` | `0x68b050` |
| `FUN_00638ff0` | `—` | `0x638ff0` |
| `FUN_00649af0` | `—` | `0x649af0` |
| `FUN_006558e0` | `—` | `0x6558e0` |
| `FUN_0069cc30` | `—` | `0x69cc30` |
| `FUN_006f8170` | `—` | `0x6f8170` |
| `FUN_006236d0` | `—` | `0x6236d0` |
| `FUN_006705d6` | `—` | `0x6705d6` |
| `FUN_006928b0` | `—` | `0x6928b0` |
| `FUN_006499a0` | `—` | `0x6499a0` |
| `FUN_0066d0c0` | `—` | `0x66d0c0` |
| `FUN_00636a10` | `—` | `0x636a10` |
| `FUN_00636d60` | `—` | `0x636d60` |
| `FUN_004b9f80` | `—` | `0x4b9f80` |
| `FUN_00463570` | `—` | `0x463570` |
| `FUN_00635f90` | `—` | `0x635f90` |
| `FUN_00636cf0` | `—` | `0x636cf0` |
| `FUN_006977b0` | `—` | `0x6977b0` |
| `FUN_00492e70` | `—` | `0x492e70` |
| `FUN_00675b60` | `—` | `0x675b60` |
| `FUN_0068c050` | `—` | `0x68c050` |
| `FUN_00661fa0` | `—` | `0x661fa0` |
| `FUN_0067c130` | `—` | `0x67c130` |
| `FUN_0064a5f6` | `—` | `0x64a5f6` |
| `FUN_006560e6` | `—` | `0x6560e6` |
| `FUN_00679120` | `—` | `0x679120` |
| `FUN_006368a0` | `—` | `0x6368a0` |
| `FUN_0065cfb0` | `—` | `0x65cfb0` |
| `FUN_004bb130` | `—` | `0x4bb130` |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_00647d10` | `—` | `0x647d10` |
| `FUN_004bac10` | `—` | `0x4bac10` |
| `FUN_004c2610` | `—` | `0x4c2610` |
| `FUN_00638f20` | `—` | `0x638f20` |
| `FUN_0043e330` | `—` | `0x43e330` |
| `FUN_00675740` | `—` | `0x675740` |
| `FUN_00676350` | `—` | `0x676350` |
| `FUN_0068cdd0` | `—` | `0x68cdd0` |
| `FUN_00643950` | `—` | `0x643950` |
| `FUN_006390c0` | `—` | `0x6390c0` |
| `FUN_0062ec90` | `—` | `0x62ec90` |
| `FUN_006962a6` | `—` | `0x6962a6` |
| `FUN_00675010` | `—` | `0x675010` |
| `FUN_0060c1e7` | `—` | `0x60c1e7` |
| `FUN_00636e80` | `—` | `0x636e80` |
| `FUN_0066d1e0` | `—` | `0x66d1e0` |
| `FUN_00635bd0` | `—` | `0x635bd0` |
| `FUN_00676200` | `—` | `0x676200` |
| `FUN_00637190` | `—` | `0x637190` |
| `FUN_0065ffe0` | `—` | `0x65ffe0` |
| `FUN_0063de60` | `—` | `0x63de60` |
| `FUN_0062eea0` | `—` | `0x62eea0` |
| `FUN_0063bec0` | `—` | `0x63bec0` |
| `FUN_00649310` | `—` | `0x649310` |
| `FUN_00660420` | `—` | `0x660420` |
| `FUN_00638940` | `—` | `0x638940` |
| `FUN_0063d246` | `—` | `0x63d246` |
| `FUN_0065fc80` | `—` | `0x65fc80` |
| `FUN_006c69c0` | `—` | `0x6c69c0` |
| `FUN_00683950` | `—` | `0x683950` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_0046f570` | `—` | `0x46f570` |
| `FUN_00673c80` | `—` | `0x673c80` |
| `FUN_00655cd0` | `—` | `0x655cd0` |
| `FUN_00659af0` | `—` | `0x659af0` |
| `FUN_004bad50` | `—` | `0x4bad50` |
| `FUN_006367c0` | `—` | `0x6367c0` |
| `FUN_006438e0` | `—` | `0x6438e0` |
| `FUN_006586d0` | `—` | `0x6586d0` |
| `FUN_00631550` | `—` | `0x631550` |
| `FUN_0065ce50` | `—` | `0x65ce50` |
| `FUN_00659d10` | `—` | `0x659d10` |
| `FUN_00637060` | `—` | `0x637060` |
| `FUN_004c3430` | `—` | `0x4c3430` |
| `FUN_00638040` | `—` | `0x638040` |
| `FUN_006883d7` | `—` | `0x6883d7` |
| `FUN_0069d170` | `—` | `0x69d170` |
| `FUN_00601420` | `—` | `0x601420` |
| `FUN_0065cde0` | `—` | `0x65cde0` |
| `FUN_0066cd80` | `—` | `0x66cd80` |
| `FUN_0066d3d0` | `—` | `0x66d3d0` |
| `FUN_00669090` | `—` | `0x669090` |
| `FUN_00674140` | `—` | `0x674140` |
| `FUN_00637290` | `—` | `0x637290` |
| `FUN_006760e0` | `—` | `0x6760e0` |
| `FUN_004ba8b0` | `—` | `0x4ba8b0` |
| `FUN_006237c0` | `—` | `0x6237c0` |
| `FUN_00646ec0` | `—` | `0x646ec0` |
| `FUN_0064c6a6` | `—` | `0x64c6a6` |
| `FUN_00622890` | `—` | `0x622890` |
| `FUN_00696f90` | `—` | `0x696f90` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_00682440` | `—` | `0x682440` |
| `FUN_004c1910` | `—` | `0x4c1910` |
| `FUN_006369b0` | `—` | `0x6369b0` |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_0063dc90` | `—` | `0x63dc90` |
| `FUN_00649d20` | `—` | `0x649d20` |
| `FUN_00626ac0` | `—` | `0x626ac0` |
| `FUN_00684ed0` | `—` | `0x684ed0` |
| `FUN_0065be80` | `—` | `0x65be80` |
| `FUN_005fc9b0` | `—` | `0x5fc9b0` |
| `FUN_00697680` | `—` | `0x697680` |
| `FUN_00662290` | `—` | `0x662290` |
| `FUN_00643870` | `—` | `0x643870` |
| `FUN_00499a80` | `—` | `0x499a80` |
| `FUN_0065d030` | `—` | `0x65d030` |
| `FUN_00655b00` | `—` | `0x655b00` |
| `FUN_004b98e0` | `—` | `0x4b98e0` |
| `FUN_00697b76` | `—` | `0x697b76` |
| `FUN_00636a60` | `—` | `0x636a60` |
| `FUN_0063cf90` | `—` | `0x63cf90` |
| `FUN_004b8ce0` | `—` | `0x4b8ce0` |
| `FUN_0064a3b0` | `—` | `0x64a3b0` |
| `FUN_00649cb0` | `—` | `0x649cb0` |
| `FUN_00633b00` | `—` | `0x633b00` |
| `FUN_0046f1e0` | `—` | `0x46f1e0` |
| `FUN_00671cb0` | `—` | `0x671cb0` |
| `FUN_00649a10` | `—` | `0x649a10` |
| `FUN_0062f1d0` | `—` | `0x62f1d0` |
| `FUN_0066ccf0` | `—` | `0x66ccf0` |
| `FUN_00682630` | `—` | `0x682630` |
| `FUN_00623830` | `—` | `0x623830` |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_00649930` | `—` | `0x649930` |
| `FUN_0065cf40` | `—` | `0x65cf40` |
| `FUN_00696030` | `—` | `0x696030` |
| `FUN_0048deb0` | `—` | `0x48deb0` |
| `FUN_004b97b0` | `—` | `0x4b97b0` |
| `FUN_006316a0` | `—` | `0x6316a0` |
| `FUN_00648710` | `—` | `0x648710` |
| `FUN_006437f0` | `—` | `0x6437f0` |
| `FUN_01568e00` | `—` | `0x1568e00` |
| `FUN_004bae30` | `—` | `0x4bae30` |
| `FUN_00594e90` | `—` | `0x594e90` |
| `FUN_004c1590` | `—` | `0x4c1590` |
| `FUN_00634560` | `—` | `0x634560` |
| `FUN_006838e0` | `—` | `0x6838e0` |
| `FUN_00659bc0` | `—` | `0x659bc0` |
| `FUN_0065ecb0` | `—` | `0x65ecb0` |
| `FUN_00675270` | `—` | `0x675270` |
| `FUN_00631b60` | `—` | `0x631b60` |
| `FUN_00660390` | `—` | `0x660390` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_005f9840` | `—` | `0x5f9840` |
| `FUN_00635da0` | `—` | `0x635da0` |
| `FUN_0063d920` | `—` | `0x63d920` |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |
| `FUN_005965e0` | `—` | `0x5965e0` |
| `FUN_00655a20` | `—` | `0x655a20` |
| `FUN_004bcc30` | `—` | `0x4bcc30` |
| `FUN_00623220` | `—` | `0x623220` |
| `FUN_0067c360` | `—` | `0x67c360` |
| `FUN_005f67f0` | `—` | `0x5f67f0` |
| `FUN_00653820` | `—` | `0x653820` |
| `FUN_004bb0c0` | `—` | `0x4bb0c0` |
| `FUN_004b87b0` | `—` | `0x4b87b0` |
| `FUN_004c2fc0` | `—` | `0x4c2fc0` |
| `FUN_00649ee0` | `—` | `0x649ee0` |
| `FUN_006960b0` | `—` | `0x6960b0` |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_00692a90` | `—` | `0x692a90` |
| `FUN_004bbf50` | `—` | `0x4bbf50` |
| `FUN_0068cec0` | `—` | `0x68cec0` |
| `FUN_0067cc30` | `—` | `0x67cc30` |
| `FUN_006621b0` | `—` | `0x6621b0` |
| `FUN_004b9400` | `—` | `0x4b9400` |
| `FUN_00465aa0` | `—` | `0x465aa0` |
| `FUN_0064c220` | `—` | `0x64c220` |
| `FUN_0063db40` | `—` | `0x63db40` |
| `FUN_00636100` | `—` | `0x636100` |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` |
| `FUN_0065dff0` | `—` | `0x65dff0` |
| `FUN_005f65e0` | `—` | `0x5f65e0` |
| `FUN_00649c40` | `—` | `0x649c40` |
| `FUN_006749f0` | `—` | `0x6749f0` |
| `FUN_00623530` | `—` | `0x623530` |
| `FUN_00433ba0` | `—` | `0x433ba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a500` | `—` | `0x61a500` | `0x61a5a6` | No | No |  |

## Reference Graph

**Incoming:** 1762 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x601490` | FUN_00601420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6014df` | FUN_00601420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601555` | FUN_00601420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6189cf` | FUN_00618970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618ad9` | FUN_00618970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd719` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd7ff` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd82e` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd905` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd968` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bda82` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdaec` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e84c5` | FUN_005e8030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e84fd` | FUN_005e8030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4490` | FUN_005e4390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdce2` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdda6` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdf8e` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be019` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be0b9` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be10d` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be16c` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be1d8` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be257` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be2d6` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be3a2` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be3e7` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be472` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be4e5` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be55f` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be5e2` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be627` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be69e` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be6d7` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be726` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cdd2` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ce77` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be999` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bea79` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4beaf4` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4beb8e` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bece9` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bed42` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bed73` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bee0d` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bee63` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4beefd` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf06d` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf0c6` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf26e` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8dd5` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8e36` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8e94` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8f40` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8f72` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b901e` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b90a8` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b90e8` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b917e` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b91bc` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9223` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9302` | FUN_004b92b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf394` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf44c` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf4e5` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf558` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf585` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf617` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf668` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf72b` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf7e0` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf84a` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf884` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf8e8` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf926` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf963` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcc95` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcd0c` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcd85` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bce21` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bce6d` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bceac` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcf19` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcf4c` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcf7f` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcfba` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd008` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd050` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd0c5` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd138` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd173` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd1d1` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd230` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd2cc` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd318` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd357` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd3a4` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd3fc` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd429` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd44f` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd4ed` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd536` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd559` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd5a5` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd5cd` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd600` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd63e` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0383` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0433` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c055b` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c05f6` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c070d` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0acc` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba428` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba45d` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba4f8` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba561` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba603` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba63d` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfa83` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfac2` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfaee` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfb38` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfb91` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfbc6` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfbe1` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfc76` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfcd4` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfd2a` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfd8c` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfdf0` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfe28` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfe61` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bff37` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bff64` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bffad` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfff1` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c003c` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c00b6` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c00e2` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647f0d` | FUN_00647d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647f58` | FUN_00647d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673e5b` | FUN_00673d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b942a` | FUN_004b9400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b95f1` | FUN_004b9470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b963f` | FUN_004b9470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b966a` | FUN_004b9470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0ef7` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1046` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c10b8` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1155` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c118f` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c11f7` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c122d` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c12e3` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1335` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c13be` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1410` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c14ba` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b975b` | FUN_004b96d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc78d` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc7bb` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc80e` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc841` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc891` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b981c` | FUN_004b97b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b984a` | FUN_004b97b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b993f` | FUN_004b98e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9a28` | FUN_004b99f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9ad3` | FUN_004b9aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1936` | FUN_004c1910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9b8c` | FUN_004b9b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9c39` | FUN_004b9be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2686` | FUN_004c2610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c27e0` | FUN_004c2610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1603` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c16ad` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c16ff` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1725` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c176d` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c179d` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c17fc` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1829` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c187a` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c18b3` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9fb3` | FUN_004b9f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c28b8` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2901` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2b0d` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2b7b` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2b96` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2bb1` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2c11` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2c5c` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2cba` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2d03` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2d9f` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2dcc` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2e15` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2e4b` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb744a8` | — | FUN_0061a5a0 | — | READ | Yes | Yes |
