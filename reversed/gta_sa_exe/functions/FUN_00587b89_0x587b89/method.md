# Function: `FUN_00587b89`

| Property | Value |
| -------- | ----- |
| **Address** | `0x587b89` |
| **Signature** | `undefined FUN_00587b89(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x587b89\n0x587b8b"]
    BB1["Block 1\n0x587b8d\n0x587b8f"]
    BB2["Block 2\n0x587b91\n0x587b93"]
    BB3["Block 3\n0x587be1\n0x587be8"]
    BB4["Block 4\n0x587b95\n0x587bab"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x587b89 | 0x587b8b | 0 | 2 |
| 1 | 0x587b8d | 0x587b8f | 1 | 2 |
| 2 | 0x587b91 | 0x587b93 | 1 | 2 |
| 3 | 0x587be1 | 0x587be8 | 3 | 0 |
| 4 | 0x587b95 | 0x587bab | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AL` | local | 1 |
| `in_stack_00000050` | local | 1 |
| `unaff_BL` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5859f0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00587b89["FUN_00587b89"]
    thunk_FUN_00587b89_caller["thunk_FUN_00587b89"]
    thunk_FUN_00587b89_caller --> FUN_00587b89
    FUN_005859f0_callee["FUN_005859f0"]
    FUN_00587b89 -->|"call"| FUN_005859f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00587b89` | `—` | `0x401418` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005859f0` | `—` | `0x5859f0` | `0x587b9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40141d` | thunk_FUN_00587b89 | — | UNCONDITIONAL_CALL | Yes | Yes |
