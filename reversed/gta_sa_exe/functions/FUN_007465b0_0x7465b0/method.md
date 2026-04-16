# Function: `FUN_007465b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7465b0` |
| **Signature** | `undefined FUN_007465b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7465b0\n0x7465fb"]
    BB1["Block 1\n0x746601\n0x746604"]
    BB2["Block 2\n0x74660a\n0x74660d"]
    BB3["Block 3\n0x746613\n0x746616"]
    BB4["Block 4\n0x74661c\n0x746628"]
    BB5["Block 5\n0x74662b\n0x746644"]
    BB6["Block 6\n0x746663\n0x74666d"]
    BB7["Block 7\n0x74664b\n0x746655"]
    BB8["Block 8\n0x74666f\n0x746679"]
    BB9["Block 9\n0x74667b\n0x74667b"]
    BB10["Block 10\n0x746657\n0x746661"]
    BB11["Block 11\n0x746685\n0x7466ae"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"switch case"| BB10
    BB5 -->|"switch case"| BB9
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7465b0 | 0x7465fb | 0 | 2 |
| 1 | 0x746601 | 0x746604 | 1 | 2 |
| 2 | 0x74660a | 0x74660d | 1 | 2 |
| 3 | 0x746613 | 0x746616 | 1 | 2 |
| 4 | 0x74661c | 0x746628 | 1 | 1 |
| 5 | 0x74662b | 0x746644 | 5 | 5 |
| 6 | 0x746663 | 0x74666d | 1 | 1 |
| 7 | 0x74664b | 0x746655 | 1 | 1 |
| 8 | 0x74666f | 0x746679 | 1 | 1 |
| 9 | 0x74667b | 0x74667b | 1 | 1 |
| 10 | 0x746657 | 0x746661 | 1 | 1 |
| 11 | 0x746685 | 0x7466ae | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `LVar1` | local | 1 |
| `LVar2` | local | 2 |
| `pHVar3` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858248, 8) |
| call_arg | callee: (ram, 0x858124, 8) |
| call_arg | callee: (ram, 0x8582c8, 8) |
| call_arg | callee: (ram, 0x858248, 8) |
| call_arg | callee: (ram, 0x858124, 8) |
| call_arg | callee: (ram, 0x8582c8, 8) |
| call_arg | callee: (ram, 0x69ff20, 8) |
| call_arg | callee: (ram, 0x6a01a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007465b0["FUN_007465b0"]
    FUN_00747420_caller["FUN_00747420"]
    FUN_00747420_caller --> FUN_007465b0
    None_callee[""]
    FUN_007465b0 -->|"call"| None_callee
    None_callee[""]
    FUN_007465b0 -->|"call"| None_callee
    None_callee[""]
    FUN_007465b0 -->|"call"| None_callee
    None_callee[""]
    FUN_007465b0 -->|"call"| None_callee
    None_callee[""]
    FUN_007465b0 -->|"call"| None_callee
    None_callee[""]
    FUN_007465b0 -->|"call"| None_callee
    FUN_0069ff20_callee["FUN_0069ff20"]
    FUN_007465b0 -->|"call"| FUN_0069ff20_callee
    FUN_006a01a0_callee["FUN_006a01a0"]
    FUN_007465b0 -->|"call"| FUN_006a01a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00747420` | `—` | `0x747420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858248` | `—` | `0x858248` | `0x7465ba` | No | No |  |
| `0x858124` | `—` | `0x858124` | `0x7465c4` | No | No |  |
| `0x8582c8` | `—` | `0x8582c8` | `0x7465d4` | No | No |  |
| `0x858248` | `—` | `0x858248` | `0x7465e2` | No | No |  |
| `0x858124` | `—` | `0x858124` | `0x7465e4` | No | No |  |
| `0x8582c8` | `—` | `0x8582c8` | `0x7465f2` | No | No |  |
| `FUN_0069ff20` | `—` | `0x69ff20` | `0x74669d` | No | No |  |
| `FUN_006a01a0` | `—` | `0x6a01a0` | `0x7466a9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74747e` | FUN_00747420 | — | UNCONDITIONAL_CALL | Yes | Yes |
