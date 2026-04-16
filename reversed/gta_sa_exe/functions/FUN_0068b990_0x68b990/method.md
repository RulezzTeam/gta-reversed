# Function: `FUN_0068b990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68b990` |
| **Signature** | `undefined FUN_0068b990(void)` |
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
    BB0["Block 0\n0x68b990\n0x68b992"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68b990 | 0x68b992 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x405add, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0068b990["FUN_0068b990"]
    FUN_0068d916_caller["FUN_0068d916"]
    FUN_0068d916_caller --> FUN_0068b990
    FUN_004bb800_caller["FUN_004bb800"]
    FUN_004bb800_caller --> FUN_0068b990
    FUN_0068cd70_caller["FUN_0068cd70"]
    FUN_0068cd70_caller --> FUN_0068b990
    FUN_00405add_callee["FUN_00405add"]
    FUN_0068b990 -->|"call"| FUN_00405add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068d916` | `—` | `0x68d916` |
| `FUN_004bb800` | `—` | `0x4bb800` |
| `FUN_0068cd70` | `—` | `0x68cd70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00405add` | `—` | `0x405add` | `0x68b992` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bbb65` | FUN_004bb800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cda9` | FUN_0068cd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498336` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68da8d` | FUN_0068d916 | — | UNCONDITIONAL_CALL | Yes | Yes |
