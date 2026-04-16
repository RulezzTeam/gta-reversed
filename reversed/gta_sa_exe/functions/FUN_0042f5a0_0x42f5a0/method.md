# Function: `FUN_0042f5a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42f5a0` |
| **Signature** | `undefined FUN_0042f5a0(void)` |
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
    BB0["Block 0\n0x42f5a0\n0x42f5a5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42f5a0 | 0x42f5a5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x405881, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0042f5a0["FUN_0042f5a0"]
    FUN_00432cb0_caller["FUN_00432cb0"]
    FUN_00432cb0_caller --> FUN_0042f5a0
    FUN_00649020_caller["FUN_00649020"]
    FUN_00649020_caller --> FUN_0042f5a0
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> FUN_0042f5a0
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_0042f5a0
    FUN_00486300_caller["FUN_00486300"]
    FUN_00486300_caller --> FUN_0042f5a0
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_0042f5a0
    FUN_015612e0_caller["FUN_015612e0"]
    FUN_015612e0_caller --> FUN_0042f5a0
    FUN_0068bf30_caller["FUN_0068bf30"]
    FUN_0068bf30_caller --> FUN_0042f5a0
    FUN_00431f80_caller["FUN_00431f80"]
    FUN_00431f80_caller --> FUN_0042f5a0
    FUN_0041da36_caller["FUN_0041da36"]
    FUN_0041da36_caller --> FUN_0042f5a0
    FUN_0045ab10_caller["FUN_0045ab10"]
    FUN_0045ab10_caller --> FUN_0042f5a0
    FUN_00405881_callee["FUN_00405881"]
    FUN_0042f5a0 -->|"call"| FUN_00405881_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00432cb0` | `—` | `0x432cb0` |
| `FUN_00649020` | `—` | `0x649020` |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_00486300` | `—` | `0x486300` |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_015612e0` | `—` | `0x15612e0` |
| `FUN_0068bf30` | `—` | `0x68bf30` |
| `FUN_00431f80` | `—` | `0x431f80` |
| `FUN_0041da36` | `—` | `0x41da36` |
| `FUN_0045ab10` | `—` | `0x45ab10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00405881` | `—` | `0x405881` | `0x42f5a5` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x432cd7` | FUN_00432cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ac6a` | FUN_0045ab10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46229f` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649027` | FUN_00649020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c008` | FUN_0068bf30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613693` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43206c` | FUN_00431f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4321d3` | FUN_00431f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63cb91` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63cd47` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484f9a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486458` | FUN_00486300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467ca1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1561366` | FUN_015612e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e73f` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e97c` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41eb39` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f026` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f687` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd3f2` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd70d` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
