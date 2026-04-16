# Function: `FUN_00401e26`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401e26` |
| **Signature** | `undefined FUN_00401e26(void)` |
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
    BB0["Block 0\n0x401e26\n0x401e39"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401e26 | 0x401e39 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000000d, 4) |
| call_arg | callee: (ram, 0x45e22a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401e26["FUN_00401e26"]
    FUN_0045e220_caller["FUN_0045e220"]
    FUN_0045e220_caller --> FUN_00401e26
    FUN_0045e22a_callee["FUN_0045e22a"]
    FUN_00401e26 -->|"call"| FUN_0045e22a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045e220` | `—` | `0x45e220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0045e22a` | `—` | `0x45e22a` | `0x401e39` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45e225` | FUN_0045e220 | — | UNCONDITIONAL_CALL | Yes | Yes |
