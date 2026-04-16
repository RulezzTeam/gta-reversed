# Function: `FUN_004040a5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4040a5` |
| **Signature** | `undefined FUN_004040a5(void)` |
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
    BB0["Block 0\n0x4040a5\n0x4040bb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4040a5 | 0x4040bb | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x5e05b7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004040a5["FUN_004040a5"]
    FUN_005e05b0_caller["FUN_005e05b0"]
    FUN_005e05b0_caller --> FUN_004040a5
    None_callee[""]
    FUN_004040a5 -->|"call"| None_callee
    None_callee[""]
    FUN_004040a5 -->|"call"| None_callee
    FUN_005e05b7_callee["FUN_005e05b7"]
    FUN_004040a5 -->|"call"| FUN_005e05b7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e05b0` | `—` | `0x5e05b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x4040b8` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x4040b8` | No | No |  |
| `FUN_005e05b7` | `—` | `0x5e05b7` | `0x4040bb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e05b2` | FUN_005e05b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
