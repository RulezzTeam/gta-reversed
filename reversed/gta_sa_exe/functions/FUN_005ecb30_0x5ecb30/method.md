# Function: `FUN_005ecb30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ecb30` |
| **Signature** | `undefined FUN_005ecb30(void)` |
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
    BB0["Block 0\n0x5ecb30\n0x5ecb62"]
    BB1["Block 1\n0x5ecb65\n0x5ecb6a"]
    BB2["Block 2\n0x5ecb6c\n0x5ecba5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ecb30 | 0x5ecb62 | 0 | 1 |
| 1 | 0x5ecb65 | 0x5ecb6a | 2 | 2 |
| 2 | 0x5ecb6c | 0x5ecba5 | 1 | 0 |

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
    FUN_005ecb30["FUN_005ecb30"]
    FUN_005ed1b0_caller["FUN_005ed1b0"]
    FUN_005ed1b0_caller --> FUN_005ecb30
    FUN_004f3f60_callee["FUN_004f3f60"]
    FUN_005ecb30 -->|"call"| FUN_004f3f60_callee
    FUN_004f4090_callee["FUN_004f4090"]
    FUN_005ecb30 -->|"call"| FUN_004f4090_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_005ecb30 -->|"call"| __CxxThrowException_8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ed1b0` | `—` | `0x5ed1b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f3f60` | `—` | `0x4f3f60` | `0x5ecb78` | No | No |  |
| `FUN_004f4090` | `—` | `0x4f4090` | `0x5ecb8e` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x822d5d` | `0x5ecba5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ed239` | FUN_005ed1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
