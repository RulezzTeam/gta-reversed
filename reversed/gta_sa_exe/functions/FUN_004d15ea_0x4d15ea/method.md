# Function: `FUN_004d15ea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d15ea` |
| **Signature** | `undefined FUN_004d15ea(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4d15ea\n0x4d15f9"]
    BB1["Block 1\n0x4d15fb\n0x4d15ff"]
    BB2["Block 2\n0x4d1606\n0x4d1609"]
    BB3["Block 3\n0x4d1601\n0x4d1605"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d15ea | 0x4d15f9 | 0 | 2 |
| 1 | 0x4d15fb | 0x4d15ff | 1 | 2 |
| 2 | 0x4d1606 | 0x4d1609 | 2 | 0 |
| 3 | 0x4d1601 | 0x4d1605 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d6760, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d15ea["FUN_004d15ea"]
    FUN_00401829_caller["FUN_00401829"]
    FUN_00401829_caller --> FUN_004d15ea
    FUN_004d6760_callee["FUN_004d6760"]
    FUN_004d15ea -->|"call"| FUN_004d6760_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401829` | `—` | `0x401829` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d6760` | `—` | `0x4d6760` | `0x4d15ef` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40183a` | FUN_00401829 | — | UNCONDITIONAL_CALL | Yes | Yes |
