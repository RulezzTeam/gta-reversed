# Function: `FUN_0053bc30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53bc30` |
| **Signature** | `undefined FUN_0053bc30(void)` |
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
    BB0["Block 0\n0x53bc30\n0x53bc55"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53bc30 | 0x53bc55 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x450950, 8) |
| call_arg | callee: (ram, 0x41b360, 8) |
| call_arg | callee: (ram, 0x732000, 8) |
| call_arg | callee: (ram, 0x608850, 8) |
| call_arg | callee: (ram, 0x69ff20, 8) |
| call_arg | callee: (ram, 0x406370, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053bc30["FUN_0053bc30"]
    thunk_FUN_01562750_callee["thunk_FUN_01562750"]
    FUN_0053bc30 -->|"call"| thunk_FUN_01562750_callee
    thunk_FUN_0156cbc0_callee["thunk_FUN_0156cbc0"]
    FUN_0053bc30 -->|"call"| thunk_FUN_0156cbc0_callee
    FUN_00732000_callee["FUN_00732000"]
    FUN_0053bc30 -->|"call"| FUN_00732000_callee
    FUN_00608850_callee["FUN_00608850"]
    FUN_0053bc30 -->|"call"| FUN_00608850_callee
    FUN_0069ff20_callee["FUN_0069ff20"]
    FUN_0053bc30 -->|"call"| FUN_0069ff20_callee
    FUN_00406370_callee["FUN_00406370"]
    FUN_0053bc30 -->|"call"| FUN_00406370_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01562750` | `—` | `0x450950` | `0x53bc35` | No | Yes | FUN_01562750 |
| `thunk_FUN_0156cbc0` | `—` | `0x41b360` | `0x53bc3a` | No | Yes | FUN_0156cbc0 |
| `FUN_00732000` | `—` | `0x732000` | `0x53bc3f` | No | No |  |
| `FUN_00608850` | `—` | `0x608850` | `0x53bc44` | No | No |  |
| `FUN_0069ff20` | `—` | `0x69ff20` | `0x53bc50` | No | No |  |
| `FUN_00406370` | `—` | `0x406370` | `0x53bc55` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ec96` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x96f050` | — | FUN_0053bc30 | — | DATA | Yes | Yes |
