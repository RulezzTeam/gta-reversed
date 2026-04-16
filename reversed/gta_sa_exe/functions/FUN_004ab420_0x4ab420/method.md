# Function: `FUN_004ab420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ab420` |
| **Signature** | `undefined FUN_004ab420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x4ab420\n0x4ab42f"]
    BB1["Block 1\n0x4ab435\n0x4ab44d"]
    BB2["Block 2\n0x4ab44f\n0x4ab49f"]
    BB3["Block 3\n0x4ab4a1\n0x4ab4ab"]
    BB4["Block 4\n0x4ab4ad\n0x4ab4b2"]
    BB5["Block 5\n0x4ab4b4\n0x4ab4b4"]
    BB6["Block 6\n0x4ab4b9\n0x4ab4c6"]
    BB7["Block 7\n0x4ab589\n0x4ab58f"]
    BB8["Block 8\n0x4ab4cc\n0x4ab4d5"]
    BB9["Block 9\n0x4ab4d7\n0x4ab4d9"]
    BB10["Block 10\n0x4ab4db\n0x4ab4e1"]
    BB11["Block 11\n0x4ab4e6\n0x4ab4ec"]
    BB12["Block 12\n0x4ab4ee\n0x4ab4f8"]
    BB13["Block 13\n0x4ab4fa\n0x4ab4fe"]
    BB14["Block 14\n0x4ab500\n0x4ab506"]
    BB15["Block 15\n0x4ab50b\n0x4ab511"]
    BB16["Block 16\n0x4ab513\n0x4ab519"]
    BB17["Block 17\n0x4ab51e\n0x4ab524"]
    BB18["Block 18\n0x4ab529\n0x4ab54f"]
    BB19["Block 19\n0x4ab589\n0x4ab58f"]
    BB20["Block 20\n0x4ab551\n0x4ab555"]
    BB21["Block 21\n0x4ab557\n0x4ab56c"]
    BB22["Block 22\n0x4ab56e\n0x4ab573"]
    BB23["Block 23\n0x4ab576\n0x4ab586"]
    BB24["Block 24\n0x4ab589\n0x4ab58f"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB24
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB24
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ab420 | 0x4ab42f | 0 | 2 |
| 1 | 0x4ab435 | 0x4ab44d | 1 | 2 |
| 2 | 0x4ab44f | 0x4ab49f | 1 | 2 |
| 3 | 0x4ab4a1 | 0x4ab4ab | 1 | 2 |
| 4 | 0x4ab4ad | 0x4ab4b2 | 1 | 2 |
| 5 | 0x4ab4b4 | 0x4ab4b4 | 2 | 1 |
| 6 | 0x4ab4b9 | 0x4ab4c6 | 4 | 2 |
| 7 | 0x4ab589 | 0x4ab58f | 1 | 0 |
| 8 | 0x4ab4cc | 0x4ab4d5 | 1 | 2 |
| 9 | 0x4ab4d7 | 0x4ab4d9 | 1 | 2 |
| 10 | 0x4ab4db | 0x4ab4e1 | 1 | 1 |
| 11 | 0x4ab4e6 | 0x4ab4ec | 2 | 2 |
| 12 | 0x4ab4ee | 0x4ab4f8 | 1 | 2 |
| 13 | 0x4ab4fa | 0x4ab4fe | 1 | 2 |
| 14 | 0x4ab500 | 0x4ab506 | 2 | 1 |
| 15 | 0x4ab50b | 0x4ab511 | 3 | 2 |
| 16 | 0x4ab513 | 0x4ab519 | 1 | 1 |
| 17 | 0x4ab51e | 0x4ab524 | 2 | 1 |
| 18 | 0x4ab529 | 0x4ab54f | 2 | 2 |
| 19 | 0x4ab589 | 0x4ab58f | 1 | 0 |
| 20 | 0x4ab551 | 0x4ab555 | 2 | 2 |
| 21 | 0x4ab557 | 0x4ab56c | 1 | 2 |
| 22 | 0x4ab56e | 0x4ab573 | 1 | 1 |
| 23 | 0x4ab576 | 0x4ab586 | 2 | 0 |
| 24 | 0x4ab589 | 0x4ab58f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `cVar2` | local | 4 |
| `cVar3` | local | 3 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar6` | local | 1 |
| `uVar5` | local | 2 |
| `uVar7` | local | 14 |
| `unaff_EBX` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4b5730, 8) |
| call_arg | callee: (ram, 0x4b5730, 8) |
| call_arg | callee: (ram, 0x4b5730, 8) |
| call_arg | callee: (ram, 0x4b56c0, 8) |
| call_arg | callee: (ram, 0x4ac490, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4b7df0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4b2b00, 8) |
| call_arg | callee: (ram, 0x4ac5a0, 8) |
| call_arg | callee: (ram, 0x4ac4a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x602050, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x10000190, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ab420["FUN_004ab420"]
    FUN_00630600_caller["FUN_00630600"]
    FUN_00630600_caller --> FUN_004ab420
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_004ab420
    FUN_004ac2e0_caller["FUN_004ac2e0"]
    FUN_004ac2e0_caller --> FUN_004ab420
    FUN_006d1c80_caller["FUN_006d1c80"]
    FUN_006d1c80_caller --> FUN_004ab420
    FUN_0060b650_caller["FUN_0060b650"]
    FUN_0060b650_caller --> FUN_004ab420
    FUN_00606ba0_caller["FUN_00606ba0"]
    FUN_00606ba0_caller --> FUN_004ab420
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_004ab420
    FUN_0073cba0_caller["FUN_0073cba0"]
    FUN_0073cba0_caller --> FUN_004ab420
    FUN_0066b300_caller["FUN_0066b300"]
    FUN_0066b300_caller --> FUN_004ab420
    FUN_00644b0d_caller["FUN_00644b0d"]
    FUN_00644b0d_caller --> FUN_004ab420
    FUN_006a6ae0_caller["FUN_006a6ae0"]
    FUN_006a6ae0_caller --> FUN_004ab420
    FUN_006240b0_caller["FUN_006240b0"]
    FUN_006240b0_caller --> FUN_004ab420
    FUN_006a7090_caller["FUN_006a7090"]
    FUN_006a7090_caller --> FUN_004ab420
    FUN_006a8c00_caller["FUN_006a8c00"]
    FUN_006a8c00_caller --> FUN_004ab420
    FUN_0066afd0_caller["FUN_0066afd0"]
    FUN_0066afd0_caller --> FUN_004ab420
    FUN_01568e00_caller["FUN_01568e00"]
    FUN_01568e00_caller --> FUN_004ab420
    FUN_0061d0b0_caller["FUN_0061d0b0"]
    FUN_0061d0b0_caller --> FUN_004ab420
    None_callee[""]
    FUN_004ab420 --->|"indirect"| None_callee
    FUN_004b5730_callee["FUN_004b5730"]
    FUN_004ab420 -->|"call"| FUN_004b5730_callee
    FUN_004b5730_callee["FUN_004b5730"]
    FUN_004ab420 -->|"call"| FUN_004b5730_callee
    FUN_004b5730_callee["FUN_004b5730"]
    FUN_004ab420 -->|"call"| FUN_004b5730_callee
    FUN_004b56c0_callee["FUN_004b56c0"]
    FUN_004ab420 -->|"call"| FUN_004b56c0_callee
    FUN_004ac490_callee["FUN_004ac490"]
    FUN_004ab420 -->|"call"| FUN_004ac490_callee
    None_callee[""]
    FUN_004ab420 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ab420 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ab420 --->|"indirect"| None_callee
    FUN_004b7df0_callee["FUN_004b7df0"]
    FUN_004ab420 -->|"call"| FUN_004b7df0_callee
    None_callee[""]
    FUN_004ab420 --->|"indirect"| None_callee
    FUN_004b2b00_callee["FUN_004b2b00"]
    FUN_004ab420 -->|"call"| FUN_004b2b00_callee
    FUN_004ac5a0_callee["FUN_004ac5a0"]
    FUN_004ab420 -->|"call"| FUN_004ac5a0_callee
    FUN_004ac4a0_callee["FUN_004ac4a0"]
    FUN_004ab420 -->|"call"| FUN_004ac4a0_callee
    None_callee[""]
    FUN_004ab420 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ab420 --->|"indirect"| None_callee
    FUN_00602050_callee["FUN_00602050"]
    FUN_004ab420 -->|"call"| FUN_00602050_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00630600` | `—` | `0x630600` |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_004ac2e0` | `—` | `0x4ac2e0` |
| `FUN_006d1c80` | `—` | `0x6d1c80` |
| `FUN_0060b650` | `—` | `0x60b650` |
| `FUN_00606ba0` | `—` | `0x606ba0` |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_0073cba0` | `—` | `0x73cba0` |
| `FUN_0066b300` | `—` | `0x66b300` |
| `FUN_00644b0d` | `—` | `0x644b0d` |
| `FUN_006a6ae0` | `—` | `0x6a6ae0` |
| `FUN_006240b0` | `—` | `0x6240b0` |
| `FUN_006a7090` | `—` | `0x6a7090` |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `FUN_0066afd0` | `—` | `0x66afd0` |
| `FUN_01568e00` | `—` | `0x1568e00` |
| `FUN_0061d0b0` | `—` | `0x61d0b0` |
| `FUN_004564f6` | `—` | `0x4564f6` |
| `FUN_0063f970` | `—` | `0x63f970` |
| `FUN_00670100` | `—` | `0x670100` |
| `FUN_00606580` | `—` | `0x606580` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_0067c770` | `—` | `0x67c770` |
| `FUN_0060e537` | `—` | `0x60e537` |
| `FUN_0065c780` | `—` | `0x65c780` |
| `FUN_00438ff0` | `—` | `0x438ff0` |
| `FUN_007295e0` | `—` | `0x7295e0` |
| `FUN_00741367` | `—` | `0x741367` |
| `FUN_006060a0` | `—` | `0x6060a0` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_006397e0` | `—` | `0x6397e0` |
| `FUN_00612716` | `—` | `0x612716` |
| `FUN_00607e30` | `—` | `0x607e30` |
| `FUN_00606890` | `—` | `0x606890` |
| `FUN_004ac4a0` | `—` | `0x4ac4a0` |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_0065d780` | `—` | `0x65d780` |
| `FUN_00603bf0` | `—` | `0x603bf0` |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_005e8030` | `—` | `0x5e8030` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_0064f540` | `—` | `0x64f540` |
| `FUN_005e57f0` | `—` | `0x5e57f0` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `FUN_004ab9c0` | `—` | `0x4ab9c0` |
| `FUN_0060c1e7` | `—` | `0x60c1e7` |
| `FUN_006d82f0` | `—` | `0x6d82f0` |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_00563d00` | `—` | `0x563d00` |
| `FUN_0064f600` | `—` | `0x64f600` |
| `FUN_00567750` | `—` | `0x567750` |
| `FUN_006008a0` | `—` | `0x6008a0` |
| `FUN_005fa550` | `—` | `0x5fa550` |
| `FUN_00425440` | `—` | `0x425440` |
| `FUN_006b0690` | `—` | `0x6b0690` |
| `FUN_0073aac0` | `—` | `0x73aac0` |
| `FUN_00600e20` | `—` | `0x600e20` |
| `FUN_0073a530` | `—` | `0x73a530` |
| `FUN_006754d0` | `—` | `0x6754d0` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_006b5fb0` | `—` | `0x6b5fb0` |
| `FUN_005e1fa0` | `—` | `0x5e1fa0` |
| `FUN_00486300` | `—` | `0x486300` |
| `FUN_00465c20` | `—` | `0x465c20` |
| `FUN_0066fda0` | `—` | `0x66fda0` |
| `FUN_00439c70` | `—` | `0x439c70` |
| `FUN_004ac160` | `—` | `0x4ac160` |
| `FUN_00614210` | `—` | `0x614210` |
| `FUN_006d7c97` | `—` | `0x6d7c97` |
| `FUN_005e2530` | `—` | `0x5e2530` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_00603e70` | `—` | `0x603e70` |
| `FUN_0043ffd0` | `—` | `0x43ffd0` |
| `FUN_00605165` | `—` | `0x605165` |
| `FUN_00603720` | `—` | `0x603720` |
| `FUN_0068ef69` | `—` | `0x68ef69` |
| `FUN_006269e0` | `—` | `0x6269e0` |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_005fa290` | `—` | `0x5fa290` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_00601420` | `—` | `0x601420` |
| `FUN_00658900` | `—` | `0x658900` |
| `FUN_004c0170` | `—` | `0x4c0170` |
| `FUN_004ba7c0` | `—` | `0x4ba7c0` |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |
| `FUN_0065e200` | `—` | `0x65e200` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_0061cba0` | `—` | `0x61cba0` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_00653f90` | `—` | `0x653f90` |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_006296d0` | `—` | `0x6296d0` |
| `FUN_00602c00` | `—` | `0x602c00` |
| `FUN_0066b4f0` | `—` | `0x66b4f0` |
| `FUN_0041da36` | `—` | `0x41da36` |
| `FUN_006930f7` | `—` | `0x6930f7` |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_006b7280` | `—` | `0x6b7280` |
| `FUN_00461170` | `—` | `0x461170` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_006b5a10` | `—` | `0x6b5a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab448` | Yes | No |  |
| `FUN_004b5730` | `—` | `0x4b5730` | `0x4ab45a` | No | No |  |
| `FUN_004b5730` | `—` | `0x4b5730` | `0x4ab46c` | No | No |  |
| `FUN_004b5730` | `—` | `0x4b5730` | `0x4ab480` | No | No |  |
| `FUN_004b56c0` | `—` | `0x4b56c0` | `0x4ab491` | No | No |  |
| `FUN_004ac490` | `—` | `0x4ac490` | `0x4ab498` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab4a5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab4c1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab4d0` | Yes | No |  |
| `FUN_004b7df0` | `—` | `0x4b7df0` | `0x4ab4e1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab4f2` | Yes | No |  |
| `FUN_004b2b00` | `—` | `0x4b2b00` | `0x4ab506` | No | No |  |
| `FUN_004ac5a0` | `—` | `0x4ac5a0` | `0x4ab519` | No | No |  |
| `FUN_004ac4a0` | `—` | `0x4ac4a0` | `0x4ab524` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab536` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab53e` | Yes | No |  |
| `FUN_00602050` | `—` | `0x602050` | `0x4ab544` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab55b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab573` | Yes | No |  |

## Reference Graph

**Incoming:** 210 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x601535` | FUN_00601420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6015a9` | FUN_00601420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac508` | FUN_004ac4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac562` | FUN_004ac4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e85e5` | FUN_005e8030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693346` | FUN_006930f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c07b9` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba73d` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0da1` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0fba` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567b12` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5680f5` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5682ae` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d80e9` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8157` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a895` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba80a` | FUN_004ba7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa49b` | FUN_005fa290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa766` | FUN_005fa550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740be5` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740c25` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bdb4` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73be26` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73adc2` | FUN_0073aac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ae54` | FUN_0073aac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741bc1` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4259bc` | FUN_00425440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425acf` | FUN_00425440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612b2c` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612c4b` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bd8e` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43909a` | FUN_00438ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61398d` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607f0d` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607fd2` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608098` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608102` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608192` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600a2d` | FUN_006008a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600aa6` | FUN_006008a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600ae9` | FUN_006008a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6039ff` | FUN_00603720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603e2c` | FUN_00603bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603fe7` | FUN_00603e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604093` | FUN_00603e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6064fc` | FUN_006060a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60653e` | FUN_006060a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606862` | FUN_00606580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606b4a` | FUN_00606890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614396` | FUN_00614210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46188f` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac183` | FUN_004ac160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac313` | FUN_004ac2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e23e7` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e24ba` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5c77` | FUN_005e57f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60343c` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6052a6` | FUN_00605165 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2fa7` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e306c` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d277` | FUN_0061d0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d2f9` | FUN_0061d0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62464b` | FUN_006240b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cf09` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630792` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6398b2` | FUN_006397e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e6f8` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fd7c` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600eb0` | FUN_00600e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6445d0` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644650` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644745` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644ae5` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644ce8` | FUN_00644b0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f64c` | FUN_0064f600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654054` | FUN_00653f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65895e` | FUN_00658900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d96c` | FUN_0065d780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d9e5` | FUN_0065d780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e569` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e672` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e69e` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b103` | FUN_0066afd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b608` | FUN_0066b4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67008e` | FUN_0066fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6700b4` | FUN_0066fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670282` | FUN_00670100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b468` | FUN_0066b300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b48c` | FUN_0066b300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67559b` | FUN_006754d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675624` | FUN_006754d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c94e` | FUN_0067c770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686060` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686c08` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ba1f` | FUN_0060b650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ea22` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68efbc` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f007` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f05f` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7577` | FUN_006a7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a81a0` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5e6d` | FUN_006b5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5eee` | FUN_006b5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1ce7` | FUN_006d1c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1d53` | FUN_006d1c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b74b4` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7520` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b769b` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7710` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbce8` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b62f1` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b63ba` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b64eb` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b65a1` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0898` | FUN_006b0690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a91df` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a92e0` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9436` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a951f` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbec3` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8425` | FUN_006d82f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7298c5` | FUN_007295e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cc7f` | FUN_0073cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604b35` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604bc2` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604c55` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604cc5` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604d22` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604de1` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604e69` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604ebf` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604f4f` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6050e7` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605145` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606c7f` | FUN_00606ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606cfa` | FUN_00606ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606d6c` | FUN_00606ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606e1d` | FUN_00606ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465dde` | FUN_00465c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4452da` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445720` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474d8c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ca56` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cc1e` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626a18` | FUN_006269e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62984f` | FUN_006296d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63000b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633714` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637661` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6376bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6489e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ca4e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6568c9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6569ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bce6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c8c8` | FUN_0065c780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662863` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663241` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66bda4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67285f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680d42` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x681498` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x683543` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684819` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b47c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ded0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68dfaa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e453` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690a9c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69406e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6d16` | FUN_006a6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c338` | FUN_0060c1e7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bedb9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bee02` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db348` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1e72` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6560` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67cf1c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d184` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4865ba` | FUN_00486300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486636` | FUN_00486300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e91a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471145` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481406` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491f6b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492381` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492459` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f492` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c702` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c05a` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bdff` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568f4f` | FUN_01568e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568fc8` | FUN_01568e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156904c` | FUN_01568e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15690c1` | FUN_01568e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444e98` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563eea` | FUN_00563d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456747` | FUN_004564f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4401e4` | FUN_0043ffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4402f4` | FUN_0043ffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
