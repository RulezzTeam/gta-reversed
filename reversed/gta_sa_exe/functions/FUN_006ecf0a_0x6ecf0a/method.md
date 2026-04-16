# Function: `FUN_006ecf0a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ecf0a` |
| **Signature** | `undefined FUN_006ecf0a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6ecf0a\n0x6ecf24"]
    BB1["Block 1\n0x6ed2e6\n0x6ed6c7"]
    BB2["Block 2\n0x6ecf2a\n0x6ed2e5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ecf0a | 0x6ecf24 | 0 | 2 |
| 1 | 0x6ed2e6 | 0x6ed6c7 | 1 | 0 |
| 2 | 0x6ecf2a | 0x6ed2e5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack00000004` | local | 10 |
| `fStack00000008` | local | 8 |
| `fStack0000000c` | local | 8 |
| `fStack00000010` | local | 9 |
| `fStack00000014` | local | 8 |
| `fStack00000018` | local | 8 |
| `fStack0000001c` | local | 8 |
| `fStack00000020` | local | 8 |
| `fStack00000034` | local | 12 |
| `fStack00000038` | local | 12 |
| `fStack0000003c` | local | 12 |
| `fVar1` | local | 4 |
| `fVar2` | local | 3 |
| `fVar3` | local | 2 |
| `fVar6` | local | 1 |
| `iVar7` | local | 3 |
| `in_EAX` | local | 1 |
| `in_stack_00000030` | local | 4 |
| `in_stack_00000040` | local | 7 |
| `in_stack_00000050` | local | 6 |
| `in_stack_00000058` | local | 1 |
| `in_stack_0000005c` | local | 1 |
| `in_stack_00000060` | local | 1 |
| `in_stack_00000064` | local | 1 |
| `in_stack_00000068` | local | 1 |
| `in_stack_0000006c` | local | 1 |
| `in_stack_00000070` | local | 1 |
| `in_stack_00000074` | local | 1 |
| `in_stack_0000007c` | local | 1 |
| `in_stack_00000080` | local | 1 |
| `in_stack_00000084` | local | 1 |
| `in_stack_00000088` | local | 1 |
| `in_stack_0000008c` | local | 1 |
| `in_stack_00000090` | local | 1 |
| `in_stack_00000094` | local | 1 |
| `in_stack_00000098` | local | 1 |
| `in_stack_0000009c` | local | 1 |
| `in_stack_000000a0` | local | 1 |
| `uVar4` | local | 2 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ee240, 8) |
| call_arg | callee: (ram, 0x6ec5d0, 8) |
| call_arg | callee: (ram, 0x6ee240, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6ee240, 8) |
| call_arg | callee: (ram, 0x6ec5d0, 8) |
| call_arg | callee: (ram, 0x6ee240, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ecf0a["FUN_006ecf0a"]
    FUN_00404ca0_caller["FUN_00404ca0"]
    FUN_00404ca0_caller --> FUN_006ecf0a
    FUN_006ee240_callee["FUN_006ee240"]
    FUN_006ecf0a -->|"call"| FUN_006ee240_callee
    FUN_006ec5d0_callee["FUN_006ec5d0"]
    FUN_006ecf0a -->|"call"| FUN_006ec5d0_callee
    FUN_006ee240_callee["FUN_006ee240"]
    FUN_006ecf0a -->|"call"| FUN_006ee240_callee
    FUN_006ee240_callee["FUN_006ee240"]
    FUN_006ecf0a -->|"call"| FUN_006ee240_callee
    FUN_006ec5d0_callee["FUN_006ec5d0"]
    FUN_006ecf0a -->|"call"| FUN_006ec5d0_callee
    FUN_006ee240_callee["FUN_006ee240"]
    FUN_006ecf0a -->|"call"| FUN_006ee240_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00404ca0` | `—` | `0x404ca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006ee240` | `—` | `0x6ee240` | `0x6ed094` | No | No |  |
| `FUN_006ec5d0` | `—` | `0x6ec5d0` | `0x6ed1ea` | No | No |  |
| `FUN_006ee240` | `—` | `0x6ee240` | `0x6ed2d6` | No | No |  |
| `FUN_006ee240` | `—` | `0x6ee240` | `0x6ed47f` | No | No |  |
| `FUN_006ec5d0` | `—` | `0x6ec5d0` | `0x6ed5d9` | No | No |  |
| `FUN_006ee240` | `—` | `0x6ee240` | `0x6ed6b8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x404ca7` | FUN_00404ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
