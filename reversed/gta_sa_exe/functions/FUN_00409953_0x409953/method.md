# Function: `FUN_00409953`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409953` |
| **Signature** | `undefined FUN_00409953(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x409953\n0x409953"]
    BB1["Block 1\n0x409953\n0x40995c"]
    BB2["Block 2\n0x40995e\n0x409968"]
    BB3["Block 3\n0x40996a\n0x40996f"]
    BB4["Block 4\n0x409971\n0x409981"]
    BB5["Block 5\n0x409983\n0x409995"]
    BB6["Block 6\n0x409997\n0x4099aa"]
    BB7["Block 7\n0x4099ac\n0x4099c0"]
    BB8["Block 8\n0x4099d2\n0x4099d7"]
    BB9["Block 9\n0x4099c8\n0x4099ca"]
    BB10["Block 10\n0x4099cc\n0x4099d1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409953 | 0x409953 | 0 | 1 |
| 1 | 0x409953 | 0x40995c | 2 | 2 |
| 2 | 0x40995e | 0x409968 | 1 | 2 |
| 3 | 0x40996a | 0x40996f | 1 | 2 |
| 4 | 0x409971 | 0x409981 | 1 | 2 |
| 5 | 0x409983 | 0x409995 | 1 | 2 |
| 6 | 0x409997 | 0x4099aa | 1 | 2 |
| 7 | 0x4099ac | 0x4099c0 | 1 | 2 |
| 8 | 0x4099d2 | 0x4099d7 | 1 | 0 |
| 9 | 0x4099c8 | 0x4099ca | 7 | 2 |
| 10 | 0x4099cc | 0x4099d1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `in_AX` | local | 7 |
| `in_stack_00000014` | local | 1 |
| `piVar1` | local | 1 |
| `unaff_EBX` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000084, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00409953["FUN_00409953"]
    FUN_00409bd3_caller["FUN_00409bd3"]
    FUN_00409bd3_caller --> FUN_00409953
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00409953 -->|"call"| FUN_0056e210_callee
    None_callee[""]
    FUN_00409953 --->|"indirect"| None_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_00409953 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409bd3` | `—` | `0x409bd3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x409985` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40999b` | Yes | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x4099ad` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4099ca` | FUN_00409953 | — | CONDITIONAL_JUMP | No | Yes |
| `0x409bd9` | FUN_00409bd3 | — | UNCONDITIONAL_CALL | Yes | Yes |
