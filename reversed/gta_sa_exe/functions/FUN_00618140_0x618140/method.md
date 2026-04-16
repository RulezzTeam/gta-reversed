# Function: `FUN_00618140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x618140` |
| **Signature** | `undefined FUN_00618140(void)` |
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
    BB0["Block 0\n0x618140\n0x618150"]
    BB1["Block 1\n0x618155\n0x618161"]
    BB2["Block 2\n0x618163\n0x618166"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x618140 | 0x618150 | 0 | 1 |
| 1 | 0x618155 | 0x618161 | 2 | 2 |
| 2 | 0x618163 | 0x618166 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6180d0, 8) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00618140["FUN_00618140"]
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> FUN_00618140
    FUN_006180d0_callee["FUN_006180d0"]
    FUN_00618140 -->|"call"| FUN_006180d0_callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_00618140 -->|"call"| FUN_004a8df0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c550` | `—` | `0x53c550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006180d0` | `—` | `0x6180d0` | `0x618145` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x618158` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c639` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
