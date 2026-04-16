# Function: `FUN_00436540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x436540` |
| **Signature** | `undefined FUN_00436540(void)` |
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
    BB0["Block 0\n0x436540\n0x436550"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x436540 | 0x436550 | 0 | 0 |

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
| call_arg | callee: (ram, 0x422590, 8) |
| call_arg | callee: (ram, 0x401284, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00436540["FUN_00436540"]
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_00436540
    thunk_FUN_01567ad0_callee["thunk_FUN_01567ad0"]
    FUN_00436540 -->|"call"| thunk_FUN_01567ad0_callee
    FUN_00401284_callee["FUN_00401284"]
    FUN_00436540 -->|"call"| FUN_00401284_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b4800` | `—` | `0x6b4800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01567ad0` | `—` | `0x422590` | `0x43654a` | No | Yes | FUN_01567ad0 |
| `FUN_00401284` | `—` | `0x401284` | `0x436550` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b51dd` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcc74` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
