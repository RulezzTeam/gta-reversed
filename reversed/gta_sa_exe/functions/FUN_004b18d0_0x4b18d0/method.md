# Function: `FUN_004b18d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b18d0` |
| **Signature** | `undefined FUN_004b18d0(void)` |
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
    BB0["Block 0\n0x4b18d0\n0x4b18d2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b18d0 | 0x4b18d2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407a45, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b18d0["FUN_004b18d0"]
    FUN_0061d0b0_caller["FUN_0061d0b0"]
    FUN_0061d0b0_caller --> FUN_004b18d0
    FUN_0061c2e0_caller["FUN_0061c2e0"]
    FUN_0061c2e0_caller --> FUN_004b18d0
    FUN_006a0670_caller["FUN_006a0670"]
    FUN_006a0670_caller --> FUN_004b18d0
    FUN_006a0620_caller["FUN_006a0620"]
    FUN_006a0620_caller --> FUN_004b18d0
    FUN_0061c330_caller["FUN_0061c330"]
    FUN_0061c330_caller --> FUN_004b18d0
    FUN_00407a45_callee["FUN_00407a45"]
    FUN_004b18d0 -->|"call"| FUN_00407a45_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061d0b0` | `—` | `0x61d0b0` |
| `FUN_0061c2e0` | `—` | `0x61c2e0` |
| `FUN_006a0670` | `—` | `0x6a0670` |
| `FUN_006a0620` | `—` | `0x6a0620` |
| `FUN_0061c330` | `—` | `0x61c330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407a45` | `—` | `0x407a45` | `0x4b18d2` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61c2f4` | FUN_0061c2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c372` | FUN_0061c330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d24d` | FUN_0061d0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d2d5` | FUN_0061d0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a06b2` | FUN_006a0670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0634` | FUN_006a0620 | — | UNCONDITIONAL_CALL | Yes | Yes |
