# Function: `FUN_01463a5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1463a5c` |
| **Signature** | `undefined FUN_01463a5c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1463a5c\n0x1463a80"]
    BB1["Block 1\n0x1463a82\n0x1463a98"]
    BB2["Block 2\n0x1463a9a\n0x1463a9e"]
    BB3["Block 3\n0x1463aa0\n0x1463aac"]
    BB4["Block 4\n0x1463aa7\n0x1463aac"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1463a5c | 0x1463a80 | 0 | 2 |
| 1 | 0x1463a82 | 0x1463a98 | 1 | 2 |
| 2 | 0x1463a9a | 0x1463a9e | 1 | 2 |
| 3 | 0x1463aa0 | 0x1463aac | 1 | 0 |
| 4 | 0x1463aa7 | 0x1463aac | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 3 |
| `iVar2` | local | 1 |
| `pcStack_8` | local | 3 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x90909090, 4) |
| call_arg | callee: (const, 0x30708dc0, 4) |
| call_arg | callee: (ram, 0x146490c, 8) |
| call_arg | callee: (stack, 0xfffffffffffffff8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01463a5c["FUN_01463a5c"]
    FUN_01463abc_caller["FUN_01463abc"]
    FUN_01463abc_caller --> FUN_01463a5c
    None_callee[""]
    FUN_01463a5c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01463a5c --->|"indirect"| None_callee
    thunk_FUN_01464924_callee["thunk_FUN_01464924"]
    FUN_01463a5c -->|"call"| thunk_FUN_01464924_callee
    None_callee[""]
    FUN_01463a5c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01463abc` | `—` | `0x1463abc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x90909090, 4)` | `—` | `(const, 0x90909090, 4)` | `0x1463a6c` | Yes | No |  |
| `(const, 0x30708dc0, 4)` | `—` | `(const, 0x30708dc0, 4)` | `0x1463a73` | Yes | No |  |
| `thunk_FUN_01464924` | `—` | `0x146490c` | `0x1463a8d` | No | Yes | FUN_01464924 |
| `(stack, 0xfffffffffffffff8, 4)` | `—` | `(stack, 0xfffffffffffffff8, 4)` | `0x1463a93` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1463fad` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14641df` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14644c3` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
