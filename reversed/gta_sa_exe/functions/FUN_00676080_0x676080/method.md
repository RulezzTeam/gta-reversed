# Function: `FUN_00676080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x676080` |
| **Signature** | `undefined FUN_00676080(void)` |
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
    BB0["Block 0\n0x676080\n0x6760b0"]
    BB1["Block 1\n0x6760b2\n0x6760b9"]
    BB2["Block 2\n0x6760be\n0x6760dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x676080 | 0x6760b0 | 0 | 2 |
| 1 | 0x6760b2 | 0x6760b9 | 1 | 1 |
| 2 | 0x6760be | 0x6760dc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00676080["FUN_00676080"]
    FUN_00677760_caller["FUN_00677760"]
    FUN_00677760_caller --> FUN_00676080
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_00676080 -->|"call"| FUN_004cebc0_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_00676080 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00677760` | `—` | `0x677760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x6760b9` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x6760c8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x677763` | FUN_00677760 | — | UNCONDITIONAL_CALL | Yes | Yes |
