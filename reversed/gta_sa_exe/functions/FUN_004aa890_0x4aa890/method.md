# Function: `FUN_004aa890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa890` |
| **Signature** | `undefined FUN_004aa890(void)` |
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
    BB0["Block 0\n0x4aa890\n0x4aa8a2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa890 | 0x4aa8a2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2a50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4076b1, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aa890["FUN_004aa890"]
    FUN_005e5ed0_caller["FUN_005e5ed0"]
    FUN_005e5ed0_caller --> FUN_004aa890
    FUN_004a0fa0_caller["FUN_004a0fa0"]
    FUN_004a0fa0_caller --> FUN_004aa890
    FUN_004a0de0_caller["FUN_004a0de0"]
    FUN_004a0de0_caller --> FUN_004aa890
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_004aa890
    FUN_006c94a0_caller["FUN_006c94a0"]
    FUN_006c94a0_caller --> FUN_004aa890
    FUN_006f1180_caller["FUN_006f1180"]
    FUN_006f1180_caller --> FUN_004aa890
    FUN_0068a9f0_caller["FUN_0068a9f0"]
    FUN_0068a9f0_caller --> FUN_004aa890
    FUN_0073e690_caller["FUN_0073e690"]
    FUN_0073e690_caller --> FUN_004aa890
    FUN_0067b7f0_caller["FUN_0067b7f0"]
    FUN_0067b7f0_caller --> FUN_004aa890
    FUN_007f2a50_callee["FUN_007f2a50"]
    FUN_004aa890 -->|"call"| FUN_007f2a50_callee
    FUN_004076b1_callee["FUN_004076b1"]
    FUN_004aa890 -->|"call"| FUN_004076b1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e5ed0` | `—` | `0x5e5ed0` |
| `FUN_004a0fa0` | `—` | `0x4a0fa0` |
| `FUN_004a0de0` | `—` | `0x4a0de0` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_006f1180` | `—` | `0x6f1180` |
| `FUN_0068a9f0` | `—` | `0x68a9f0` |
| `FUN_0073e690` | `—` | `0x73e690` |
| `FUN_0067b7f0` | `—` | `0x67b7f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2a50` | `—` | `0x7f2a50` | `0x4aa898` | No | No |  |
| `FUN_004076b1` | `—` | `0x4076b1` | `0x4aa8a2` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e5ff8` | FUN_005e5ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e775` | FUN_0073e690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0f49` | FUN_004a0de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0f78` | FUN_004a0de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8dbe` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca05d` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1043` | FUN_004a0fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1640` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b865` | FUN_0067b7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b8c2` | FUN_0067b7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68aa32` | FUN_0068a9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
