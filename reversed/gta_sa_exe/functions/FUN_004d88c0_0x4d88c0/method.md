# Function: `FUN_004d88c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d88c0` |
| **Signature** | `undefined FUN_004d88c0(void)` |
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
    BB0["Block 0\n0x4d88c0\n0x4d88c6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d88c0 | 0x4d88c6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e0220, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d88c0["FUN_004d88c0"]
    FUN_004e13a0_caller["FUN_004e13a0"]
    FUN_004e13a0_caller --> FUN_004d88c0
    FUN_004fd8f0_caller["FUN_004fd8f0"]
    FUN_004fd8f0_caller --> FUN_004d88c0
    FUN_00504aa0_caller["FUN_00504aa0"]
    FUN_00504aa0_caller --> FUN_004d88c0
    FUN_00503910_caller["FUN_00503910"]
    FUN_00503910_caller --> FUN_004d88c0
    FUN_005030d0_caller["FUN_005030d0"]
    FUN_005030d0_caller --> FUN_004d88c0
    FUN_004eccf0_caller["FUN_004eccf0"]
    FUN_004eccf0_caller --> FUN_004d88c0
    FUN_004fee20_caller["FUN_004fee20"]
    FUN_004fee20_caller --> FUN_004d88c0
    FUN_00501480_caller["FUN_00501480"]
    FUN_00501480_caller --> FUN_004d88c0
    FUN_004fad45_caller["FUN_004fad45"]
    FUN_004fad45_caller --> FUN_004d88c0
    FUN_004fe940_caller["FUN_004fe940"]
    FUN_004fe940_caller --> FUN_004d88c0
    FUN_00503500_caller["FUN_00503500"]
    FUN_00503500_caller --> FUN_004d88c0
    FUN_00501650_caller["FUN_00501650"]
    FUN_00501650_caller --> FUN_004d88c0
    FUN_00500f50_caller["FUN_00500f50"]
    FUN_00500f50_caller --> FUN_004d88c0
    FUN_004da190_caller["FUN_004da190"]
    FUN_004da190_caller --> FUN_004d88c0
    FUN_005052f0_caller["FUN_005052f0"]
    FUN_005052f0_caller --> FUN_004d88c0
    FUN_004fa3f0_caller["FUN_004fa3f0"]
    FUN_004fa3f0_caller --> FUN_004d88c0
    FUN_004e1681_caller["FUN_004e1681"]
    FUN_004e1681_caller --> FUN_004d88c0
    FUN_004e0220_callee["FUN_004e0220"]
    FUN_004d88c0 -->|"call"| FUN_004e0220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e13a0` | `—` | `0x4e13a0` |
| `FUN_004fd8f0` | `—` | `0x4fd8f0` |
| `FUN_00504aa0` | `—` | `0x504aa0` |
| `FUN_00503910` | `—` | `0x503910` |
| `FUN_005030d0` | `—` | `0x5030d0` |
| `FUN_004eccf0` | `—` | `0x4eccf0` |
| `FUN_004fee20` | `—` | `0x4fee20` |
| `FUN_00501480` | `—` | `0x501480` |
| `FUN_004fad45` | `—` | `0x4fad45` |
| `FUN_004fe940` | `—` | `0x4fe940` |
| `FUN_00503500` | `—` | `0x503500` |
| `FUN_00501650` | `—` | `0x501650` |
| `FUN_00500f50` | `—` | `0x500f50` |
| `FUN_004da190` | `—` | `0x4da190` |
| `FUN_005052f0` | `—` | `0x5052f0` |
| `FUN_004fa3f0` | `—` | `0x4fa3f0` |
| `FUN_004e1681` | `—` | `0x4e1681` |
| `FUN_00503690` | `—` | `0x503690` |
| `FUN_004e2bb7` | `—` | `0x4e2bb7` |
| `FUN_004fd290` | `—` | `0x4fd290` |
| `FUN_005046f0` | `—` | `0x5046f0` |
| `FUN_004f99d0` | `—` | `0x4f99d0` |
| `FUN_004fbb10` | `—` | `0x4fbb10` |
| `FUN_004fdfd0` | `—` | `0x4fdfd0` |
| `FUN_004dae40` | `—` | `0x4dae40` |
| `FUN_004dba10` | `—` | `0x4dba10` |
| `FUN_004ff900` | `—` | `0x4ff900` |
| `FUN_00503cf0` | `—` | `0x503cf0` |
| `FUN_004dbdf0` | `—` | `0x4dbdf0` |
| `FUN_00500710` | `—` | `0x500710` |
| `FUN_004faa80` | `—` | `0x4faa80` |
| `FUN_004f9710` | `—` | `0x4f9710` |
| `FUN_004ff7c0` | `—` | `0x4ff7c0` |
| `FUN_004dd0d0` | `—` | `0x4dd0d0` |
| `FUN_004f7a50` | `—` | `0x4f7a50` |
| `FUN_00504960` | `—` | `0x504960` |
| `FUN_004e2350` | `—` | `0x4e2350` |
| `FUN_005003a0` | `—` | `0x5003a0` |
| `FUN_004db150` | `—` | `0x4db150` |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` |
| `FUN_004dcbe7` | `—` | `0x4dcbe7` |
| `FUN_004fa630` | `—` | `0x4fa630` |
| `FUN_00504470` | `—` | `0x504470` |
| `FUN_00500040` | `—` | `0x500040` |
| `FUN_004e17e0` | `—` | `0x4e17e0` |
| `FUN_004df210` | `—` | `0x4df210` |
| `FUN_004e26a0` | `—` | `0x4e26a0` |
| `FUN_004fa7c0` | `—` | `0x4fa7c0` |
| `FUN_00503b20` | `—` | `0x503b20` |
| `FUN_004ffdc0` | `—` | `0x4ffdc0` |
| `FUN_004f92cf` | `—` | `0x4f92cf` |
| `FUN_005047c0` | `—` | `0x5047c0` |
| `FUN_00500ce0` | `—` | `0x500ce0` |
| `FUN_00501270` | `—` | `0x501270` |
| `FUN_004e18e0` | `—` | `0x4e18e0` |
| `FUN_005078f0` | `—` | `0x5078f0` |
| `FUN_004f6427` | `—` | `0x4f6427` |
| `FUN_004e1cc0` | `—` | `0x4e1cc0` |
| `FUN_004f7580` | `—` | `0x4f7580` |
| `FUN_004e2790` | `—` | `0x4e2790` |
| `FUN_00504610` | `—` | `0x504610` |
| `FUN_004ff320` | `—` | `0x4ff320` |
| `FUN_004df060` | `—` | `0x4df060` |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` |
| `FUN_00506800` | `—` | `0x506800` |
| `FUN_004f5700` | `—` | `0x4f5700` |
| `FUN_004dc6d0` | `—` | `0x4dc6d0` |
| `FUN_004f4f70` | `—` | `0x4f4f70` |
| `FUN_004fa1c0` | `—` | `0x4fa1c0` |
| `FUN_00501c5a` | `—` | `0x501c5a` |
| `FUN_004ec550` | `—` | `0x4ec550` |
| `FUN_00500dc0` | `—` | `0x500dc0` |
| `FUN_004fe420` | `—` | `0x4fe420` |
| `FUN_004e1a40` | `—` | `0x4e1a40` |
| `FUN_004f9e9b` | `—` | `0x4f9e9b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e0220` | `—` | `0x4e0220` | `0x4d88c6` | No | No |  |

## Reference Graph

**Incoming:** 171 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fa679` | FUN_004fa630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd5e3` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd67e` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd71b` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd7f9` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd897` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd975` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd9f3` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dda91` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ddb48` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ddc03` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ddd2f` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dde10` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dde92` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ddf7a` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de021` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de0cd` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de1eb` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de290` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de389` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de4d4` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de545` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de5b6` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de632` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de6ae` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de7a5` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de880` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de95b` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de9f5` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dea97` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507979` | FUN_005078f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50798f` | FUN_005078f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5079a8` | FUN_005078f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5079be` | FUN_005078f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5079d4` | FUN_005078f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5079ea` | FUN_005078f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5079ff` | FUN_005078f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507a11` | FUN_005078f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507a23` | FUN_005078f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507a35` | FUN_005078f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507a4a` | FUN_005078f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507a5c` | FUN_005078f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec56d` | FUN_004ec550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dba21` | FUN_004dba10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db210` | FUN_004db150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db25f` | FUN_004db150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec737` | FUN_004ec6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6456` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f646c` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6482` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7591` | FUN_004f7580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f75a7` | FUN_004f7580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6833` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6910` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6a0b` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503b3c` | FUN_00503b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503c20` | FUN_00503b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6b7a` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5036b7` | FUN_00503690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6c55` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6d8b` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50391e` | FUN_00503910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f723f` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7317` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f73f7` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcc58` | FUN_004dcbe7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df4d2` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df5c3` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df8df` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecfd6` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed387` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed3ca` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dbdfc` | FUN_004dbdf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edffd` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee016` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4daed2` | FUN_004dae40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4da1a0` | FUN_004da190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc709` | FUN_004dc6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df0ba` | FUN_004df060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df174` | FUN_004df060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e14c9` | FUN_004e13a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1531` | FUN_004e13a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e158f` | FUN_004e13a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e15ed` | FUN_004e13a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1648` | FUN_004e13a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e168f` | FUN_004e1681 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e16ba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1703` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1736` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e183d` | FUN_004e17e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1939` | FUN_004e18e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1991` | FUN_004e18e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1a87` | FUN_004e1a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1d14` | FUN_004e1cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2365` | FUN_004e2350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e25c9` | FUN_004e2350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e26b1` | FUN_004e26a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e27be` | FUN_004e2790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2cff` | FUN_004e2bb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503d2d` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504482` | FUN_00504470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50455d` | FUN_00504470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504621` | FUN_00504610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504701` | FUN_005046f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50483a` | FUN_005047c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50355f` | FUN_00503500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1f1f` | FUN_004e1cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd19f` | FUN_004dd0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f977e` | FUN_004f9710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f979c` | FUN_004f9710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9efb` | FUN_004f9e9b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9f76` | FUN_004f9e9b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9ffe` | FUN_004f9e9b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa280` | FUN_004fa1c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa318` | FUN_004fa1c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd2db` | FUN_004fd290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd2f0` | FUN_004fd290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd936` | FUN_004fd8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd950` | FUN_004fd8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe045` | FUN_004fdfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe0ca` | FUN_004fdfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe475` | FUN_004fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe48a` | FUN_004fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe987` | FUN_004fe940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe99c` | FUN_004fe940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fee69` | FUN_004fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fee7e` | FUN_004fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff375` | FUN_004ff320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff38a` | FUN_004ff320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff820` | FUN_004ff7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff953` | FUN_004ff900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5014c9` | FUN_00501480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5053b5` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505495` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50551c` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505701` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505862` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50689e` | FUN_00506800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f57d3` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f58b5` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5988` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5aa1` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f92cf` | FUN_004f92cf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5003ec` | FUN_005003a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa43c` | FUN_004fa3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500769` | FUN_00500710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fad79` | FUN_004fad45 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbb39` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9a5c` | FUN_004f99d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9a71` | FUN_004f99d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9ba3` | FUN_004f99d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9bb8` | FUN_004f99d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9c9c` | FUN_004f99d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9ccd` | FUN_004f99d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9dd0` | FUN_004f99d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ffe0c` | FUN_004ffdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50005f` | FUN_00500040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501c5f` | FUN_00501c5a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501662` | FUN_00501650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500cec` | FUN_00500ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7acb` | FUN_004f7a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4faad4` | FUN_004faa80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa814` | FUN_004fa7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500e0a` | FUN_00500dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500fa7` | FUN_00500f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5012ba` | FUN_00501270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4f81` | FUN_004f4f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5049a3` | FUN_00504960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504ab6` | FUN_00504aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5030f2` | FUN_005030d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503108` | FUN_005030d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
