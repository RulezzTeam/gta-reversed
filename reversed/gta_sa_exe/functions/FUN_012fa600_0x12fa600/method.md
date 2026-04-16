# Function: `FUN_012fa600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12fa600` |
| **Signature** | `undefined FUN_012fa600(void)` |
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
    BB0["Block 0\n0x12fa600\n0x12fa61b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12fa600 | 0x12fa61b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1135580, 8) |
| call_arg | callee: (ram, 0x115c1dd, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012fa600["FUN_012fa600"]
    FUN_01135580_callee["FUN_01135580"]
    FUN_012fa600 -->|"call"| FUN_01135580_callee
    _atexit_callee["_atexit"]
    FUN_012fa600 -->|"call"| _atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01135580` | `—` | `0x1135580` | `0x12fa608` | No | No |  |
| `_atexit` | `—` | `0x115c1dd` | `0x12fa612` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x13012d4` | — | — | DATA | No | Yes |
