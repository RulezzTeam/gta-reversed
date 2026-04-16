# Function: `FUN_006d0b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0b70` |
| **Signature** | `undefined FUN_006d0b70(void)` |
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
    BB0["Block 0\n0x6d0b70\n0x6d0b8b"]
    BB1["Block 1\n0x6d0b90\n0x6d0ba2"]
    BB2["Block 2\n0x6d0bb7\n0x6d0bbc"]
    BB3["Block 3\n0x6d0ba4\n0x6d0bae"]
    BB4["Block 4\n0x6d0bb0\n0x6d0bb6"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d0b70 | 0x6d0b8b | 0 | 2 |
| 1 | 0x6d0b90 | 0x6d0ba2 | 2 | 2 |
| 2 | 0x6d0bb7 | 0x6d0bbc | 1 | 0 |
| 3 | 0x6d0ba4 | 0x6d0bae | 1 | 2 |
| 4 | 0x6d0bb0 | 0x6d0bb6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 2 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c86b0, 8) |
| call_arg | callee: (ram, 0x4c86b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d0b70["FUN_006d0b70"]
    FUN_00449760_caller["FUN_00449760"]
    FUN_00449760_caller --> FUN_006d0b70
    FUN_004e71e0_caller["FUN_004e71e0"]
    FUN_004e71e0_caller --> FUN_006d0b70
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> FUN_006d0b70
    FUN_004c86b0_callee["FUN_004c86b0"]
    FUN_006d0b70 -->|"call"| FUN_004c86b0_callee
    FUN_004c86b0_callee["FUN_004c86b0"]
    FUN_006d0b70 -->|"call"| FUN_004c86b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00449760` | `—` | `0x449760` |
| `FUN_004e71e0` | `—` | `0x4e71e0` |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c86b0` | `—` | `0x4c86b0` | `0x6d0b84` | No | No |  |
| `FUN_004c86b0` | `—` | `0x4c86b0` | `0x6d0ba7` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4498e4` | FUN_00449760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e74d7` | FUN_004e71e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b0f7` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
