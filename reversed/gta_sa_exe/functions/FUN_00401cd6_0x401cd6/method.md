# Function: `FUN_00401cd6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401cd6` |
| **Signature** | `undefined FUN_00401cd6(void)` |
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
    BB0["Block 0\n0x401cd6\n0x401cdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401cd6 | 0x401cdc | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x7059ae, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401cd6["FUN_00401cd6"]
    FUN_00705990_caller["FUN_00705990"]
    FUN_00705990_caller --> FUN_00401cd6
    FUN_007059ae_callee["FUN_007059ae"]
    FUN_00401cd6 -->|"call"| FUN_007059ae_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00705990` | `—` | `0x705990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007059ae` | `—` | `0x7059ae` | `0x401cdc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7059a9` | FUN_00705990 | — | UNCONDITIONAL_CALL | Yes | Yes |
