# Function: `FUN_007b4b7e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b4b7e` |
| **Signature** | `undefined FUN_007b4b7e(void)` |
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
    BB0["Block 0\n0x7b4b7e\n0x7b4b9b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b4b7e | 0x7b4b9b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b488c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007b4b7e["FUN_007b4b7e"]
    FUN_007a832d_caller["FUN_007a832d"]
    FUN_007a832d_caller --> FUN_007b4b7e
    FUN_007b488c_callee["FUN_007b488c"]
    FUN_007b4b7e -->|"call"| FUN_007b488c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a832d` | `—` | `0x7a832d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b488c` | `—` | `0x7b488c` | `0x7b4b96` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a8882` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
