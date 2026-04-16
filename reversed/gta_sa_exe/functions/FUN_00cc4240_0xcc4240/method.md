# Function: `FUN_00cc4240`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc4240` |
| **Signature** | `undefined FUN_00cc4240(void)` |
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
    BB0["Block 0\n0xcc4240\n0xcc4266"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc4240 | 0xcc4266 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc4110, 8) |
| call_arg | callee: (ram, 0xcc4170, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc4240["FUN_00cc4240"]
    FUN_00cc03f0_caller["FUN_00cc03f0"]
    FUN_00cc03f0_caller --> FUN_00cc4240
    FUN_00cc4110_callee["FUN_00cc4110"]
    FUN_00cc4240 -->|"call"| FUN_00cc4110_callee
    FUN_00cc4170_callee["FUN_00cc4170"]
    FUN_00cc4240 -->|"call"| FUN_00cc4170_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc03f0` | `—` | `0xcc03f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc4110` | `—` | `0xcc4110` | `0xcc4248` | No | No |  |
| `FUN_00cc4170` | `—` | `0xcc4170` | `0xcc425b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc0420` | FUN_00cc03f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
