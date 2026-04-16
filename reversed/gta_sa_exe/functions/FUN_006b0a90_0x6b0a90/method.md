# Function: `FUN_006b0a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b0a90` |
| **Signature** | `undefined FUN_006b0a90(void)` |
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
    BB0["Block 0\n0x6b0a90\n0x6b0a92"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b0a90 | 0x6b0a92 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407ded, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006b0a90["FUN_006b0a90"]
    FUN_00447e40_caller["FUN_00447e40"]
    FUN_00447e40_caller --> FUN_006b0a90
    FUN_006ce377_caller["FUN_006ce377"]
    FUN_006ce377_caller --> FUN_006b0a90
    FUN_006c8e20_caller["FUN_006c8e20"]
    FUN_006c8e20_caller --> FUN_006b0a90
    FUN_004998a0_caller["FUN_004998a0"]
    FUN_004998a0_caller --> FUN_006b0a90
    FUN_005d2a20_caller["FUN_005d2a20"]
    FUN_005d2a20_caller --> FUN_006b0a90
    FUN_006c4197_caller["FUN_006c4197"]
    FUN_006c4197_caller --> FUN_006b0a90
    FUN_00421446_caller["FUN_00421446"]
    FUN_00421446_caller --> FUN_006b0a90
    FUN_006d03a7_caller["FUN_006d03a7"]
    FUN_006d03a7_caller --> FUN_006b0a90
    FUN_0045ab10_caller["FUN_0045ab10"]
    FUN_0045ab10_caller --> FUN_006b0a90
    FUN_0043a0b6_caller["FUN_0043a0b6"]
    FUN_0043a0b6_caller --> FUN_006b0a90
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_006b0a90
    FUN_006c8d67_caller["FUN_006c8d67"]
    FUN_006c8d67_caller --> FUN_006b0a90
    FUN_0045f380_caller["FUN_0045f380"]
    FUN_0045f380_caller --> FUN_006b0a90
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_006b0a90
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_006b0a90
    FUN_00407ded_callee["FUN_00407ded"]
    FUN_006b0a90 -->|"call"| FUN_00407ded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00447e40` | `—` | `0x447e40` |
| `FUN_006ce377` | `—` | `0x6ce377` |
| `FUN_006c8e20` | `—` | `0x6c8e20` |
| `FUN_004998a0` | `—` | `0x4998a0` |
| `FUN_005d2a20` | `—` | `0x5d2a20` |
| `FUN_006c4197` | `—` | `0x6c4197` |
| `FUN_00421446` | `—` | `0x421446` |
| `FUN_006d03a7` | `—` | `0x6d03a7` |
| `FUN_0045ab10` | `—` | `0x45ab10` |
| `FUN_0043a0b6` | `—` | `0x43a0b6` |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_006c8d67` | `—` | `0x6c8d67` |
| `FUN_0045f380` | `—` | `0x45f380` |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_004619c7` | `—` | `0x4619c7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407ded` | `—` | `0x407ded` | `0x6b0a92` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4216e5` | FUN_00421446 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a326` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d03cb` | FUN_006d03a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4480d0` | FUN_00447e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45abbf` | FUN_0045ab10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c41bb` | FUN_006c4197 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8e4d` | FUN_006c8e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462217` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2ce1` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3942` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8d8b` | FUN_006c8d67 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce39d` | FUN_006ce377 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61354a` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4998f0` | FUN_004998a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484ee7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f4d4` | FUN_0045f380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b909` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
