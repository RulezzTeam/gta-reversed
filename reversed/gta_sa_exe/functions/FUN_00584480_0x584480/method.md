# Function: `FUN_00584480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584480` |
| **Signature** | `undefined FUN_00584480(void)` |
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
    BB0["Block 0\n0x584480\n0x58476e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x584480 | 0x58476e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | float |
| parameter | param_4 | undefined4 |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x485de0, 8) |
| call_arg | callee: (ram, 0x485de0, 8) |
| call_arg | callee: (ram, 0x485de0, 8) |
| call_arg | callee: (ram, 0x485de0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00584480["FUN_00584480"]
    FUN_00587143_caller["FUN_00587143"]
    FUN_00587143_caller --> FUN_00584480
    FUN_00586d60_caller["FUN_00586d60"]
    FUN_00586d60_caller --> FUN_00584480
    FUN_00485de0_callee["FUN_00485de0"]
    FUN_00584480 -->|"call"| FUN_00485de0_callee
    FUN_00485de0_callee["FUN_00485de0"]
    FUN_00584480 -->|"call"| FUN_00485de0_callee
    FUN_00485de0_callee["FUN_00485de0"]
    FUN_00584480 -->|"call"| FUN_00485de0_callee
    FUN_00485de0_callee["FUN_00485de0"]
    FUN_00584480 -->|"call"| FUN_00485de0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00587143` | `—` | `0x587143` |
| `FUN_00586d60` | `—` | `0x586d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00485de0` | `—` | `0x485de0` | `0x584548` | No | No |  |
| `FUN_00485de0` | `—` | `0x485de0` | `0x5845fd` | No | No |  |
| `FUN_00485de0` | `—` | `0x485de0` | `0x5846ad` | No | No |  |
| `FUN_00485de0` | `—` | `0x485de0` | `0x584762` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x586dfb` | FUN_00586d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5871a4` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |
