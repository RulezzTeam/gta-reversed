# Function: `FUN_007f2070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2070` |
| **Signature** | `undefined FUN_007f2070(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2070\n0x7f2090"]
    BB1["Block 1\n0x7f20a3\n0x7f20a8"]
    BB2["Block 2\n0x7f213f\n0x7f2150"]
    BB3["Block 3\n0x7f20ae\n0x7f213e"]
    BB4["Block 4\n0x7f2092\n0x7f209c"]
    BB5["Block 5\n0x7f209e\n0x7f209e"]
    BB6["Block 6\n0x7f20a0\n0x7f20a2"]
    BB7["Block 7\n0x7f209e\n0x7f209e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2070 | 0x7f2090 | 0 | 2 |
| 1 | 0x7f20a3 | 0x7f20a8 | 1 | 2 |
| 2 | 0x7f213f | 0x7f2150 | 1 | 0 |
| 3 | 0x7f20ae | 0x7f213e | 1 | 0 |
| 4 | 0x7f2092 | 0x7f209c | 1 | 1 |
| 5 | 0x7f209e | 0x7f209e | 2 | 2 |
| 6 | 0x7f20a0 | 0x7f20a2 | 1 | 0 |
| 7 | 0x7f209e | 0x7f209e | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `pfVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f2160, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f2070["FUN_007f2070"]
    FUN_00734fc0_caller["FUN_00734fc0"]
    FUN_00734fc0_caller --> FUN_007f2070
    FUN_00761b70_caller["FUN_00761b70"]
    FUN_00761b70_caller --> FUN_007f2070
    FUN_00761a10_caller["FUN_00761a10"]
    FUN_00761a10_caller --> FUN_007f2070
    FUN_00764d30_caller["FUN_00764d30"]
    FUN_00764d30_caller --> FUN_007f2070
    FUN_00814270_caller["FUN_00814270"]
    FUN_00814270_caller --> FUN_007f2070
    FUN_00764f60_caller["FUN_00764f60"]
    FUN_00764f60_caller --> FUN_007f2070
    FUN_004c6f70_caller["FUN_004c6f70"]
    FUN_004c6f70_caller --> FUN_007f2070
    FUN_008149e0_caller["FUN_008149e0"]
    FUN_008149e0_caller --> FUN_007f2070
    FUN_0070a040_caller["FUN_0070a040"]
    FUN_0070a040_caller --> FUN_007f2070
    FUN_00764e70_caller["FUN_00764e70"]
    FUN_00764e70_caller --> FUN_007f2070
    FUN_007647b0_caller["FUN_007647b0"]
    FUN_007647b0_caller --> FUN_007f2070
    FUN_004c6d97_caller["FUN_004c6d97"]
    FUN_004c6d97_caller --> FUN_007f2070
    FUN_00735360_caller["FUN_00735360"]
    FUN_00735360_caller --> FUN_007f2070
    FUN_007f2160_callee["FUN_007f2160"]
    FUN_007f2070 -->|"call"| FUN_007f2160_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00734fc0` | `—` | `0x734fc0` |
| `FUN_00761b70` | `—` | `0x761b70` |
| `FUN_00761a10` | `—` | `0x761a10` |
| `FUN_00764d30` | `—` | `0x764d30` |
| `FUN_00814270` | `—` | `0x814270` |
| `FUN_00764f60` | `—` | `0x764f60` |
| `FUN_004c6f70` | `—` | `0x4c6f70` |
| `FUN_008149e0` | `—` | `0x8149e0` |
| `FUN_0070a040` | `—` | `0x70a040` |
| `FUN_00764e70` | `—` | `0x764e70` |
| `FUN_007647b0` | `—` | `0x7647b0` |
| `FUN_004c6d97` | `—` | `0x4c6d97` |
| `FUN_00735360` | `—` | `0x735360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2160` | `—` | `0x7f2160` | `0x7f2145` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c6e1c` | FUN_004c6d97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6fdd` | FUN_004c6f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735426` | FUN_00735360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7350de` | FUN_00734fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7350f4` | FUN_00734fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a137` | FUN_0070a040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a203` | FUN_0070a040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761aed` | FUN_00761a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764ed4` | FUN_00764e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761b9a` | FUN_00761b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76481e` | FUN_007647b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764db3` | FUN_00764d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764f91` | FUN_00764f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8143ad` | FUN_00814270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814a39` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8f45` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007f2070 | — | READ | Yes | Yes |
