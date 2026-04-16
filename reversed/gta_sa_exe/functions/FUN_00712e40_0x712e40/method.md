# Function: `FUN_00712e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x712e40` |
| **Signature** | `undefined FUN_00712e40(void)` |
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
    BB0["Block 0\n0x712e40\n0x712e4f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x712e40 | 0x712e4f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40126f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00712e40["FUN_00712e40"]
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_00712e40
    FUN_0073cba0_caller["FUN_0073cba0"]
    FUN_0073cba0_caller --> FUN_00712e40
    FUN_00741c00_caller["FUN_00741c00"]
    FUN_00741c00_caller --> FUN_00712e40
    FUN_0040126f_callee["FUN_0040126f"]
    FUN_00712e40 -->|"call"| FUN_0040126f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_0073cba0` | `—` | `0x73cba0` |
| `FUN_00741c00` | `—` | `0x741c00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040126f` | `—` | `0x40126f` | `0x712e4f` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73fd87` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7406e6` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740b2e` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74127a` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741d3f` | FUN_00741c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cd1f` | FUN_0073cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
