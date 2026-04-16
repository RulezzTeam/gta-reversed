# Function: `FUN_007b4495`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b4495` |
| **Signature** | `undefined FUN_007b4495(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4495\n0x7b44c3"]
    BB1["Block 1\n0x7b44c5\n0x7b44db"]
    BB2["Block 2\n0x7b452e\n0x7b4532"]
    BB3["Block 3\n0x7b44dd\n0x7b44e3"]
    BB4["Block 4\n0x7b44e5\n0x7b4501"]
    BB5["Block 5\n0x7b4503\n0x7b4509"]
    BB6["Block 6\n0x7b450b\n0x7b452a"]
    BB7["Block 7\n0x7b452e\n0x7b4532"]
    BB8["Block 8\n0x7b452c\n0x7b452c"]
    BB9["Block 9\n0x7b452e\n0x7b4532"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB9
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b4495 | 0x7b44c3 | 0 | 2 |
| 1 | 0x7b44c5 | 0x7b44db | 1 | 2 |
| 2 | 0x7b452e | 0x7b4532 | 1 | 0 |
| 3 | 0x7b44dd | 0x7b44e3 | 1 | 1 |
| 4 | 0x7b44e5 | 0x7b4501 | 2 | 2 |
| 5 | 0x7b4503 | 0x7b4509 | 1 | 2 |
| 6 | 0x7b450b | 0x7b452a | 1 | 2 |
| 7 | 0x7b452e | 0x7b4532 | 1 | 0 |
| 8 | 0x7b452c | 0x7b452c | 2 | 1 |
| 9 | 0x7b452e | 0x7b4532 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `piStack_8` | local | 6 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b4495["FUN_007b4495"]
    FUN_007a832d_caller["FUN_007a832d"]
    FUN_007a832d_caller --> FUN_007b4495
    FUN_007ab7dc_caller["FUN_007ab7dc"]
    FUN_007ab7dc_caller --> FUN_007b4495
    None_callee[""]
    FUN_007b4495 --->|"indirect"| None_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007b4495 -->|"call"| FUN_007b3d6d_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007b4495 -->|"call"| FUN_007b3d6d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a832d` | `—` | `0x7a832d` |
| `FUN_007ab7dc` | `—` | `0x7ab7dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b44d6` | Yes | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7b44fa` | No | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7b4523` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a8a07` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab998` | FUN_007ab7dc | — | UNCONDITIONAL_CALL | Yes | Yes |
