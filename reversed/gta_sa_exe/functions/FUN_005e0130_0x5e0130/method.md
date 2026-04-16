# Function: `FUN_005e0130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0130` |
| **Signature** | `undefined FUN_005e0130(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0130\n0x5e014a"]
    BB1["Block 1\n0x5e014c\n0x5e014c"]
    BB2["Block 2\n0x5e0156\n0x5e016f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0130 | 0x5e014a | 0 | 2 |
| 1 | 0x5e014c | 0x5e014c | 1 | 1 |
| 2 | 0x5e0156 | 0x5e016f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e0130["FUN_005e0130"]
    FUN_005a82c0_caller["FUN_005a82c0"]
    FUN_005a82c0_caller --> FUN_005e0130
    None_callee[""]
    FUN_005e0130 --->|"indirect"| None_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_005e0130 -->|"call"| FUN_00563220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a82c0` | `—` | `0x5a82c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5e0140` | Yes | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x5e0157` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a8357` | FUN_005a82c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
