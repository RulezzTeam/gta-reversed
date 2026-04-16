# Function: `FUN_0069e4e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69e4e0` |
| **Signature** | `undefined FUN_0069e4e0(void)` |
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
    BB0["Block 0\n0x69e4e0\n0x69e4e9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69e4e0 | 0x69e4e9 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4010d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069e4e0["FUN_0069e4e0"]
    FUN_004010d4_callee["FUN_004010d4"]
    FUN_0069e4e0 -->|"call"| FUN_004010d4_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004010d4` | `—` | `0x4010d4` | `0x69e4e9` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47db42` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480b08` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480c52` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
