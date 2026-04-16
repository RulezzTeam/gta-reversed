# Function: `FUN_005d13e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d13e0` |
| **Signature** | `undefined FUN_005d13e0(void)` |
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
    BB0["Block 0\n0x5d13e0\n0x5d13f4"]
    BB1["Block 1\n0x5d13f6\n0x5d13fc"]
    BB2["Block 2\n0x5d13f4\n0x5d13f4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d13e0 | 0x5d13f4 | 0 | 2 |
| 1 | 0x5d13f6 | 0x5d13fc | 1 | 0 |
| 2 | 0x5d13f4 | 0x5d13f4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d0dd0, 8) |
| call_arg | callee: (ram, 0x5d13fd, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d13e0["FUN_005d13e0"]
    FUN_00619060_caller["FUN_00619060"]
    FUN_00619060_caller --> FUN_005d13e0
    FUN_005d0dd0_callee["FUN_005d0dd0"]
    FUN_005d13e0 -->|"call"| FUN_005d0dd0_callee
    FUN_005d13fd_callee["FUN_005d13fd"]
    FUN_005d13e0 -->|"call"| FUN_005d13fd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619060` | `—` | `0x619060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d0dd0` | `—` | `0x5d0dd0` | `0x5d13ed` | No | No |  |
| `FUN_005d13fd` | `—` | `0x5d13fd` | `0x5d13f4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x619081` | FUN_00619060 | — | UNCONDITIONAL_CALL | Yes | Yes |
