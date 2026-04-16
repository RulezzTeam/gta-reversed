# Function: `FUN_00761cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x761cc0` |
| **Signature** | `undefined FUN_00761cc0(void)` |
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
    BB0["Block 0\n0x761cc0\n0x761ce1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x761cc0 | 0x761ce1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8088e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00761cc0["FUN_00761cc0"]
    FUN_00750050_caller["FUN_00750050"]
    FUN_00750050_caller --> FUN_00761cc0
    FUN_00810aa0_caller["FUN_00810aa0"]
    FUN_00810aa0_caller --> FUN_00761cc0
    FUN_008088e0_callee["FUN_008088e0"]
    FUN_00761cc0 -->|"call"| FUN_008088e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00750050` | `—` | `0x750050` |
| `FUN_00810aa0` | `—` | `0x810aa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088e0` | `—` | `0x8088e0` | `0x761cd9` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x75014e` | FUN_00750050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7501af` | FUN_00750050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75022d` | FUN_00750050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810b98` | FUN_00810aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
