# Function: `FUN_0073458b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73458b` |
| **Signature** | `undefined FUN_0073458b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x73458b\n0x73459a"]
    BB1["Block 1\n0x73459c\n0x7345bd"]
    BB2["Block 2\n0x7345c6\n0x7345cd"]
    BB3["Block 3\n0x7345e8\n0x734600"]
    BB4["Block 4\n0x7345cf\n0x7345e7"]
    BB5["Block 5\n0x7345bf\n0x7345c5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73458b | 0x73459a | 0 | 2 |
| 1 | 0x73459c | 0x7345bd | 1 | 2 |
| 2 | 0x7345c6 | 0x7345cd | 2 | 2 |
| 3 | 0x7345e8 | 0x734600 | 1 | 0 |
| 4 | 0x7345cf | 0x7345e7 | 1 | 0 |
| 5 | 0x7345bf | 0x7345c5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `in_EDX` | local | 1 |
| `in_stack_00000010` | local | 6 |
| `pcStack00000008` | local | 5 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x733910, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x733910, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x733910, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0073458b["FUN_0073458b"]
    FUN_00401d56_caller["FUN_00401d56"]
    FUN_00401d56_caller --> FUN_0073458b
    FUN_00733910_callee["FUN_00733910"]
    FUN_0073458b -->|"call"| FUN_00733910_callee
    FUN_00733910_callee["FUN_00733910"]
    FUN_0073458b -->|"call"| FUN_00733910_callee
    FUN_00733910_callee["FUN_00733910"]
    FUN_0073458b -->|"call"| FUN_00733910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401d56` | `—` | `0x401d56` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00733910` | `—` | `0x733910` | `0x7345b6` | No | No |  |
| `FUN_00733910` | `—` | `0x733910` | `0x7345d9` | No | No |  |
| `FUN_00733910` | `—` | `0x733910` | `0x7345f2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401d5d` | FUN_00401d56 | — | UNCONDITIONAL_CALL | Yes | Yes |
