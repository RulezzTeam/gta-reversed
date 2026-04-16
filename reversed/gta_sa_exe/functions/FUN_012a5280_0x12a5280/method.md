# Function: `FUN_012a5280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a5280` |
| **Signature** | `undefined FUN_012a5280(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x12a5280\n0x12a528a"]
    BB1["Block 1\n0x12a528c\n0x12a52a6"]
    BB2["Block 2\n0x12a52a9\n0x12a52af"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a5280 | 0x12a528a | 0 | 2 |
| 1 | 0x12a528c | 0x12a52a6 | 1 | 1 |
| 2 | 0x12a52a9 | 0x12a52af | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115d0de, 8) |
| call_arg | callee: (ram, 0x115d182, 8) |
| call_arg | callee: (ram, 0x115d18c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a5280["FUN_012a5280"]
    FUN_012a5150_caller["FUN_012a5150"]
    FUN_012a5150_caller --> FUN_012a5280
    FUN_012a4ef0_caller["FUN_012a4ef0"]
    FUN_012a4ef0_caller --> FUN_012a5280
    FUN_012a4ba0_caller["FUN_012a4ba0"]
    FUN_012a4ba0_caller --> FUN_012a5280
    FUN_012a4a70_caller["FUN_012a4a70"]
    FUN_012a4a70_caller --> FUN_012a5280
    FUN_012a4f50_caller["FUN_012a4f50"]
    FUN_012a4f50_caller --> FUN_012a5280
    FUN_012a4fb0_caller["FUN_012a4fb0"]
    FUN_012a4fb0_caller --> FUN_012a5280
    FID_conflict___time32_callee["FID_conflict:__time32"]
    FUN_012a5280 -->|"call"| FID_conflict___time32_callee
    FUN_0115d182_callee["FUN_0115d182"]
    FUN_012a5280 -->|"call"| FUN_0115d182_callee
    FUN_0115d18c_callee["FUN_0115d18c"]
    FUN_012a5280 -->|"call"| FUN_0115d18c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a5150` | `—` | `0x12a5150` |
| `FUN_012a4ef0` | `—` | `0x12a4ef0` |
| `FUN_012a4ba0` | `—` | `0x12a4ba0` |
| `FUN_012a4a70` | `—` | `0x12a4a70` |
| `FUN_012a4f50` | `—` | `0x12a4f50` |
| `FUN_012a4fb0` | `—` | `0x12a4fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:__time32` | `—` | `0x115d0de` | `0x12a528e` | No | No |  |
| `FUN_0115d182` | `—` | `0x115d182` | `0x12a52a1` | No | No |  |
| `FUN_0115d18c` | `—` | `0x115d18c` | `0x12a52a9` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a4a76` | FUN_012a4a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4ba6` | FUN_012a4ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4bae` | FUN_012a4ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4bbf` | FUN_012a4ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4bd0` | FUN_012a4ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a5156` | FUN_012a5150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4ef6` | FUN_012a4ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4f56` | FUN_012a4f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4fb6` | FUN_012a4fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
