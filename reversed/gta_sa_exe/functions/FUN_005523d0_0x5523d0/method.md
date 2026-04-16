# Function: `FUN_005523d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5523d0` |
| **Signature** | `undefined FUN_005523d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5523d0\n0x5523f9"]
    BB1["Block 1\n0x5523fb\n0x5523fb"]
    BB2["Block 2\n0x5523fe\n0x5523ff"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5523d0 | 0x5523f9 | 0 | 2 |
| 1 | 0x5523fb | 0x5523fb | 1 | 1 |
| 2 | 0x5523fe | 0x5523ff | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005523d0["FUN_005523d0"]
    FUN_006997e0_caller["FUN_006997e0"]
    FUN_006997e0_caller --> FUN_005523d0
    FUN_00534ae0_caller["FUN_00534ae0"]
    FUN_00534ae0_caller --> FUN_005523d0
    FUN_0059f450_caller["FUN_0059f450"]
    FUN_0059f450_caller --> FUN_005523d0
    FUN_00542560_caller["FUN_00542560"]
    FUN_00542560_caller --> FUN_005523d0
    FUN_00542860_caller["FUN_00542860"]
    FUN_00542860_caller --> FUN_005523d0
    FUN_005336b0_caller["FUN_005336b0"]
    FUN_005336b0_caller --> FUN_005523d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006997e0` | `—` | `0x6997e0` |
| `FUN_00534ae0` | `—` | `0x534ae0` |
| `FUN_0059f450` | `—` | `0x59f450` |
| `FUN_00542560` | `—` | `0x542560` |
| `FUN_00542860` | `—` | `0x542860` |
| `FUN_005336b0` | `—` | `0x5336b0` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74488` | `0xb74488` | .data | 1 |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5336f3` | FUN_005336b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54289f` | FUN_00542860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f48f` | FUN_0059f450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5427a9` | FUN_00542560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534e41` | FUN_00534ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699acf` | FUN_006997e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542509` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
