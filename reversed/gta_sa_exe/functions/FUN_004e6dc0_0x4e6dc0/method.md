# Function: `FUN_004e6dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6dc0` |
| **Signature** | `undefined FUN_004e6dc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6dc0\n0x4e6dc8"]
    BB1["Block 1\n0x4e6dca\n0x4e6dd7"]
    BB2["Block 2\n0x4e6df7\n0x4e6df7"]
    BB3["Block 3\n0x4e6dd9\n0x4e6de1"]
    BB4["Block 4\n0x4e6de3\n0x4e6de8"]
    BB5["Block 5\n0x4e6df2\n0x4e6df2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6dc0 | 0x4e6dc8 | 0 | 2 |
| 1 | 0x4e6dca | 0x4e6dd7 | 1 | 2 |
| 2 | 0x4e6df7 | 0x4e6df7 | 2 | 0 |
| 3 | 0x4e6dd9 | 0x4e6de1 | 1 | 2 |
| 4 | 0x4e6de3 | 0x4e6de8 | 1 | 1 |
| 5 | 0x4e6df2 | 0x4e6df2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef850, 8) |
| call_arg | callee: (ram, 0x4e6c30, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e6dc0["FUN_004e6dc0"]
    FUN_00507400_caller["FUN_00507400"]
    FUN_00507400_caller --> FUN_004e6dc0
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004e6dc0 -->|"call"| FUN_004ef850_callee
    FUN_004e6c30_callee["FUN_004e6c30"]
    FUN_004e6dc0 -->|"call"| FUN_004e6c30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507400` | `—` | `0x507400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4e6de3` | No | No |  |
| `FUN_004e6c30` | `—` | `0x4e6c30` | `0x4e6df2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507405` | FUN_00507400 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb61d4c` | — | FUN_004e6dc0 | — | READ | Yes | Yes |
