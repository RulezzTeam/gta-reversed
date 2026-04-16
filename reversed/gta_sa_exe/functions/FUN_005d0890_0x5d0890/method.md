# Function: `FUN_005d0890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d0890` |
| **Signature** | `undefined FUN_005d0890(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5d0890\n0x5d0897"]
    BB1["Block 1\n0x5d089a\n0x5d089a"]
    BB2["Block 2\n0x5d0899\n0x5d0899"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d0890 | 0x5d0897 | 0 | 2 |
| 1 | 0x5d089a | 0x5d089a | 1 | 0 |
| 2 | 0x5d0899 | 0x5d0899 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d2d70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5d4a40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d0890["FUN_005d0890"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d0890
    FUN_005d2d70_callee["FUN_005d2d70"]
    FUN_005d0890 -->|"call"| FUN_005d2d70_callee
    FUN_005d4a40_callee["FUN_005d4a40"]
    FUN_005d0890 -->|"call"| FUN_005d4a40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d2d70` | `—` | `0x5d2d70` | `0x5d0890` | No | No |  |
| `FUN_005d4a40` | `—` | `0x5d4a40` | `0x5d089a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d18fa` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5d2d70` | FUN_005d2d70 | FUN_005d0890 | — | UNCONDITIONAL_CALL | No | Yes |
