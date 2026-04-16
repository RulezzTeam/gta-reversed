# Function: `FUN_01167130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1167130` |
| **Signature** | `undefined FUN_01167130(void)` |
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
    BB0["Block 0\n0x1167130\n0x116713c"]
    BB1["Block 1\n0x116713f\n0x1167171"]
    BB2["Block 2\n0x116713e\n0x116713e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1167130 | 0x116713c | 0 | 2 |
| 1 | 0x116713f | 0x1167171 | 1 | 0 |
| 2 | 0x116713e | 0x116713e | 1 | 0 |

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
    FUN_01167130["FUN_01167130"]
    FUN_0117a8b0_caller["FUN_0117a8b0"]
    FUN_0117a8b0_caller --> FUN_01167130
    FUN_0117aad0_caller["FUN_0117aad0"]
    FUN_0117aad0_caller --> FUN_01167130
    _malloc_callee["_malloc"]
    FUN_01167130 -->|"call"| _malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0117a8b0` | `—` | `0x117a8b0` |
| `FUN_0117aad0` | `—` | `0x117aad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x115b447` | `0x1167132` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x117a935` | FUN_0117a8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x117ab55` | FUN_0117aad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
