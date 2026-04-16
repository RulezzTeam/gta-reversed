# Function: `FUN_00600ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x600ee0` |
| **Signature** | `undefined FUN_00600ee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x600ee0\n0x600ef5"]
    BB1["Block 1\n0x600ef7\n0x600f03"]
    BB2["Block 2\n0x600f05\n0x600f11"]
    BB3["Block 3\n0x600f13\n0x600f1f"]
    BB4["Block 4\n0x600f21\n0x600f23"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x600ee0 | 0x600ef5 | 0 | 2 |
| 1 | 0x600ef7 | 0x600f03 | 1 | 2 |
| 2 | 0x600f05 | 0x600f11 | 1 | 2 |
| 3 | 0x600f13 | 0x600f1f | 1 | 1 |
| 4 | 0x600f21 | 0x600f23 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6817d0, 8) |
| call_arg | callee: (ram, 0x6817d0, 8) |
| call_arg | callee: (ram, 0x6817d0, 8) |
| call_arg | callee: (ram, 0x6817d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00600ee0["FUN_00600ee0"]
    FUN_004be7d0_caller["FUN_004be7d0"]
    FUN_004be7d0_caller --> FUN_00600ee0
    FUN_005f9530_caller["FUN_005f9530"]
    FUN_005f9530_caller --> FUN_00600ee0
    FUN_0068e950_caller["FUN_0068e950"]
    FUN_0068e950_caller --> FUN_00600ee0
    FUN_005f7db0_caller["FUN_005f7db0"]
    FUN_005f7db0_caller --> FUN_00600ee0
    FUN_0069a450_caller["FUN_0069a450"]
    FUN_0069a450_caller --> FUN_00600ee0
    FUN_0068ef69_caller["FUN_0068ef69"]
    FUN_0068ef69_caller --> FUN_00600ee0
    FUN_004b0f80_caller["FUN_004b0f80"]
    FUN_004b0f80_caller --> FUN_00600ee0
    FUN_0156cae0_caller["FUN_0156cae0"]
    FUN_0156cae0_caller --> FUN_00600ee0
    FUN_00661d30_caller["FUN_00661d30"]
    FUN_00661d30_caller --> FUN_00600ee0
    FUN_0060c1e7_caller["FUN_0060c1e7"]
    FUN_0060c1e7_caller --> FUN_00600ee0
    FUN_006f8170_caller["FUN_006f8170"]
    FUN_006f8170_caller --> FUN_00600ee0
    FUN_01569a30_caller["FUN_01569a30"]
    FUN_01569a30_caller --> FUN_00600ee0
    FUN_004bdb80_caller["FUN_004bdb80"]
    FUN_004bdb80_caller --> FUN_00600ee0
    FUN_00635050_caller["FUN_00635050"]
    FUN_00635050_caller --> FUN_00600ee0
    FUN_0066fda0_caller["FUN_0066fda0"]
    FUN_0066fda0_caller --> FUN_00600ee0
    FUN_00458de0_caller["FUN_00458de0"]
    FUN_00458de0_caller --> FUN_00600ee0
    FUN_004b98e0_caller["FUN_004b98e0"]
    FUN_004b98e0_caller --> FUN_00600ee0
    FUN_006817d0_callee["FUN_006817d0"]
    FUN_00600ee0 -->|"call"| FUN_006817d0_callee
    FUN_006817d0_callee["FUN_006817d0"]
    FUN_00600ee0 -->|"call"| FUN_006817d0_callee
    FUN_006817d0_callee["FUN_006817d0"]
    FUN_00600ee0 -->|"call"| FUN_006817d0_callee
    FUN_006817d0_callee["FUN_006817d0"]
    FUN_00600ee0 -->|"call"| FUN_006817d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004be7d0` | `—` | `0x4be7d0` |
| `FUN_005f9530` | `—` | `0x5f9530` |
| `FUN_0068e950` | `—` | `0x68e950` |
| `FUN_005f7db0` | `—` | `0x5f7db0` |
| `FUN_0069a450` | `—` | `0x69a450` |
| `FUN_0068ef69` | `—` | `0x68ef69` |
| `FUN_004b0f80` | `—` | `0x4b0f80` |
| `FUN_0156cae0` | `—` | `0x156cae0` |
| `FUN_00661d30` | `—` | `0x661d30` |
| `FUN_0060c1e7` | `—` | `0x60c1e7` |
| `FUN_006f8170` | `—` | `0x6f8170` |
| `FUN_01569a30` | `—` | `0x1569a30` |
| `FUN_004bdb80` | `—` | `0x4bdb80` |
| `FUN_00635050` | `—` | `0x635050` |
| `FUN_0066fda0` | `—` | `0x66fda0` |
| `FUN_00458de0` | `—` | `0x458de0` |
| `FUN_004b98e0` | `—` | `0x4b98e0` |
| `FUN_0068c6e0` | `—` | `0x68c6e0` |
| `FUN_004b9dd0` | `—` | `0x4b9dd0` |
| `FUN_004bf2b0` | `—` | `0x4bf2b0` |
| `FUN_005f90a0` | `—` | `0x5f90a0` |
| `FUN_00683060` | `—` | `0x683060` |
| `FUN_00684380` | `—` | `0x684380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006817d0` | `—` | `0x6817d0` | `0x600eee` | No | No |  |
| `FUN_006817d0` | `—` | `0x6817d0` | `0x600efc` | No | No |  |
| `FUN_006817d0` | `—` | `0x6817d0` | `0x600f0a` | No | No |  |
| `FUN_006817d0` | `—` | `0x6817d0` | `0x600f18` | No | No |  |

## Reference Graph

**Incoming:** 58 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bde27` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bde52` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bde66` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be8c8` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be8f7` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be90d` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be923` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf329` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf33d` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf353` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9927` | FUN_004b98e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9ec3` | FUN_004b9dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9119` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9134` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f95f5` | FUN_005f9530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9610` | FUN_005f9530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7dea` | FUN_005f7db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7e03` | FUN_005f7db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66feff` | FUN_0066fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ff17` | FUN_0066fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ff5f` | FUN_0066fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ff77` | FUN_0066fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6830a9` | FUN_00683060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684484` | FUN_00684380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68eaf4` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f616` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c7cd` | FUN_0068c6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156cb72` | FUN_0156cae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1569a69` | FUN_01569a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1569b09` | FUN_01569a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae901` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af510` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0fd3` | FUN_004b0f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0fe7` | FUN_004b0f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b22d5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634eac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63509c` | FUN_00635050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635322` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635336` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67249c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68358f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68497f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68499e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6849fe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684af5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68df48` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a47d` | FUN_0069a450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c288` | FUN_0060c1e7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8257` | FUN_006f8170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f83a2` | FUN_006f8170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661d57` | FUN_00661d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4924e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458f2c` | FUN_00458de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458f46` | FUN_00458de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458f73` | FUN_00458de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458f8c` | FUN_00458de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455570` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45558a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
