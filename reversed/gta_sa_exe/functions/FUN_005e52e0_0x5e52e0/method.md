# Function: `FUN_005e52e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e52e0` |
| **Signature** | `undefined FUN_005e52e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5e52e0\n0x5e52e7"]
    BB1["Block 1\n0x5e52e9\n0x5e52f2"]
    BB2["Block 2\n0x5e52f4\n0x5e52fd"]
    BB3["Block 3\n0x5e52ff\n0x5e5302"]
    BB4["Block 4\n0x5e5304\n0x5e5307"]
    BB5["Block 5\n0x5e5309\n0x5e5314"]
    BB6["Block 6\n0x5e5319\n0x5e5319"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e52e0 | 0x5e52e7 | 0 | 2 |
| 1 | 0x5e52e9 | 0x5e52f2 | 1 | 2 |
| 2 | 0x5e52f4 | 0x5e52fd | 1 | 2 |
| 3 | 0x5e52ff | 0x5e5302 | 1 | 2 |
| 4 | 0x5e5304 | 0x5e5307 | 1 | 2 |
| 5 | 0x5e5309 | 0x5e5314 | 1 | 1 |
| 6 | 0x5e5319 | 0x5e5319 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x439a80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e52e0["FUN_005e52e0"]
    FUN_0064c220_caller["FUN_0064c220"]
    FUN_0064c220_caller --> FUN_005e52e0
    FUN_00439a80_callee["FUN_00439a80"]
    FUN_005e52e0 -->|"call"| FUN_00439a80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064c220` | `—` | `0x64c220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00439a80` | `—` | `0x439a80` | `0x5e5314` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64c519` | FUN_0064c220 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa43088` | — | FUN_005e52e0 | — | READ | Yes | Yes |
