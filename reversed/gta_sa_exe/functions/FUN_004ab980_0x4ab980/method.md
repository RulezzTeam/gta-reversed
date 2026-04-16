# Function: `FUN_004ab980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ab980` |
| **Signature** | `undefined FUN_004ab980(void)` |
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
    BB0["Block 0\n0x4ab980\n0x4ab98d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ab980 | 0x4ab98d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4ab370, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ab980["FUN_004ab980"]
    FUN_00607300_caller["FUN_00607300"]
    FUN_00607300_caller --> FUN_004ab980
    Unwind_0083ea96_caller["Unwind@0083ea96"]
    Unwind_0083ea96_caller --> FUN_004ab980
    FUN_004ab370_callee["FUN_004ab370"]
    FUN_004ab980 -->|"call"| FUN_004ab370_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607300` | `—` | `0x607300` |
| `Unwind@0083ea96` | `—` | `0x83ea96` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ab370` | `—` | `0x4ab370` | `0x4ab988` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607368` | FUN_00607300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ea9c` | Unwind@0083ea96 | — | UNCONDITIONAL_CALL | Yes | Yes |
