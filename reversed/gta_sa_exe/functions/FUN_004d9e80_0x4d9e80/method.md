# Function: `FUN_004d9e80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9e80` |
| **Signature** | `undefined FUN_004d9e80(void)` |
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
    BB0["Block 0\n0x4d9e80\n0x4d9edd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9e80 | 0x4d9edd | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `LStack_8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8580c8, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d9e80["FUN_004d9e80"]
    FUN_004eed10_caller["FUN_004eed10"]
    FUN_004eed10_caller --> FUN_004d9e80
    FUN_004f18a0_caller["FUN_004f18a0"]
    FUN_004f18a0_caller --> FUN_004d9e80
    FUN_005b97f0_caller["FUN_005b97f0"]
    FUN_005b97f0_caller --> FUN_004d9e80
    None_callee[""]
    FUN_004d9e80 -->|"call"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004d9e80 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eed10` | `—` | `0x4eed10` |
| `FUN_004f18a0` | `—` | `0x4f18a0` |
| `FUN_005b97f0` | `—` | `0x5b97f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8580c8` | `—` | `0x8580c8` | `0x4d9e88` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d9edd` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b9886` | FUN_005b97f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eed23` | FUN_004eed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f160b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f1621` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f18c2` | FUN_004f18a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f19b9` | FUN_004f18a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f19f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f1a14` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
