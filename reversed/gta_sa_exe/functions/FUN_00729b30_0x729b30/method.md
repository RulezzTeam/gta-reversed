# Function: `FUN_00729b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x729b30` |
| **Signature** | `undefined FUN_00729b30(void)` |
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
    BB0["Block 0\n0x729b30\n0x729b3c"]
    BB1["Block 1\n0x729b40\n0x729b43"]
    BB2["Block 2\n0x729b45\n0x729b47"]
    BB3["Block 3\n0x729b4c\n0x729b53"]
    BB4["Block 4\n0x729b55\n0x729b57"]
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
| 0 | 0x729b30 | 0x729b3c | 0 | 1 |
| 1 | 0x729b40 | 0x729b43 | 2 | 2 |
| 2 | 0x729b45 | 0x729b47 | 1 | 1 |
| 3 | 0x729b4c | 0x729b53 | 2 | 2 |
| 4 | 0x729b55 | 0x729b57 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x728da0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00729b30["FUN_00729b30"]
    FUN_0053e170_caller["FUN_0053e170"]
    FUN_0053e170_caller --> FUN_00729b30
    FUN_00728da0_callee["FUN_00728da0"]
    FUN_00729b30 -->|"call"| FUN_00728da0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e170` | `—` | `0x53e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00728da0` | `—` | `0x728da0` | `0x729b47` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e1a5` | FUN_0053e170 | — | UNCONDITIONAL_CALL | Yes | Yes |
