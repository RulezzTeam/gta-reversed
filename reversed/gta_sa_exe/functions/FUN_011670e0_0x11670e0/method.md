# Function: `FUN_011670e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11670e0` |
| **Signature** | `undefined FUN_011670e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x11670e0\n0x11670ec"]
    BB1["Block 1\n0x11670ef\n0x1167120"]
    BB2["Block 2\n0x11670ee\n0x11670ee"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11670e0 | 0x11670ec | 0 | 2 |
| 1 | 0x11670ef | 0x1167120 | 1 | 0 |
| 2 | 0x11670ee | 0x11670ee | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_1 | uint |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b447, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_011670e0["FUN_011670e0"]
    FUN_0117a8b0_caller["FUN_0117a8b0"]
    FUN_0117a8b0_caller --> FUN_011670e0
    FUN_0117aad0_caller["FUN_0117aad0"]
    FUN_0117aad0_caller --> FUN_011670e0
    _malloc_callee["_malloc"]
    FUN_011670e0 -->|"call"| _malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0117a8b0` | `—` | `0x117a8b0` |
| `FUN_0117aad0` | `—` | `0x117aad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x115b447` | `0x11670e2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x117a958` | FUN_0117a8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x117ab78` | FUN_0117aad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
