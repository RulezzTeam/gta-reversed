# Function: `FUN_005e95b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e95b0` |
| **Signature** | `undefined FUN_005e95b0(void)` |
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
    BB0["Block 0\n0x5e95b0\n0x5e95b9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e95b0 | 0x5e95b9 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403956, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e95b0["FUN_005e95b0"]
    FUN_005f7350_caller["FUN_005f7350"]
    FUN_005f7350_caller --> FUN_005e95b0
    FUN_00403956_callee["FUN_00403956"]
    FUN_005e95b0 -->|"call"| FUN_00403956_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f7350` | `—` | `0x5f7350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403956` | `—` | `0x403956` | `0x5e95b9` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f7366` | FUN_005f7350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f736d` | FUN_005f7350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7378` | FUN_005f7350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7383` | FUN_005f7350 | — | UNCONDITIONAL_CALL | Yes | Yes |
