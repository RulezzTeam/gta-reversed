# Function: `FUN_0050eb50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50eb50` |
| **Signature** | `undefined FUN_0050eb50(void)` |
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
    BB0["Block 0\n0x50eb50\n0x50eb6a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50eb50 | 0x50eb6a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x50a280, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050eb50["FUN_0050eb50"]
    FUN_00517870_caller["FUN_00517870"]
    FUN_00517870_caller --> FUN_0050eb50
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0050eb50 -->|"call"| FUN_0056e210_callee
    thunk_FUN_00403961_callee["thunk_FUN_00403961"]
    FUN_0050eb50 -->|"call"| thunk_FUN_00403961_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00517870` | `—` | `0x517870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x50eb55` | No | No |  |
| `thunk_FUN_00403961` | `—` | `0x50a280` | `0x50eb60` | No | Yes | FUN_00403961 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x517900` | FUN_00517870 | — | UNCONDITIONAL_CALL | Yes | Yes |
