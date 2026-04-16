# Function: `FUN_0148a6ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148a6ec` |
| **Signature** | `undefined FUN_0148a6ec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148a6ec\n0x148a722"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148a6ec | 0x148a722 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148a72c, 8) |
| call_arg | callee: (ram, 0x148a74c, 8) |
| call_arg | callee: (ram, 0x1487a7c, 8) |
| call_arg | callee: (ram, 0x148a78c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148a6ec["FUN_0148a6ec"]
    FUN_0148a6ac_caller["FUN_0148a6ac"]
    FUN_0148a6ac_caller --> FUN_0148a6ec
    CBlobProperty_caller["CBlobProperty"]
    CBlobProperty_caller --> FUN_0148a6ec
    FUN_0148a72c_callee["FUN_0148a72c"]
    FUN_0148a6ec -->|"call"| FUN_0148a72c_callee
    FUN_0148a74c_callee["FUN_0148a74c"]
    FUN_0148a6ec -->|"call"| FUN_0148a74c_callee
    FUN_01487a7c_callee["FUN_01487a7c"]
    FUN_0148a6ec -->|"call"| FUN_01487a7c_callee
    basic_string___callee["basic_string<>"]
    FUN_0148a6ec -->|"call"| basic_string___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148a6ac` | `—` | `0x148a6ac` |
| `CBlobProperty` | `CBlobProperty` | `0x148ad3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148a72c` | `—` | `0x148a72c` | `0x148a6f9` | No | No |  |
| `FUN_0148a74c` | `—` | `0x148a74c` | `0x148a701` | No | No |  |
| `FUN_01487a7c` | `—` | `0x1487a7c` | `0x148a70c` | No | No |  |
| `basic_string<>` | `—` | `0x148a78c` | `0x148a717` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148a6b6` | FUN_0148a6ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ad46` | CBlobProperty::CBlobProperty | CBlobProperty | UNCONDITIONAL_CALL | Yes | Yes |
