# Function: `FUN_00407ec6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407ec6` |
| **Signature** | `undefined FUN_00407ec6(void)` |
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
    BB0["Block 0\n0x407ec6\n0x407ed5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407ec6 | 0x407ed5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d7211, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00407ec6["FUN_00407ec6"]
    FUN_005d7200_caller["FUN_005d7200"]
    FUN_005d7200_caller --> FUN_00407ec6
    FUN_005d7211_callee["FUN_005d7211"]
    FUN_00407ec6 -->|"call"| FUN_005d7211_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d7200` | `—` | `0x5d7200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d7211` | `—` | `0x5d7211` | `0x407ed5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d720c` | FUN_005d7200 | — | UNCONDITIONAL_CALL | Yes | Yes |
