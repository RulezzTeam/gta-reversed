# Function: `FUN_004d0190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d0190` |
| **Signature** | `undefined FUN_004d0190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4d0190\n0x4d019f"]
    BB1["Block 1\n0x4d01a5\n0x4d01af"]
    BB2["Block 2\n0x4d01bd\n0x4d01c3"]
    BB3["Block 3\n0x4d01b1\n0x4d01bb"]
    BB4["Block 4\n0x4d01c6\n0x4d01d2"]
    BB5["Block 5\n0x4d01de\n0x4d01e4"]
    BB6["Block 6\n0x4d01d4\n0x4d01dc"]
    BB7["Block 7\n0x4d01e7\n0x4d0234"]
    BB8["Block 8\n0x4d0235\n0x4d0239"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d0190 | 0x4d019f | 0 | 2 |
| 1 | 0x4d01a5 | 0x4d01af | 1 | 2 |
| 2 | 0x4d01bd | 0x4d01c3 | 1 | 1 |
| 3 | 0x4d01b1 | 0x4d01bb | 1 | 1 |
| 4 | 0x4d01c6 | 0x4d01d2 | 2 | 2 |
| 5 | 0x4d01de | 0x4d01e4 | 1 | 1 |
| 6 | 0x4d01d4 | 0x4d01dc | 1 | 1 |
| 7 | 0x4d01e7 | 0x4d0234 | 2 | 1 |
| 8 | 0x4d0235 | 0x4d0239 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_18` | local | 2 |
| `uStack_1c` | local | 2 |
| `uStack_20` | local | 2 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d00e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d0190["FUN_004d0190"]
    FUN_004d0240_caller["FUN_004d0240"]
    FUN_004d0240_caller --> FUN_004d0190
    FUN_004d04a0_caller["FUN_004d04a0"]
    FUN_004d04a0_caller --> FUN_004d0190
    FUN_004d00e0_callee["FUN_004d00e0"]
    FUN_004d0190 -->|"call"| FUN_004d00e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d0240` | `—` | `0x4d0240` |
| `FUN_004d04a0` | `—` | `0x4d04a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d00e0` | `—` | `0x4d00e0` | `0x4d022c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d026b` | FUN_004d0240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d02ff` | FUN_004d0240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d033c` | FUN_004d0240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0543` | FUN_004d04a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
