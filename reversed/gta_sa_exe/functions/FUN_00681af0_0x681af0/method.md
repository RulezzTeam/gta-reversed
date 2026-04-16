# Function: `FUN_00681af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x681af0` |
| **Signature** | `undefined FUN_00681af0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x681af0\n0x681aff"]
    BB1["Block 1\n0x681b01\n0x681b06"]
    BB2["Block 2\n0x681b08\n0x681b0d"]
    BB3["Block 3\n0x681b53\n0x681b56"]
    BB4["Block 4\n0x681b0f\n0x681b11"]
    BB5["Block 5\n0x681b13\n0x681b17"]
    BB6["Block 6\n0x681b19\n0x681b29"]
    BB7["Block 7\n0x681b53\n0x681b56"]
    BB8["Block 8\n0x681b2b\n0x681b3d"]
    BB9["Block 9\n0x681b53\n0x681b56"]
    BB10["Block 10\n0x681b3f\n0x681b44"]
    BB11["Block 11\n0x681b46\n0x681b4a"]
    BB12["Block 12\n0x681b4c\n0x681b56"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x681af0 | 0x681aff | 0 | 2 |
| 1 | 0x681b01 | 0x681b06 | 1 | 2 |
| 2 | 0x681b08 | 0x681b0d | 2 | 2 |
| 3 | 0x681b53 | 0x681b56 | 1 | 0 |
| 4 | 0x681b0f | 0x681b11 | 1 | 2 |
| 5 | 0x681b13 | 0x681b17 | 1 | 1 |
| 6 | 0x681b19 | 0x681b29 | 2 | 2 |
| 7 | 0x681b53 | 0x681b56 | 1 | 0 |
| 8 | 0x681b2b | 0x681b3d | 1 | 2 |
| 9 | 0x681b53 | 0x681b56 | 1 | 0 |
| 10 | 0x681b3f | 0x681b44 | 1 | 2 |
| 11 | 0x681b46 | 0x681b4a | 2 | 1 |
| 12 | 0x681b4c | 0x681b56 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 1 |
| `puVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x681a30, 8) |
| call_arg | callee: (ram, 0x681970, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00681af0["FUN_00681af0"]
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_00681af0
    FUN_004ba7c0_caller["FUN_004ba7c0"]
    FUN_004ba7c0_caller --> FUN_00681af0
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_00681af0
    FUN_006c69c0_caller["FUN_006c69c0"]
    FUN_006c69c0_caller --> FUN_00681af0
    FUN_0041c076_caller["FUN_0041c076"]
    FUN_0041c076_caller --> FUN_00681af0
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_00681af0
    FUN_00647d10_caller["FUN_00647d10"]
    FUN_00647d10_caller --> FUN_00681af0
    FUN_005e8030_caller["FUN_005e8030"]
    FUN_005e8030_caller --> FUN_00681af0
    FUN_01563ce0_caller["FUN_01563ce0"]
    FUN_01563ce0_caller --> FUN_00681af0
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_00681af0
    FUN_00614210_caller["FUN_00614210"]
    FUN_00614210_caller --> FUN_00681af0
    FUN_0064c220_caller["FUN_0064c220"]
    FUN_0064c220_caller --> FUN_00681af0
    FUN_004b97b0_caller["FUN_004b97b0"]
    FUN_004b97b0_caller --> FUN_00681af0
    FUN_00650286_caller["FUN_00650286"]
    FUN_00650286_caller --> FUN_00681af0
    FUN_0042c740_caller["FUN_0042c740"]
    FUN_0042c740_caller --> FUN_00681af0
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_00681af0
    FUN_00594e90_caller["FUN_00594e90"]
    FUN_00594e90_caller --> FUN_00681af0
    None_callee[""]
    FUN_00681af0 --->|"indirect"| None_callee
    FUN_00681a30_callee["FUN_00681a30"]
    FUN_00681af0 -->|"call"| FUN_00681a30_callee
    FUN_00681970_callee["FUN_00681970"]
    FUN_00681af0 -->|"call"| FUN_00681970_callee
    None_callee[""]
    FUN_00681af0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681af0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_004ba7c0` | `—` | `0x4ba7c0` |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_006c69c0` | `—` | `0x6c69c0` |
| `FUN_0041c076` | `—` | `0x41c076` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_00647d10` | `—` | `0x647d10` |
| `FUN_005e8030` | `—` | `0x5e8030` |
| `FUN_01563ce0` | `—` | `0x1563ce0` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_00614210` | `—` | `0x614210` |
| `FUN_0064c220` | `—` | `0x64c220` |
| `FUN_004b97b0` | `—` | `0x4b97b0` |
| `FUN_00650286` | `—` | `0x650286` |
| `FUN_0042c740` | `—` | `0x42c740` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_00594e90` | `—` | `0x594e90` |
| `FUN_00600e00` | `—` | `0x600e00` |
| `FUN_0068ef69` | `—` | `0x68ef69` |
| `FUN_0060cd20` | `—` | `0x60cd20` |
| `FUN_005fc9b0` | `—` | `0x5fc9b0` |
| `FUN_00433ba0` | `—` | `0x433ba0` |
| `FUN_006f8170` | `—` | `0x6f8170` |
| `FUN_01569a30` | `—` | `0x1569a30` |
| `FUN_01568c10` | `—` | `0x1568c10` |
| `FUN_00499a80` | `—` | `0x499a80` |
| `FUN_00601640` | `—` | `0x601640` |
| `FUN_00461170` | `—` | `0x461170` |
| `FUN_006422c0` | `—` | `0x6422c0` |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_00600de0` | `—` | `0x600de0` |
| `FUN_00594c10` | `—` | `0x594c10` |
| `FUN_006f6850` | `—` | `0x6f6850` |
| `FUN_00642516` | `—` | `0x642516` |
| `FUN_00433ea0` | `—` | `0x433ea0` |
| `FUN_006883d7` | `—` | `0x6883d7` |
| `FUN_00600dc0` | `—` | `0x600dc0` |
| `FUN_00612716` | `—` | `0x612716` |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |
| `FUN_005965e0` | `—` | `0x5965e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681b17` | Yes | No |  |
| `FUN_00681a30` | `—` | `0x681a30` | `0x681b1f` | No | No |  |
| `FUN_00681970` | `—` | `0x681970` | `0x681b2c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681b38` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681b4a` | Yes | No |  |

## Reference Graph

**Incoming:** 83 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x600dcf` | FUN_00600dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600def` | FUN_00600de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600e0f` | FUN_00600e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8538` | FUN_005e8030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ce0a` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647f46` | FUN_00647d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647f9a` | FUN_00647d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b98bc` | FUN_004b97b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba88e` | FUN_004ba7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42cb1c` | FUN_0042c740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612a7f` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612ac6` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612ae4` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650326` | FUN_00650286 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6503cb` | FUN_00650286 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b90e` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bd4a` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595042` | FUN_00594e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594e01` | FUN_00594c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5967ef` | FUN_005965e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6017a6` | FUN_00601640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6018ac` | FUN_00601640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614343` | FUN_00614210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4616cf` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46171d` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcdd4` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fce48` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614e45` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614edb` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614f2c` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615776` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615811` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615884` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64231f` | FUN_006422c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642562` | FUN_00642516 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685fbb` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68623d` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f668` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6a01` | FUN_006f6850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd28d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd302` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd791` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd7de` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a437` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a2f1` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c8f5` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c982` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c1c3` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c223` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c3a6` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1569adc` | FUN_01569a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1569b5e` | FUN_01569a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6887d8` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6423e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c388` | FUN_0064c220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665eeb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6ca4` | FUN_006c69c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f863b` | FUN_006f8170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d7bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466a15` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46766a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b221` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491f07` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483418` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434107` | FUN_00433ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43416a` | FUN_00433ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433dda` | FUN_00433ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433e44` | FUN_00433ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563d5b` | FUN_01563ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563d9b` | FUN_01563ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563ddc` | FUN_01563ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563e4d` | FUN_01563ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568c8b` | FUN_01568c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568ccb` | FUN_01568c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568d0c` | FUN_01568c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568d6b` | FUN_01568c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c6bc` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570418` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5704bd` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5709b8` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570a3c` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41be9f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41bebf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
