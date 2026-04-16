# Function: `FUN_0070ce30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70ce30` |
| **Signature** | `undefined FUN_0070ce30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x70ce30\n0x70ce87"]
    BB1["Block 1\n0x70ce89\n0x70ce8f"]
    BB2["Block 2\n0x70ce91\n0x70ce9d"]
    BB3["Block 3\n0x70ce9f\n0x70cea5"]
    BB4["Block 4\n0x70cead\n0x70cf13"]
    BB5["Block 5\n0x70cea7\n0x70ceac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70ce30 | 0x70ce87 | 0 | 2 |
| 1 | 0x70ce89 | 0x70ce8f | 1 | 2 |
| 2 | 0x70ce91 | 0x70ce9d | 2 | 2 |
| 3 | 0x70ce9f | 0x70cea5 | 1 | 2 |
| 4 | 0x70cead | 0x70cf13 | 2 | 0 |
| 5 | 0x70cea7 | 0x70ceac | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_5 | char |
| parameter | param_4 | float * |
| parameter | param_6 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0070ce30["FUN_0070ce30"]
    FUN_00455720_caller["FUN_00455720"]
    FUN_00455720_caller --> FUN_0070ce30
    FUN_00712810_caller["FUN_00712810"]
    FUN_00712810_caller --> FUN_0070ce30
    FUN_00742cf0_caller["FUN_00742cf0"]
    FUN_00742cf0_caller --> FUN_0070ce30
    FUN_0073e240_caller["FUN_0073e240"]
    FUN_0073e240_caller --> FUN_0070ce30
    FUN_006fc5a0_caller["FUN_006fc5a0"]
    FUN_006fc5a0_caller --> FUN_0070ce30
    FUN_00713950_caller["FUN_00713950"]
    FUN_00713950_caller --> FUN_0070ce30
    FUN_0073c1f0_caller["FUN_0073c1f0"]
    FUN_0073c1f0_caller --> FUN_0070ce30
    FUN_00725c00_caller["FUN_00725c00"]
    FUN_00725c00_caller --> FUN_0070ce30
    FUN_006faec0_caller["FUN_006faec0"]
    FUN_006faec0_caller --> FUN_0070ce30
    FUN_006fb630_caller["FUN_006fb630"]
    FUN_006fb630_caller --> FUN_0070ce30
    FUN_007002d0_caller["FUN_007002d0"]
    FUN_007002d0_caller --> FUN_0070ce30
    FUN_007154b0_caller["FUN_007154b0"]
    FUN_007154b0_caller --> FUN_0070ce30
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0070ce30 -->|"call"| FUN_0059c890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00455720` | `—` | `0x455720` |
| `FUN_00712810` | `—` | `0x712810` |
| `FUN_00742cf0` | `—` | `0x742cf0` |
| `FUN_0073e240` | `—` | `0x73e240` |
| `FUN_006fc5a0` | `—` | `0x6fc5a0` |
| `FUN_00713950` | `—` | `0x713950` |
| `FUN_0073c1f0` | `—` | `0x73c1f0` |
| `FUN_00725c00` | `—` | `0x725c00` |
| `FUN_006faec0` | `—` | `0x6faec0` |
| `FUN_006fb630` | `—` | `0x6fb630` |
| `FUN_007002d0` | `—` | `0x7002d0` |
| `FUN_007154b0` | `—` | `0x7154b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c890` | `—` | `0x59c890` | `0x70ce56` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73e320` | FUN_0073e240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e47b` | FUN_0073e240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c325` | FUN_0073c1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c5c2` | FUN_0073c1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455a6a` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb009` | FUN_006faec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb24e` | FUN_006faec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb868` | FUN_006fb630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc75d` | FUN_006fc5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70075a` | FUN_007002d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700a9c` | FUN_007002d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71290f` | FUN_00712810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713abb` | FUN_00713950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713e81` | FUN_00713950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713fb9` | FUN_00713950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7141bb` | FUN_00713950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7142cf` | FUN_00713950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715e8b` | FUN_007154b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742d90` | FUN_00742cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74318d` | FUN_00742cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743af0` | FUN_00742cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725d02` | FUN_00725c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
