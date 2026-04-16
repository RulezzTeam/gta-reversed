# Function: `FUN_011356d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11356d0` |
| **Signature** | `undefined FUN_011356d0(void)` |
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
    BB0["Block 0\n0x11356d0\n0x11356ff"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11356d0 | 0x11356ff | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1135700, 8) |
| call_arg | callee: (ram, 0x1135840, 8) |
| call_arg | callee: (ram, 0x1135840, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011356d0["FUN_011356d0"]
    FUN_0114db30_caller["FUN_0114db30"]
    FUN_0114db30_caller --> FUN_011356d0
    FUN_01135700_callee["FUN_01135700"]
    FUN_011356d0 -->|"call"| FUN_01135700_callee
    FUN_01135840_callee["FUN_01135840"]
    FUN_011356d0 -->|"call"| FUN_01135840_callee
    FUN_01135840_callee["FUN_01135840"]
    FUN_011356d0 -->|"call"| FUN_01135840_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114db30` | `—` | `0x114db30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01135700` | `—` | `0x1135700` | `0x11356d3` | No | No |  |
| `FUN_01135840` | `—` | `0x1135840` | `0x11356e2` | No | No |  |
| `FUN_01135840` | `—` | `0x1135840` | `0x11356f4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114db4d` | FUN_0114db30 | — | UNCONDITIONAL_CALL | Yes | Yes |
