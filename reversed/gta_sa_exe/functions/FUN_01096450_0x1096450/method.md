# Function: `FUN_01096450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1096450` |
| **Signature** | `undefined FUN_01096450(void)` |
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
    BB0["Block 0\n0x1096450\n0x10964d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1096450 | 0x10964d0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_24` | local | 3 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uStack_18` | local | 3 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1095290, 8) |
| call_arg | callee: (ram, 0x155783a, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01096450["FUN_01096450"]
    FUN_01096370_caller["FUN_01096370"]
    FUN_01096370_caller --> FUN_01096450
    FUN_01096420_caller["FUN_01096420"]
    FUN_01096420_caller --> FUN_01096450
    FUN_01095290_callee["FUN_01095290"]
    FUN_01096450 -->|"call"| FUN_01095290_callee
    None_callee[""]
    FUN_01096450 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01096370` | `—` | `0x1096370` |
| `FUN_01096420` | `—` | `0x1096420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01095290` | `—` | `0x1095290` | `0x109648a` | No | No |  |
| `(ram, 0x155783a, 4)` | `—` | `(ram, 0x155783a, 4)` | `0x10964af` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x109640c` | FUN_01096370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109643c` | FUN_01096420 | — | UNCONDITIONAL_CALL | Yes | Yes |
