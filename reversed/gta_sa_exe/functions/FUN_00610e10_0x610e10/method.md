# Function: `FUN_00610e10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610e10` |
| **Signature** | `undefined FUN_00610e10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x610e10\n0x610e31"]
    BB1["Block 1\n0x610e37\n0x610e37"]
    BB2["Block 2\n0x610e39\n0x610eb0"]
    BB3["Block 3\n0x610e37\n0x610e37"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x610e10 | 0x610e31 | 0 | 1 |
| 1 | 0x610e37 | 0x610e37 | 2 | 2 |
| 2 | 0x610e39 | 0x610eb0 | 1 | 0 |
| 3 | 0x610e37 | 0x610e37 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x5bcfe0, 8) |
| call_arg | callee: (ram, 0x5bd1a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00610e10["FUN_00610e10"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_00610e10
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_00610e10
    FUN_005bcfe0_callee["FUN_005bcfe0"]
    FUN_00610e10 -->|"call"| FUN_005bcfe0_callee
    FUN_005bd1a0_callee["FUN_005bd1a0"]
    FUN_00610e10 -->|"call"| FUN_005bd1a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005bcfe0` | `—` | `0x5bcfe0` | `0x610eaa` | No | No |  |
| `FUN_005bd1a0` | `—` | `0x5bd1a0` | `0x610eb0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bd9c` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba2ef` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
