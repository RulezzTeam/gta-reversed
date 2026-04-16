# Function: `FUN_01471c5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1471c5c` |
| **Signature** | `undefined FUN_01471c5c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1471c5c\n0x1471cc3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1471c5c | 0x1471cc3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 4 |
| `pvStack_10` | local | 4 |
| `uStack_8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x14720dc, 8) |
| call_arg | callee: (ram, 0x14721bc, 8) |
| call_arg | callee: (ram, 0x1471c0c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01471c5c["FUN_01471c5c"]
    FUN_0146703c_caller["FUN_0146703c"]
    FUN_0146703c_caller --> FUN_01471c5c
    FUN_014720dc_callee["FUN_014720dc"]
    FUN_01471c5c -->|"call"| FUN_014720dc_callee
    FUN_014721bc_callee["FUN_014721bc"]
    FUN_01471c5c -->|"call"| FUN_014721bc_callee
    FUN_01471c0c_callee["FUN_01471c0c"]
    FUN_01471c5c -->|"call"| FUN_01471c0c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146703c` | `—` | `0x146703c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014720dc` | `—` | `0x14720dc` | `0x1471c8a` | No | No |  |
| `FUN_014721bc` | `—` | `0x14721bc` | `0x1471c9f` | No | No |  |
| `FUN_01471c0c` | `—` | `0x1471c0c` | `0x1471ca7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14670a9` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
