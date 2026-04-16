# Function: `FUN_00621500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x621500` |
| **Signature** | `undefined FUN_00621500(void)` |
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
    BB0["Block 0\n0x621500\n0x62150d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x621500 | 0x62150d | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x405932, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00621500["FUN_00621500"]
    FUN_00626fc0_caller["FUN_00626fc0"]
    FUN_00626fc0_caller --> FUN_00621500
    FUN_00405932_callee["FUN_00405932"]
    FUN_00621500 -->|"call"| FUN_00405932_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00626fc0` | `—` | `0x626fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00405932` | `—` | `0x405932` | `0x62150d` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62c123` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c14b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627510` | FUN_00626fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c2ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c3ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c3e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c4b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62cc0b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62cf29` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d1df` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d1f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
