# Function: `FUN_00506f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x506f80` |
| **Signature** | `undefined FUN_00506f80(void)` |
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
    BB0["Block 0\n0x506f80\n0x506f85"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x506f80 | 0x506f85 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e82e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00506f80["FUN_00506f80"]
    FUN_0053c680_caller["FUN_0053c680"]
    FUN_0053c680_caller --> FUN_00506f80
    FUN_00576fe0_caller["FUN_00576fe0"]
    FUN_00576fe0_caller --> FUN_00506f80
    FUN_0057c8f0_caller["FUN_0057c8f0"]
    FUN_0057c8f0_caller --> FUN_00506f80
    FUN_00573ae0_caller["FUN_00573ae0"]
    FUN_00573ae0_caller --> FUN_00506f80
    FUN_004e82e0_callee["FUN_004e82e0"]
    FUN_00506f80 -->|"call"| FUN_004e82e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c680` | `—` | `0x53c680` |
| `FUN_00576fe0` | `—` | `0x576fe0` |
| `FUN_0057c8f0` | `—` | `0x57c8f0` |
| `FUN_00573ae0` | `—` | `0x573ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e82e0` | `—` | `0x4e82e0` | `0x506f85` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c7e3` | FUN_0053c680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cc5d` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573b72` | FUN_00573ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5770d3` | FUN_00576fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8cb6f8` | — | FUN_00506f80 | — | DATA | Yes | Yes |
