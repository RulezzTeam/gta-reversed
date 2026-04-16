# Function: `FUN_004dcbe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dcbe0` |
| **Signature** | `undefined FUN_004dcbe0(void)` |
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
    BB0["Block 0\n0x4dcbe0\n0x4dcbe2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dcbe0 | 0x4dcbe2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a265, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dcbe0["FUN_004dcbe0"]
    FUN_004eccf0_caller["FUN_004eccf0"]
    FUN_004eccf0_caller --> FUN_004dcbe0
    FUN_00736a76_caller["FUN_00736a76"]
    FUN_00736a76_caller --> FUN_004dcbe0
    FUN_0040a265_callee["FUN_0040a265"]
    FUN_004dcbe0 -->|"call"| FUN_0040a265_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eccf0` | `—` | `0x4eccf0` |
| `FUN_00736a76` | `—` | `0x736a76` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a265` | `—` | `0x40a265` | `0x4dcbe2` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x737260` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737092` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edce3` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
