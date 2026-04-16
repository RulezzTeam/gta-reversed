# Function: `FUN_0066ea30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66ea30` |
| **Signature** | `undefined FUN_0066ea30(void)` |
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
    BB0["Block 0\n0x66ea30\n0x66ea32"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66ea30 | 0x66ea32 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407441, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066ea30["FUN_0066ea30"]
    FUN_0046f800_caller["FUN_0046f800"]
    FUN_0046f800_caller --> FUN_0066ea30
    FUN_006705d6_caller["FUN_006705d6"]
    FUN_006705d6_caller --> FUN_0066ea30
    FUN_00496270_caller["FUN_00496270"]
    FUN_00496270_caller --> FUN_0066ea30
    FUN_00673540_caller["FUN_00673540"]
    FUN_00673540_caller --> FUN_0066ea30
    FUN_00496760_caller["FUN_00496760"]
    FUN_00496760_caller --> FUN_0066ea30
    FUN_0046f1e0_caller["FUN_0046f1e0"]
    FUN_0046f1e0_caller --> FUN_0066ea30
    FUN_0065f590_caller["FUN_0065f590"]
    FUN_0065f590_caller --> FUN_0066ea30
    FUN_00673076_caller["FUN_00673076"]
    FUN_00673076_caller --> FUN_0066ea30
    FUN_00665276_caller["FUN_00665276"]
    FUN_00665276_caller --> FUN_0066ea30
    FUN_00665760_caller["FUN_00665760"]
    FUN_00665760_caller --> FUN_0066ea30
    FUN_00670b00_caller["FUN_00670b00"]
    FUN_00670b00_caller --> FUN_0066ea30
    FUN_006713e0_caller["FUN_006713e0"]
    FUN_006713e0_caller --> FUN_0066ea30
    FUN_00407441_callee["FUN_00407441"]
    FUN_0066ea30 -->|"call"| FUN_00407441_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046f800` | `—` | `0x46f800` |
| `FUN_006705d6` | `—` | `0x6705d6` |
| `FUN_00496270` | `—` | `0x496270` |
| `FUN_00673540` | `—` | `0x673540` |
| `FUN_00496760` | `—` | `0x496760` |
| `FUN_0046f1e0` | `—` | `0x46f1e0` |
| `FUN_0065f590` | `—` | `0x65f590` |
| `FUN_00673076` | `—` | `0x673076` |
| `FUN_00665276` | `—` | `0x665276` |
| `FUN_00665760` | `—` | `0x665760` |
| `FUN_00670b00` | `—` | `0x670b00` |
| `FUN_006713e0` | `—` | `0x6713e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407441` | `—` | `0x407441` | `0x66ea32` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46fd87` | FUN_0046f800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f483` | FUN_0046f1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496ce7` | FUN_00496760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496513` | FUN_00496270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f68c` | FUN_0065f590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665ce7` | FUN_00665760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665513` | FUN_00665276 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671446` | FUN_006713e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6707c1` | FUN_006705d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673ac7` | FUN_00673540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6732fb` | FUN_00673076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670d60` | FUN_00670b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6759f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67682c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479fd1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49127f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
