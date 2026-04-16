# Function: `FUN_006d03a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d03a0` |
| **Signature** | `undefined FUN_006d03a0(void)` |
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
    BB0["Block 0\n0x6d03a0\n0x6d03a2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d03a0 | 0x6d03a2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401400, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d03a0["FUN_006d03a0"]
    FUN_0043a0b6_caller["FUN_0043a0b6"]
    FUN_0043a0b6_caller --> FUN_006d03a0
    FUN_00447e40_caller["FUN_00447e40"]
    FUN_00447e40_caller --> FUN_006d03a0
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_006d03a0
    FUN_0045f380_caller["FUN_0045f380"]
    FUN_0045f380_caller --> FUN_006d03a0
    FUN_0043a570_caller["FUN_0043a570"]
    FUN_0043a570_caller --> FUN_006d03a0
    FUN_005d2a20_caller["FUN_005d2a20"]
    FUN_005d2a20_caller --> FUN_006d03a0
    FUN_00421446_caller["FUN_00421446"]
    FUN_00421446_caller --> FUN_006d03a0
    FUN_00401400_callee["FUN_00401400"]
    FUN_006d03a0 -->|"call"| FUN_00401400_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043a0b6` | `—` | `0x43a0b6` |
| `FUN_00447e40` | `—` | `0x447e40` |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_0045f380` | `—` | `0x45f380` |
| `FUN_0043a570` | `—` | `0x43a570` |
| `FUN_005d2a20` | `—` | `0x5d2a20` |
| `FUN_00421446` | `—` | `0x421446` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401400` | `—` | `0x401400` | `0x6d03a2` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43a5e8` | FUN_0043a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4216a9` | FUN_00421446 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f38ec` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a2d2` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448074` | FUN_00447e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2cad` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484eb9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f50c` | FUN_0045f380 | — | UNCONDITIONAL_CALL | Yes | Yes |
