# Function: `FUN_00668120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x668120` |
| **Signature** | `undefined FUN_00668120(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x668120\n0x668168"]
    BB1["Block 1\n0x66816a\n0x668174"]
    BB2["Block 2\n0x668176\n0x668182"]
    BB3["Block 3\n0x668184\n0x6681a6"]
    BB4["Block 4\n0x6681a9\n0x6681ae"]
    BB5["Block 5\n0x6681b0\n0x6681ba"]
    BB6["Block 6\n0x6681e5\n0x6681f3"]
    BB7["Block 7\n0x6681f5\n0x66820b"]
    BB8["Block 8\n0x6681bc\n0x6681ca"]
    BB9["Block 9\n0x66820e\n0x668218"]
    BB10["Block 10\n0x66821b\n0x668221"]
    BB11["Block 11\n0x6681cc\n0x6681e2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x668120 | 0x668168 | 0 | 2 |
| 1 | 0x66816a | 0x668174 | 1 | 2 |
| 2 | 0x668176 | 0x668182 | 1 | 2 |
| 3 | 0x668184 | 0x6681a6 | 3 | 1 |
| 4 | 0x6681a9 | 0x6681ae | 2 | 2 |
| 5 | 0x6681b0 | 0x6681ba | 1 | 2 |
| 6 | 0x6681e5 | 0x6681f3 | 1 | 2 |
| 7 | 0x6681f5 | 0x66820b | 1 | 0 |
| 8 | 0x6681bc | 0x6681ca | 1 | 2 |
| 9 | 0x66820e | 0x668218 | 2 | 1 |
| 10 | 0x66821b | 0x668221 | 2 | 0 |
| 11 | 0x6681cc | 0x6681e2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |
| parameter | param_5 | byte |
| parameter | param_6 | byte |
| parameter | param_3 | undefined4 |
| parameter | param_4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000e4, 4) |
| call_arg | callee: (ram, 0x509760, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000f0, 4) |
| global_write | addr: (unique, 0x100000f8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00668120["FUN_00668120"]
    FUN_00628a76_caller["FUN_00628a76"]
    FUN_00628a76_caller --> FUN_00668120
    FUN_00669090_caller["FUN_00669090"]
    FUN_00669090_caller --> FUN_00668120
    FUN_00626fc0_caller["FUN_00626fc0"]
    FUN_00626fc0_caller --> FUN_00668120
    FUN_006685e0_caller["FUN_006685e0"]
    FUN_006685e0_caller --> FUN_00668120
    FUN_0046f1e0_caller["FUN_0046f1e0"]
    FUN_0046f1e0_caller --> FUN_00668120
    FUN_006749f0_caller["FUN_006749f0"]
    FUN_006749f0_caller --> FUN_00668120
    FUN_006688d0_caller["FUN_006688d0"]
    FUN_006688d0_caller --> FUN_00668120
    FUN_0066cea0_caller["FUN_0066cea0"]
    FUN_0066cea0_caller --> FUN_00668120
    FUN_00670b00_caller["FUN_00670b00"]
    FUN_00670b00_caller --> FUN_00668120
    FUN_005f8180_caller["FUN_005f8180"]
    FUN_005f8180_caller --> FUN_00668120
    FUN_00669690_caller["FUN_00669690"]
    FUN_00669690_caller --> FUN_00668120
    FUN_0064cda0_caller["FUN_0064cda0"]
    FUN_0064cda0_caller --> FUN_00668120
    FUN_00658db0_caller["FUN_00658db0"]
    FUN_00658db0_caller --> FUN_00668120
    FUN_00696f90_caller["FUN_00696f90"]
    FUN_00696f90_caller --> FUN_00668120
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_00668120
    FUN_006705d6_caller["FUN_006705d6"]
    FUN_006705d6_caller --> FUN_00668120
    FUN_0066cf30_caller["FUN_0066cf30"]
    FUN_0066cf30_caller --> FUN_00668120
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00668120 -->|"call"| FUN_0061a3b0_callee
    FUN_00509760_callee["FUN_00509760"]
    FUN_00668120 -->|"call"| FUN_00509760_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00628a76` | `—` | `0x628a76` |
| `FUN_00669090` | `—` | `0x669090` |
| `FUN_00626fc0` | `—` | `0x626fc0` |
| `FUN_006685e0` | `—` | `0x6685e0` |
| `FUN_0046f1e0` | `—` | `0x46f1e0` |
| `FUN_006749f0` | `—` | `0x6749f0` |
| `FUN_006688d0` | `—` | `0x6688d0` |
| `FUN_0066cea0` | `—` | `0x66cea0` |
| `FUN_00670b00` | `—` | `0x670b00` |
| `FUN_005f8180` | `—` | `0x5f8180` |
| `FUN_00669690` | `—` | `0x669690` |
| `FUN_0064cda0` | `—` | `0x64cda0` |
| `FUN_00658db0` | `—` | `0x658db0` |
| `FUN_00696f90` | `—` | `0x696f90` |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_006705d6` | `—` | `0x6705d6` |
| `FUN_0066cf30` | `—` | `0x66cf30` |
| `FUN_00499a80` | `—` | `0x499a80` |
| `FUN_00496270` | `—` | `0x496270` |
| `FUN_0065b460` | `—` | `0x65b460` |
| `FUN_00673076` | `—` | `0x673076` |
| `FUN_00628da0` | `—` | `0x628da0` |
| `FUN_00665276` | `—` | `0x665276` |
| `FUN_006408d0` | `—` | `0x6408d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x668126` | No | No |  |
| `FUN_00509760` | `—` | `0x509760` | `0x66815e` | No | No |  |

## Reference Graph

**Incoming:** 36 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46f4ee` | FUN_0046f1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49657e` | FUN_00496270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f82b8` | FUN_005f8180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628e18` | FUN_00628da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628aed` | FUN_00628a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640b2d` | FUN_006408d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640b93` | FUN_006408d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ce25` | FUN_0064cda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b63d` | FUN_0065b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66557e` | FUN_00665276 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x669317` | FUN_00669090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66cefe` | FUN_0066cea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66cf85` | FUN_0066cf30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6689c0` | FUN_006688d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x669831` | FUN_00669690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670810` | FUN_006705d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673368` | FUN_00673076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674b4d` | FUN_006749f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697182` | FUN_00696f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a13d` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a295` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a3e0` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46cb59` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6272c3` | FUN_00626fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627337` | FUN_00626fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a78e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664e13` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66df47` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67053f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670ca6` | FUN_00670b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6939a1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6982ee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6590bc` | FUN_00658db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473514` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490855` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6685fe` | FUN_006685e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
