# Function: `FUN_01155728`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1155728` |
| **Signature** | `undefined FUN_01155728(void)` |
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
    BB0["Block 0\n0x1155728\n0x1155748"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1155728 | 0x1155748 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc32c8, 8) |
| call_arg | callee: (ram, 0xcc32d4, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01155728["FUN_01155728"]
    FUN_01155a7f_caller["FUN_01155a7f"]
    FUN_01155a7f_caller --> FUN_01155728
    FUN_00cc32c8_callee["FUN_00cc32c8"]
    FUN_01155728 -->|"call"| FUN_00cc32c8_callee
    FUN_00cc32d4_callee["FUN_00cc32d4"]
    FUN_01155728 -->|"call"| FUN_00cc32d4_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01155a7f` | `—` | `0x1155a7f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc32c8` | `—` | `0xcc32c8` | `0x1155730` | No | No |  |
| `FUN_00cc32d4` | `—` | `0xcc32d4` | `0x115573b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1155aab` | FUN_01155a7f | — | UNCONDITIONAL_CALL | Yes | Yes |
