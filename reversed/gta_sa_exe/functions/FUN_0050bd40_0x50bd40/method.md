# Function: `FUN_0050bd40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50bd40` |
| **Signature** | `undefined FUN_0050bd40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x50bd40\n0x50bd53"]
    BB1["Block 1\n0x50bd55\n0x50bd6b"]
    BB2["Block 2\n0x50bd6e\n0x50bd6f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50bd40 | 0x50bd53 | 0 | 2 |
| 1 | 0x50bd55 | 0x50bd6b | 1 | 1 |
| 2 | 0x50bd6e | 0x50bd6f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050bd40["FUN_0050bd40"]
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_0050bd40
    FUN_0052a012_caller["FUN_0052a012"]
    FUN_0052a012_caller --> FUN_0050bd40
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0050bd40 -->|"call"| FUN_0056e210_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0050bd40 -->|"call"| FUN_0053cc70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_0052a012` | `—` | `0x52a012` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x50bd49` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x50bd60` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52a31e` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52af7d` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483320` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4422ef` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
