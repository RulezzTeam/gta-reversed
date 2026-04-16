# Function: `FUN_004010d4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4010d4` |
| **Signature** | `undefined FUN_004010d4(void)` |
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
    BB0["Block 0\n0x4010d4\n0x4010da"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4010d4 | 0x4010da | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69e4ee, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004010d4["FUN_004010d4"]
    FUN_0069e4e0_caller["FUN_0069e4e0"]
    FUN_0069e4e0_caller --> FUN_004010d4
    FUN_0069e4ee_callee["FUN_0069e4ee"]
    FUN_004010d4 -->|"call"| FUN_0069e4ee_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069e4e0` | `—` | `0x69e4e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069e4ee` | `—` | `0x69e4ee` | `0x4010da` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69e4e9` | FUN_0069e4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
