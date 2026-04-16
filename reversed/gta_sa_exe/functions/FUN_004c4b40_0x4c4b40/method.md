# Function: `FUN_004c4b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4b40` |
| **Signature** | `undefined FUN_004c4b40(void)` |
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
    BB0["Block 0\n0x4c4b40\n0x4c4b59"]
    BB1["Block 1\n0x4c4b5b\n0x4c4b64"]
    BB2["Block 2\n0x4c4b68\n0x4c4b6a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4b40 | 0x4c4b59 | 0 | 2 |
| 1 | 0x4c4b5b | 0x4c4b64 | 1 | 1 |
| 2 | 0x4c4b68 | 0x4c4b6a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x731850, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x731c80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c4b40["FUN_004c4b40"]
    FUN_00409d10_caller["FUN_00409d10"]
    FUN_00409d10_caller --> FUN_004c4b40
    FUN_004c6810_caller["FUN_004c6810"]
    FUN_004c6810_caller --> FUN_004c4b40
    FUN_005b3fb0_caller["FUN_005b3fb0"]
    FUN_005b3fb0_caller --> FUN_004c4b40
    FUN_005b4040_caller["FUN_005b4040"]
    FUN_005b4040_caller --> FUN_004c4b40
    FUN_005b6f30_caller["FUN_005b6f30"]
    FUN_005b6f30_caller --> FUN_004c4b40
    FUN_005b3de0_caller["FUN_005b3de0"]
    FUN_005b3de0_caller --> FUN_004c4b40
    FUN_005b40c0_caller["FUN_005b40c0"]
    FUN_005b40c0_caller --> FUN_004c4b40
    FUN_005b3c60_caller["FUN_005b3c60"]
    FUN_005b3c60_caller --> FUN_004c4b40
    FUN_005b7420_caller["FUN_005b7420"]
    FUN_005b7420_caller --> FUN_004c4b40
    FUN_00731850_callee["FUN_00731850"]
    FUN_004c4b40 -->|"call"| FUN_00731850_callee
    FUN_00731c80_callee["FUN_00731c80"]
    FUN_004c4b40 -->|"call"| FUN_00731c80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409d10` | `—` | `0x409d10` |
| `FUN_004c6810` | `—` | `0x4c6810` |
| `FUN_005b3fb0` | `—` | `0x5b3fb0` |
| `FUN_005b4040` | `—` | `0x5b4040` |
| `FUN_005b6f30` | `—` | `0x5b6f30` |
| `FUN_005b3de0` | `—` | `0x5b3de0` |
| `FUN_005b40c0` | `—` | `0x5b40c0` |
| `FUN_005b3c60` | `—` | `0x5b3c60` |
| `FUN_005b7420` | `—` | `0x5b7420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731850` | `—` | `0x731850` | `0x4c4b49` | No | No |  |
| `FUN_00731c80` | `—` | `0x731c80` | `0x4c4b5c` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c6894` | FUN_004c6810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c68da` | FUN_004c6810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c691e` | FUN_004c6810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c695d` | FUN_004c6810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c699c` | FUN_004c6810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c69db` | FUN_004c6810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6a1a` | FUN_004c6810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6a59` | FUN_004c6810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3dc2` | FUN_005b3c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3f63` | FUN_005b3de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b400b` | FUN_005b3fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b409c` | FUN_005b4040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4159` | FUN_005b40c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6ff8` | FUN_005b6f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b74cb` | FUN_005b7420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409f9a` | FUN_00409d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
