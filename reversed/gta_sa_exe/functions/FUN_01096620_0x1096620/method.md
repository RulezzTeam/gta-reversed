# Function: `FUN_01096620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1096620` |
| **Signature** | `undefined FUN_01096620(void)` |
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
    BB0["Block 0\n0x1096620\n0x1096639"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1096620 | 0x1096639 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1096640, 8) |
| call_arg | callee: (ram, 0x10964f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01096620["FUN_01096620"]
    FUN_01096ac0_caller["FUN_01096ac0"]
    FUN_01096ac0_caller --> FUN_01096620
    FUN_01096640_callee["FUN_01096640"]
    FUN_01096620 -->|"call"| FUN_01096640_callee
    FUN_010964f0_callee["FUN_010964f0"]
    FUN_01096620 -->|"call"| FUN_010964f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01096ac0` | `—` | `0x1096ac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01096640` | `—` | `0x1096640` | `0x1096627` | No | No |  |
| `FUN_010964f0` | `—` | `0x10964f0` | `0x1096630` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1096eb7` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
