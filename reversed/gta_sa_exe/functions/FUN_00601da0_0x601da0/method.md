# Function: `FUN_00601da0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601da0` |
| **Signature** | `undefined FUN_00601da0(void)` |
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
    BB0["Block 0\n0x601da0\n0x601dec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601da0 | 0x601dec | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681850, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4bc550, 8) |
| call_arg | callee: (ram, 0x4ab370, 8) |
| call_arg | callee: (ram, 0x5ff9d0, 8) |
| call_arg | callee: (ram, 0x5ff9d0, 8) |
| call_arg | callee: (ram, 0x5fff90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00601da0["FUN_00601da0"]
    FUN_0060cd20_caller["FUN_0060cd20"]
    FUN_0060cd20_caller --> FUN_00601da0
    FUN_00681850_callee["FUN_00681850"]
    FUN_00601da0 -->|"call"| FUN_00681850_callee
    FUN_004bc550_callee["FUN_004bc550"]
    FUN_00601da0 -->|"call"| FUN_004bc550_callee
    FUN_004ab370_callee["FUN_004ab370"]
    FUN_00601da0 -->|"call"| FUN_004ab370_callee
    FUN_005ff9d0_callee["FUN_005ff9d0"]
    FUN_00601da0 -->|"call"| FUN_005ff9d0_callee
    FUN_005ff9d0_callee["FUN_005ff9d0"]
    FUN_00601da0 -->|"call"| FUN_005ff9d0_callee
    FUN_005fff90_callee["FUN_005fff90"]
    FUN_00601da0 -->|"call"| FUN_005fff90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060cd20` | `—` | `0x60cd20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681850` | `—` | `0x681850` | `0x601da7` | No | No |  |
| `FUN_004bc550` | `—` | `0x4bc550` | `0x601dc0` | No | No |  |
| `FUN_004ab370` | `—` | `0x4ab370` | `0x601dc9` | No | No |  |
| `FUN_005ff9d0` | `—` | `0x5ff9d0` | `0x601dd4` | No | No |  |
| `FUN_005ff9d0` | `—` | `0x5ff9d0` | `0x601ddf` | No | No |  |
| `FUN_005fff90` | `—` | `0x5fff90` | `0x601dec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60cdc2` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
