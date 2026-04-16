# Function: `FUN_0145984c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145984c` |
| **Signature** | `undefined FUN_0145984c(void)` |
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
    BB0["Block 0\n0x145984c\n0x145986d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145984c | 0x145986d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146464c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145984c["FUN_0145984c"]
    FUN_014598ac_caller["FUN_014598ac"]
    FUN_014598ac_caller --> FUN_0145984c
    FUN_014599cc_caller["FUN_014599cc"]
    FUN_014599cc_caller --> FUN_0145984c
    FUN_0145993c_caller["FUN_0145993c"]
    FUN_0145993c_caller --> FUN_0145984c
    FUN_0146464c_callee["FUN_0146464c"]
    FUN_0145984c -->|"call"| FUN_0146464c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014598ac` | `—` | `0x14598ac` |
| `FUN_014599cc` | `—` | `0x14599cc` |
| `FUN_0145993c` | `—` | `0x145993c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146464c` | `—` | `0x146464c` | `0x1459855` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14598d3` | FUN_014598ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459963` | FUN_0145993c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14599e5` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
