# Function: `FUN_00731c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731c80` |
| **Signature** | `undefined FUN_00731c80(void)` |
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
    BB0["Block 0\n0x731c80\n0x731ccb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731c80 | 0x731ccb | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x731b80, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x10000036, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00731c80["FUN_00731c80"]
    FUN_005b6170_caller["FUN_005b6170"]
    FUN_005b6170_caller --> FUN_00731c80
    FUN_00572ec0_caller["FUN_00572ec0"]
    FUN_00572ec0_caller --> FUN_00731c80
    FUN_005730a0_caller["FUN_005730a0"]
    FUN_005730a0_caller --> FUN_00731c80
    FUN_005ba850_caller["FUN_005ba850"]
    FUN_005ba850_caller --> FUN_00731c80
    FUN_005b6f30_caller["FUN_005b6f30"]
    FUN_005b6f30_caller --> FUN_00731c80
    FUN_005dd910_caller["FUN_005dd910"]
    FUN_005dd910_caller --> FUN_00731c80
    FUN_005ba690_caller["FUN_005ba690"]
    FUN_005ba690_caller --> FUN_00731c80
    FUN_006ff8a0_caller["FUN_006ff8a0"]
    FUN_006ff8a0_caller --> FUN_00731c80
    FUN_004c4b40_caller["FUN_004c4b40"]
    FUN_004c4b40_caller --> FUN_00731c80
    FUN_005b75e0_caller["FUN_005b75e0"]
    FUN_005b75e0_caller --> FUN_00731c80
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_00731c80
    FUN_005b8f00_caller["FUN_005b8f00"]
    FUN_005b8f00_caller --> FUN_00731c80
    FUN_005900b0_caller["FUN_005900b0"]
    FUN_005900b0_caller --> FUN_00731c80
    FUN_005c2420_caller["FUN_005c2420"]
    FUN_005c2420_caller --> FUN_00731c80
    FUN_00731b80_callee["FUN_00731b80"]
    FUN_00731c80 -->|"call"| FUN_00731b80_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_00731c80 -->|"call"| FUN_0053cf30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b6170` | `—` | `0x5b6170` |
| `FUN_00572ec0` | `—` | `0x572ec0` |
| `FUN_005730a0` | `—` | `0x5730a0` |
| `FUN_005ba850` | `—` | `0x5ba850` |
| `FUN_005b6f30` | `—` | `0x5b6f30` |
| `FUN_005dd910` | `—` | `0x5dd910` |
| `FUN_005ba690` | `—` | `0x5ba690` |
| `FUN_006ff8a0` | `—` | `0x6ff8a0` |
| `FUN_004c4b40` | `—` | `0x4c4b40` |
| `FUN_005b75e0` | `—` | `0x5b75e0` |
| `FUN_005bf840` | `—` | `0x5bf840` |
| `FUN_005b8f00` | `—` | `0x5b8f00` |
| `FUN_005900b0` | `—` | `0x5900b0` |
| `FUN_005c2420` | `—` | `0x5c2420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731b80` | `—` | `0x731b80` | `0x731c87` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x731ca5` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 19 |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x573132` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5731f1` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5900c5` | FUN_005900b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b62b3` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8f4e` | FUN_005b8f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf88a` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf8aa` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4b5c` | FUN_004c4b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2481` | FUN_005c2420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd94e` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6f5c` | FUN_005b6f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7616` | FUN_005b75e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7637` | FUN_005b75e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572f0e` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572fa5` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573030` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba858` | FUN_005ba850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484177` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba697` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba7c7` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff8a5` | FUN_006ff8a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | — | FUN_00731c80 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
