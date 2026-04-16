# Function: `FUN_007a1774`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a1774` |
| **Signature** | `undefined FUN_007a1774(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7a1774\n0x7a1780"]
    BB1["Block 1\n0x7a1782\n0x7a17a0"]
    BB2["Block 2\n0x7a17a2\n0x7a17a8"]
    BB3["Block 3\n0x7a17aa\n0x7a17bb"]
    BB4["Block 4\n0x7a17bd\n0x7a17d5"]
    BB5["Block 5\n0x7a17e2\n0x7a17e4"]
    BB6["Block 6\n0x7a17d7\n0x7a17de"]
    BB7["Block 7\n0x7a17e0\n0x7a17e4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a1774 | 0x7a1780 | 0 | 2 |
| 1 | 0x7a1782 | 0x7a17a0 | 2 | 2 |
| 2 | 0x7a17a2 | 0x7a17a8 | 1 | 2 |
| 3 | 0x7a17aa | 0x7a17bb | 2 | 2 |
| 4 | 0x7a17bd | 0x7a17d5 | 1 | 2 |
| 5 | 0x7a17e2 | 0x7a17e4 | 1 | 0 |
| 6 | 0x7a17d7 | 0x7a17de | 3 | 2 |
| 7 | 0x7a17e0 | 0x7a17e4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 1 |
| `puVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a1394, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a1774["FUN_007a1774"]
    FUN_007a17e5_caller["FUN_007a17e5"]
    FUN_007a17e5_caller --> FUN_007a1774
    FUN_007a1394_callee["FUN_007a1394"]
    FUN_007a1774 -->|"call"| FUN_007a1394_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a17e5` | `—` | `0x7a17e5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007a1394` | `—` | `0x7a1394` | `0x7a17ce` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a2a20` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
