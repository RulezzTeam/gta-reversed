# Function: `FUN_004f4f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f4f70` |
| **Signature** | `undefined FUN_004f4f70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4f4f70\n0x4f4f88"]
    BB1["Block 1\n0x4f4f8a\n0x4f4f93"]
    BB2["Block 2\n0x4f4f95\n0x4f4f9a"]
    BB3["Block 3\n0x4f4f9c\n0x4f4faa"]
    BB4["Block 4\n0x4f4fac\n0x4f4fb1"]
    BB5["Block 5\n0x4f4fb8\n0x4f4fba"]
    BB6["Block 6\n0x4f4fb3\n0x4f4fb5"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f4f70 | 0x4f4f88 | 0 | 2 |
| 1 | 0x4f4f8a | 0x4f4f93 | 1 | 2 |
| 2 | 0x4f4f95 | 0x4f4f9a | 1 | 2 |
| 3 | 0x4f4f9c | 0x4f4faa | 1 | 2 |
| 4 | 0x4f4fac | 0x4f4fb1 | 1 | 2 |
| 5 | 0x4f4fb8 | 0x4f4fba | 5 | 0 |
| 6 | 0x4f4fb3 | 0x4f4fb5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f4f70["FUN_004f4f70"]
    FUN_004fbb10_caller["FUN_004fbb10"]
    FUN_004fbb10_caller --> FUN_004f4f70
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f4f70 -->|"call"| FUN_004d88c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004fbb10` | `—` | `0x4fbb10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f4f81` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fbddd` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbf45` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc28b` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc52d` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc7e8` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
