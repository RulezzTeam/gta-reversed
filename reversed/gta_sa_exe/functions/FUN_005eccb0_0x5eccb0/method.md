# Function: `FUN_005eccb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eccb0` |
| **Signature** | `undefined FUN_005eccb0(void)` |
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
    BB0["Block 0\n0x5eccb0\n0x5ecce2"]
    BB1["Block 1\n0x5ecce5\n0x5eccea"]
    BB2["Block 2\n0x5eccec\n0x5ecd25"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eccb0 | 0x5ecce2 | 0 | 1 |
| 1 | 0x5ecce5 | 0x5eccea | 2 | 2 |
| 2 | 0x5eccec | 0x5ecd25 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `appuStack_34` | local | 2 |
| `pcVar1` | local | 3 |
| `pcVar2` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_38` | local | 4 |
| `uStack_3c` | local | 4 |
| `uStack_4` | local | 5 |
| `uStack_4c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f3f60, 8) |
| call_arg | callee: (ram, 0x4f4090, 8) |
| call_arg | callee: (ram, 0x822d5d, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eccb0["FUN_005eccb0"]
    FUN_005eda50_caller["FUN_005eda50"]
    FUN_005eda50_caller --> FUN_005eccb0
    FUN_004f3f60_callee["FUN_004f3f60"]
    FUN_005eccb0 -->|"call"| FUN_004f3f60_callee
    FUN_004f4090_callee["FUN_004f4090"]
    FUN_005eccb0 -->|"call"| FUN_004f4090_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_005eccb0 -->|"call"| __CxxThrowException_8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005eda50` | `—` | `0x5eda50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f3f60` | `—` | `0x4f3f60` | `0x5eccf8` | No | No |  |
| `FUN_004f4090` | `—` | `0x4f4090` | `0x5ecd0e` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x822d5d` | `0x5ecd25` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5edab6` | FUN_005eda50 | — | UNCONDITIONAL_CALL | Yes | Yes |
