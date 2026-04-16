# Function: `FUN_005f7f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7f40` |
| **Signature** | `undefined FUN_005f7f40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7f40\n0x5f7f4a"]
    BB1["Block 1\n0x5f7f4c\n0x5f7f52"]
    BB2["Block 2\n0x5f7f54\n0x5f7f5b"]
    BB3["Block 3\n0x5f7f60\n0x5f7f68"]
    BB4["Block 4\n0x5f7f6a\n0x5f7f6c"]
    BB5["Block 5\n0x5f7f70\n0x5f7f72"]
    BB6["Block 6\n0x5f7f74\n0x5f7f7b"]
    BB7["Block 7\n0x5f7f7d\n0x5f7f80"]
    BB8["Block 8\n0x5f7f82\n0x5f7f8c"]
    BB9["Block 9\n0x5f7fa4\n0x5f7faa"]
    BB10["Block 10\n0x5f7f8e\n0x5f7f9b"]
    BB11["Block 11\n0x5f7f9d\n0x5f7fa3"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7f40 | 0x5f7f4a | 0 | 2 |
| 1 | 0x5f7f4c | 0x5f7f52 | 1 | 2 |
| 2 | 0x5f7f54 | 0x5f7f5b | 1 | 1 |
| 3 | 0x5f7f60 | 0x5f7f68 | 2 | 2 |
| 4 | 0x5f7f6a | 0x5f7f6c | 1 | 1 |
| 5 | 0x5f7f70 | 0x5f7f72 | 2 | 2 |
| 6 | 0x5f7f74 | 0x5f7f7b | 1 | 2 |
| 7 | 0x5f7f7d | 0x5f7f80 | 1 | 2 |
| 8 | 0x5f7f82 | 0x5f7f8c | 2 | 2 |
| 9 | 0x5f7fa4 | 0x5f7faa | 1 | 0 |
| 10 | 0x5f7f8e | 0x5f7f9b | 3 | 2 |
| 11 | 0x5f7f9d | 0x5f7fa3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 3 |
| `piVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f6a10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f7f40["FUN_005f7f40"]
    FUN_0046f800_caller["FUN_0046f800"]
    FUN_0046f800_caller --> FUN_005f7f40
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_005f7f40
    FUN_004b35a0_caller["FUN_004b35a0"]
    FUN_004b35a0_caller --> FUN_005f7f40
    FUN_00652900_caller["FUN_00652900"]
    FUN_00652900_caller --> FUN_005f7f40
    FUN_0063f970_caller["FUN_0063f970"]
    FUN_0063f970_caller --> FUN_005f7f40
    FUN_00496760_caller["FUN_00496760"]
    FUN_00496760_caller --> FUN_005f7f40
    FUN_00629630_caller["FUN_00629630"]
    FUN_00629630_caller --> FUN_005f7f40
    FUN_0060dc50_caller["FUN_0060dc50"]
    FUN_0060dc50_caller --> FUN_005f7f40
    FUN_0060b650_caller["FUN_0060b650"]
    FUN_0060b650_caller --> FUN_005f7f40
    FUN_0060e537_caller["FUN_0060e537"]
    FUN_0060e537_caller --> FUN_005f7f40
    FUN_00609de0_caller["FUN_00609de0"]
    FUN_00609de0_caller --> FUN_005f7f40
    FUN_00673540_caller["FUN_00673540"]
    FUN_00673540_caller --> FUN_005f7f40
    FUN_004ad430_caller["FUN_004ad430"]
    FUN_004ad430_caller --> FUN_005f7f40
    FUN_0073b550_caller["FUN_0073b550"]
    FUN_0073b550_caller --> FUN_005f7f40
    FUN_00622450_caller["FUN_00622450"]
    FUN_00622450_caller --> FUN_005f7f40
    FUN_00640145_caller["FUN_00640145"]
    FUN_00640145_caller --> FUN_005f7f40
    FUN_00672080_caller["FUN_00672080"]
    FUN_00672080_caller --> FUN_005f7f40
    FUN_005f6a10_callee["FUN_005f6a10"]
    FUN_005f7f40 -->|"call"| FUN_005f6a10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046f800` | `—` | `0x46f800` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_004b35a0` | `—` | `0x4b35a0` |
| `FUN_00652900` | `—` | `0x652900` |
| `FUN_0063f970` | `—` | `0x63f970` |
| `FUN_00496760` | `—` | `0x496760` |
| `FUN_00629630` | `—` | `0x629630` |
| `FUN_0060dc50` | `—` | `0x60dc50` |
| `FUN_0060b650` | `—` | `0x60b650` |
| `FUN_0060e537` | `—` | `0x60e537` |
| `FUN_00609de0` | `—` | `0x609de0` |
| `FUN_00673540` | `—` | `0x673540` |
| `FUN_004ad430` | `—` | `0x4ad430` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_00622450` | `—` | `0x622450` |
| `FUN_00640145` | `—` | `0x640145` |
| `FUN_00672080` | `—` | `0x672080` |
| `FUN_004b2cd0` | `—` | `0x4b2cd0` |
| `FUN_006510d0` | `—` | `0x6510d0` |
| `FUN_004afa30` | `—` | `0x4afa30` |
| `FUN_00665760` | `—` | `0x665760` |
| `FUN_004b4ee0` | `—` | `0x4b4ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f6a10` | `—` | `0x5f6a10` | `0x5f7f85` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b385d` | FUN_004b35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad492` | FUN_004ad430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad50b` | FUN_004ad430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b835` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f84d` | FUN_0046f800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4967ad` | FUN_00496760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afa72` | FUN_004afa30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2cfa` | FUN_004b2cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62251c` | FUN_00622450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629684` | FUN_00629630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fc41` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640176` | FUN_00640145 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64023d` | FUN_00640145 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652cf0` | FUN_00652900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652d91` | FUN_00652900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651194` | FUN_006510d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6657ad` | FUN_00665760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67358d` | FUN_00673540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686b6c` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b983` | FUN_0060b650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e0b2` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609e4e` | FUN_00609de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e6b9` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e98d` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4f63` | FUN_004b4ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6720f9` | FUN_00672080 | — | UNCONDITIONAL_CALL | Yes | Yes |
