# Function: `FUN_006ff410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ff410` |
| **Signature** | `undefined FUN_006ff410(void)` |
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
    BB0["Block 0\n0x6ff410\n0x6ff414"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ff410 | 0x6ff414 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401025, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ff410["FUN_006ff410"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_006ff410
    FUN_0052b730_caller["FUN_0052b730"]
    FUN_0052b730_caller --> FUN_006ff410
    FUN_0156d320_caller["FUN_0156d320"]
    FUN_0156d320_caller --> FUN_006ff410
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_006ff410
    FUN_00401025_callee["FUN_00401025"]
    FUN_006ff410 -->|"call"| FUN_00401025_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |
| `FUN_0052b730` | `—` | `0x52b730` |
| `FUN_0156d320` | `—` | `0x156d320` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401025` | `—` | `0x401025` | `0x6ff414` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bd7a` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c976` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba224` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d57e` | FUN_0156d320 | — | UNCONDITIONAL_CALL | Yes | Yes |
