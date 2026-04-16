# Function: `FUN_008243d1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8243d1` |
| **Signature** | `undefined FUN_008243d1(void)` |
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
    BB0["Block 0\n0x8243d1\n0x8243d9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8243d1 | 0x8243d9 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82ad12, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_008243d1["FUN_008243d1"]
    FUN_00824269_caller["FUN_00824269"]
    FUN_00824269_caller --> FUN_008243d1
    FUN_0082ad12_callee["FUN_0082ad12"]
    FUN_008243d1 -->|"call"| FUN_0082ad12_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00824269` | `—` | `0x824269` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082ad12` | `—` | `0x82ad12` | `0x8243d3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82437d` | FUN_00824269 | — | UNCONDITIONAL_CALL | Yes | Yes |
