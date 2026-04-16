# Function: `FUN_00552520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x552520` |
| **Signature** | `undefined FUN_00552520(void)` |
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
    BB0["Block 0\n0x552520\n0x55254b"]
    BB1["Block 1\n0x552550\n0x552554"]
    BB2["Block 2\n0x552556\n0x552564"]
    BB3["Block 3\n0x552569\n0x55256d"]
    BB4["Block 4\n0x55256f\n0x552591"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x552520 | 0x55254b | 0 | 1 |
| 1 | 0x552550 | 0x552554 | 2 | 2 |
| 2 | 0x552556 | 0x552564 | 1 | 1 |
| 3 | 0x552569 | 0x55256d | 2 | 2 |
| 4 | 0x55256f | 0x552591 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 3 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x552520, 8) |
| call_arg | callee: (ram, 0x552bc0, 8) |
| call_arg | callee: (ram, 0x552400, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00552520["FUN_00552520"]
    FUN_01563940_caller["FUN_01563940"]
    FUN_01563940_caller --> FUN_00552520
    FUN_00552520_caller["FUN_00552520"]
    FUN_00552520_caller --> FUN_00552520
    FUN_00404590_caller["FUN_00404590"]
    FUN_00404590_caller --> FUN_00552520
    FUN_015610b0_caller["FUN_015610b0"]
    FUN_015610b0_caller --> FUN_00552520
    FUN_00552520_callee["FUN_00552520"]
    FUN_00552520 -->|"call"| FUN_00552520_callee
    FUN_00552bc0_callee["FUN_00552bc0"]
    FUN_00552520 -->|"call"| FUN_00552bc0_callee
    FUN_00552400_callee["FUN_00552400"]
    FUN_00552520 -->|"call"| FUN_00552400_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01563940` | `—` | `0x1563940` |
| `FUN_00552520` | `—` | `0x552520` |
| `FUN_00404590` | `—` | `0x404590` |
| `FUN_015610b0` | `—` | `0x15610b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00552520` | `—` | `0x552520` | `0x552558` | No | No |  |
| `FUN_00552bc0` | `—` | `0x552bc0` | `0x552564` | No | No |  |
| `FUN_00552400` | `—` | `0x552400` | `0x55257a` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x15639e9` | FUN_01563940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552558` | FUN_00552520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1561189` | FUN_015610b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404593` | FUN_00404590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41155b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
