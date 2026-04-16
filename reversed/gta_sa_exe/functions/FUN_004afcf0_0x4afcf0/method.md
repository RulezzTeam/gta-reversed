# Function: `FUN_004afcf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4afcf0` |
| **Signature** | `undefined FUN_004afcf0(void)` |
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
    BB0["Block 0\n0x4afcf0\n0x4afcf2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4afcf0 | 0x4afcf2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a243, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004afcf0["FUN_004afcf0"]
    FUN_006b5fb0_caller["FUN_006b5fb0"]
    FUN_006b5fb0_caller --> FUN_004afcf0
    FUN_006a8c00_caller["FUN_006a8c00"]
    FUN_006a8c00_caller --> FUN_004afcf0
    FUN_006b7280_caller["FUN_006b7280"]
    FUN_006b7280_caller --> FUN_004afcf0
    FUN_004b9ff7_caller["FUN_004b9ff7"]
    FUN_004b9ff7_caller --> FUN_004afcf0
    FUN_004b7590_caller["FUN_004b7590"]
    FUN_004b7590_caller --> FUN_004afcf0
    FUN_00567750_caller["FUN_00567750"]
    FUN_00567750_caller --> FUN_004afcf0
    FUN_006b5a10_caller["FUN_006b5a10"]
    FUN_006b5a10_caller --> FUN_004afcf0
    FUN_0040a243_callee["FUN_0040a243"]
    FUN_004afcf0 -->|"call"| FUN_0040a243_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b5fb0` | `—` | `0x6b5fb0` |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `FUN_006b7280` | `—` | `0x6b7280` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_004b7590` | `—` | `0x4b7590` |
| `FUN_00567750` | `—` | `0x567750` |
| `FUN_006b5a10` | `—` | `0x6b5a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a243` | `—` | `0x40a243` | `0x4afcf2` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ba1f3` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba335` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567ae9` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7603` | FUN_004b7590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5e47` | FUN_006b5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5ec8` | FUN_006b5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7491` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b74fd` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7678` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b76ed` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b62cc` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b64c6` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a91b9` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9417` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ca26` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bed93` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6beddf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
