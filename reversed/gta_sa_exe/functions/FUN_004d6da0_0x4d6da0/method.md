# Function: `FUN_004d6da0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6da0` |
| **Signature** | `undefined FUN_004d6da0(void)` |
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
    BB0["Block 0\n0x4d6da0\n0x4d6de1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6da0 | 0x4d6de1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d94d0, 8) |
| call_arg | callee: (ram, 0x4d8870, 8) |
| call_arg | callee: (ram, 0x4d9500, 8) |
| call_arg | callee: (ram, 0x4d8f30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d6da0["FUN_004d6da0"]
    FUN_004d76c0_caller["FUN_004d76c0"]
    FUN_004d76c0_caller --> FUN_004d6da0
    FUN_004d94d0_callee["FUN_004d94d0"]
    FUN_004d6da0 -->|"call"| FUN_004d94d0_callee
    thunk_FUN_00402182_callee["thunk_FUN_00402182"]
    FUN_004d6da0 -->|"call"| thunk_FUN_00402182_callee
    FUN_004d9500_callee["FUN_004d9500"]
    FUN_004d6da0 -->|"call"| FUN_004d9500_callee
    FUN_004d8f30_callee["FUN_004d8f30"]
    FUN_004d6da0 -->|"call"| FUN_004d8f30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d76c0` | `—` | `0x4d76c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d94d0` | `—` | `0x4d94d0` | `0x4d6da8` | No | No |  |
| `thunk_FUN_00402182` | `—` | `0x4d8870` | `0x4d6dc1` | No | Yes | FUN_00402182 |
| `FUN_004d9500` | `—` | `0x4d9500` | `0x4d6dd6` | No | No |  |
| `FUN_004d8f30` | `—` | `0x4d8f30` | `0x4d6de1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d778d` | FUN_004d76c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
