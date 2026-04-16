# Function: `FUN_0113f050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f050` |
| **Signature** | `undefined FUN_0113f050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x113f050\n0x113f0a9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f050 | 0x113f0a9 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_c` | local | 4 |
| `pvStack_10` | local | 4 |
| `uStack_8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3ab50, 8) |
| call_arg | callee: (ram, 0xe3ab50, 8) |
| call_arg | callee: (ram, 0x113f0f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0113f050["FUN_0113f050"]
    FUN_0113b040_caller["FUN_0113b040"]
    FUN_0113b040_caller --> FUN_0113f050
    FUN_00e3ab50_callee["FUN_00e3ab50"]
    FUN_0113f050 -->|"call"| FUN_00e3ab50_callee
    FUN_00e3ab50_callee["FUN_00e3ab50"]
    FUN_0113f050 -->|"call"| FUN_00e3ab50_callee
    FUN_0113f0f0_callee["FUN_0113f0f0"]
    FUN_0113f050 -->|"call"| FUN_0113f0f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113b040` | `—` | `0x113b040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3ab50` | `—` | `0xe3ab50` | `0x113f079` | No | No |  |
| `FUN_00e3ab50` | `—` | `0xe3ab50` | `0x113f088` | No | No |  |
| `FUN_0113f0f0` | `—` | `0x113f0f0` | `0x113f097` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113b07a` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d9e2` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
