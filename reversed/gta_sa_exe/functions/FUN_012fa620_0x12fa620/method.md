# Function: `FUN_012fa620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12fa620` |
| **Signature** | `undefined FUN_012fa620(void)` |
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
    BB0["Block 0\n0x12fa620\n0x12fa63b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12fa620 | 0x12fa63b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11d1fc0, 8) |
| call_arg | callee: (ram, 0x115c1dd, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012fa620["FUN_012fa620"]
    FUN_011d1fc0_callee["FUN_011d1fc0"]
    FUN_012fa620 -->|"call"| FUN_011d1fc0_callee
    _atexit_callee["_atexit"]
    FUN_012fa620 -->|"call"| _atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011d1fc0` | `—` | `0x11d1fc0` | `0x12fa628` | No | No |  |
| `_atexit` | `—` | `0x115c1dd` | `0x12fa632` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x13012d8` | — | — | DATA | No | Yes |
