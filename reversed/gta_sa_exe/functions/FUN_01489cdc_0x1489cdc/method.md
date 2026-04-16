# Function: `FUN_01489cdc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1489cdc` |
| **Signature** | `undefined FUN_01489cdc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1489cdc\n0x1489cf2"]
    BB1["Block 1\n0x1489cff\n0x1489cff"]
    BB2["Block 2\n0x1489cf4\n0x1489cfd"]
    BB3["Block 3\n0x1489d06\n0x1489d11"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1489cdc | 0x1489cf2 | 0 | 2 |
| 1 | 0x1489cff | 0x1489cff | 1 | 1 |
| 2 | 0x1489cf4 | 0x1489cfd | 1 | 1 |
| 3 | 0x1489d06 | 0x1489d11 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1489e3c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01489cdc["FUN_01489cdc"]
    FUN_01489e0c_caller["FUN_01489e0c"]
    FUN_01489e0c_caller --> FUN_01489cdc
    FUN_0148a4fc_caller["FUN_0148a4fc"]
    FUN_0148a4fc_caller --> FUN_01489cdc
    ____callee["~<>"]
    FUN_01489cdc -->|"call"| ____callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01489e0c` | `—` | `0x1489e0c` |
| `FUN_0148a4fc` | `—` | `0x148a4fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~<>` | `—` | `0x1489e3c` | `0x1489d09` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1489e16` | FUN_01489e0c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a556` | FUN_0148a4fc | — | UNCONDITIONAL_CALL | Yes | Yes |
