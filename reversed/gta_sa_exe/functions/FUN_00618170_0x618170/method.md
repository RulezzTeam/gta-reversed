# Function: `FUN_00618170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x618170` |
| **Signature** | `undefined FUN_00618170(void)` |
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
    BB0["Block 0\n0x618170\n0x618199"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x618170 | 0x618199 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x617870, 8) |
| call_arg | callee: (ram, 0x4a8e30, 8) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00618170["FUN_00618170"]
    FUN_00633a97_caller["FUN_00633a97"]
    FUN_00633a97_caller --> FUN_00618170
    FUN_00617870_callee["FUN_00617870"]
    FUN_00618170 -->|"call"| FUN_00617870_callee
    FUN_004a8e30_callee["FUN_004a8e30"]
    FUN_00618170 -->|"call"| FUN_004a8e30_callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_00618170 -->|"call"| FUN_004a8df0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00633a97` | `—` | `0x633a97` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00617870` | `—` | `0x617870` | `0x61817a` | No | No |  |
| `FUN_004a8e30` | `—` | `0x4a8e30` | `0x618186` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x618192` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x633ac8` | FUN_00633a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633d3c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
