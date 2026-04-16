# Function: `FUN_005a6fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a6fe0` |
| **Signature** | `undefined FUN_005a6fe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5a6fe0\n0x5a6fe0"]
    BB1["Block 1\n0x5a6fe0\n0x5a6fe6"]
    BB2["Block 2\n0x5a6fe8\n0x5a6ff5"]
    BB3["Block 3\n0x5a6ff7\n0x5a7004"]
    BB4["Block 4\n0x5a7006\n0x5a7019"]
    BB5["Block 5\n0x5a701e\n0x5a701e"]
    BB6["Block 6\n0x5a7023\n0x5a702f"]
    BB7["Block 7\n0x5a7031\n0x5a7039"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a6fe0 | 0x5a6fe0 | 0 | 1 |
| 1 | 0x5a6fe0 | 0x5a6fe6 | 2 | 2 |
| 2 | 0x5a6fe8 | 0x5a6ff5 | 1 | 2 |
| 3 | 0x5a6ff7 | 0x5a7004 | 1 | 2 |
| 4 | 0x5a7006 | 0x5a7019 | 1 | 1 |
| 5 | 0x5a701e | 0x5a701e | 3 | 1 |
| 6 | 0x5a7023 | 0x5a702f | 2 | 2 |
| 7 | 0x5a7031 | 0x5a7039 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_stack_00000010` | local | 3 |
| `puVar1` | local | 1 |
| `sVar2` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x5a6fc0, 8) |
| call_arg | callee: (ram, 0x5a73c0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a6fe0["FUN_005a6fe0"]
    FUN_00401d84_caller["FUN_00401d84"]
    FUN_00401d84_caller --> FUN_005a6fe0
    FUN_005a6fc0_callee["FUN_005a6fc0"]
    FUN_005a6fe0 -->|"call"| FUN_005a6fc0_callee
    FUN_005a73c0_callee["FUN_005a73c0"]
    FUN_005a6fe0 -->|"call"| FUN_005a73c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401d84` | `—` | `0x401d84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a6fc0` | `—` | `0x5a6fc0` | `0x5a700e` | No | No |  |
| `FUN_005a73c0` | `—` | `0x5a73c0` | `0x5a7019` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a702f` | FUN_005a6fe0 | — | CONDITIONAL_JUMP | No | Yes |
| `0x401d8c` | FUN_00401d84 | — | UNCONDITIONAL_CALL | Yes | Yes |
