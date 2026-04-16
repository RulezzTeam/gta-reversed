# Function: `FUN_004d5d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d5d10` |
| **Signature** | `undefined FUN_004d5d10(void)` |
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
    BB0["Block 0\n0x4d5d10\n0x4d5d1a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d5d10 | 0x4d5d1a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x40a09e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d5d10["FUN_004d5d10"]
    FUN_00469f00_caller["FUN_00469f00"]
    FUN_00469f00_caller --> FUN_004d5d10
    FUN_005b1720_caller["FUN_005b1720"]
    FUN_005b1720_caller --> FUN_004d5d10
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_004d5d10 -->|"call"| FUN_0053fb70_callee
    FUN_0040a09e_callee["FUN_0040a09e"]
    FUN_004d5d10 -->|"call"| FUN_0040a09e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00469f00` | `—` | `0x469f00` |
| `FUN_005b1720` | `—` | `0x5b1720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x4d5d12` | No | No |  |
| `FUN_0040a09e` | `—` | `0x40a09e` | `0x4d5d1a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x469f0e` | FUN_00469f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475459` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1947` | FUN_005b1720 | — | UNCONDITIONAL_CALL | Yes | Yes |
