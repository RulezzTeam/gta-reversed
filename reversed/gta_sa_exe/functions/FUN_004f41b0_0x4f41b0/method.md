# Function: `FUN_004f41b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f41b0` |
| **Signature** | `undefined FUN_004f41b0(void)` |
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
    BB0["Block 0\n0x4f41b0\n0x4f41e2"]
    BB1["Block 1\n0x4f41e5\n0x4f41ea"]
    BB2["Block 2\n0x4f41ec\n0x4f4225"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f41b0 | 0x4f41e2 | 0 | 1 |
| 1 | 0x4f41e5 | 0x4f41ea | 2 | 2 |
| 2 | 0x4f41ec | 0x4f4225 | 1 | 0 |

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
    FUN_004f41b0["FUN_004f41b0"]
    FUN_004f4320_caller["FUN_004f4320"]
    FUN_004f4320_caller --> FUN_004f41b0
    FUN_004f3f60_callee["FUN_004f3f60"]
    FUN_004f41b0 -->|"call"| FUN_004f3f60_callee
    FUN_004f4090_callee["FUN_004f4090"]
    FUN_004f41b0 -->|"call"| FUN_004f4090_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_004f41b0 -->|"call"| __CxxThrowException_8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f4320` | `—` | `0x4f4320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f3f60` | `—` | `0x4f3f60` | `0x4f41f8` | No | No |  |
| `FUN_004f4090` | `—` | `0x4f4090` | `0x4f420e` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x822d5d` | `0x4f4225` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f4386` | FUN_004f4320 | — | UNCONDITIONAL_CALL | Yes | Yes |
