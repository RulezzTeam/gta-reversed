# Function: `FUN_004212e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4212e0` |
| **Signature** | `undefined FUN_004212e0(void)` |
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
    BB0["Block 0\n0x4212e0\n0x421369"]
    BB1["Block 1\n0x421370\n0x421380"]
    BB2["Block 2\n0x421382\n0x4213a0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4212e0 | 0x421369 | 0 | 1 |
| 1 | 0x421370 | 0x421380 | 2 | 2 |
| 2 | 0x421382 | 0x4213a0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x611b90, 8) |
| call_arg | callee: (ram, 0x611b90, 8) |
| call_arg | callee: (ram, 0x611b90, 8) |
| call_arg | callee: (ram, 0x611b90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004212e0["FUN_004212e0"]
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_004212e0
    _rand_callee["_rand"]
    FUN_004212e0 -->|"call"| _rand_callee
    FUN_00611b90_callee["FUN_00611b90"]
    FUN_004212e0 -->|"call"| FUN_00611b90_callee
    FUN_00611b90_callee["FUN_00611b90"]
    FUN_004212e0 -->|"call"| FUN_00611b90_callee
    FUN_00611b90_callee["FUN_00611b90"]
    FUN_004212e0 -->|"call"| FUN_00611b90_callee
    FUN_00611b90_callee["FUN_00611b90"]
    FUN_004212e0 -->|"call"| FUN_00611b90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf840` | `—` | `0x5bf840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x421325` | No | No |  |
| `FUN_00611b90` | `—` | `0x611b90` | `0x421372` | No | No |  |
| `FUN_00611b90` | `—` | `0x611b90` | `0x421387` | No | No |  |
| `FUN_00611b90` | `—` | `0x611b90` | `0x421391` | No | No |  |
| `FUN_00611b90` | `—` | `0x611b90` | `0x4213a0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf96e` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
