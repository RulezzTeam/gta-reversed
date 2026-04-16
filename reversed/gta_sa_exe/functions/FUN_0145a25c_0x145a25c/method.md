# Function: `FUN_0145a25c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145a25c` |
| **Signature** | `undefined FUN_0145a25c(void)` |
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
    BB0["Block 0\n0x145a25c\n0x145a2d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145a25c | 0x145a2d4 | 0 | 0 |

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
| call_arg | callee: (ram, 0x14585ac, 8) |
| call_arg | callee: (ram, 0x14598ac, 8) |
| call_arg | callee: (ram, 0x145993c, 8) |
| call_arg | callee: (ram, 0x14599cc, 8) |
| call_arg | callee: (ram, 0x14589ac, 8) |
| call_arg | callee: (ram, 0x1459dfc, 8) |
| call_arg | callee: (ram, 0x145910c, 8) |
| call_arg | callee: (ram, 0x1458c3c, 8) |
| call_arg | callee: (ram, 0x1458aac, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145a25c["FUN_0145a25c"]
    FUN_014579cc_caller["FUN_014579cc"]
    FUN_014579cc_caller --> FUN_0145a25c
    FUN_014585ac_callee["FUN_014585ac"]
    FUN_0145a25c -->|"call"| FUN_014585ac_callee
    FUN_014598ac_callee["FUN_014598ac"]
    FUN_0145a25c -->|"call"| FUN_014598ac_callee
    FUN_0145993c_callee["FUN_0145993c"]
    FUN_0145a25c -->|"call"| FUN_0145993c_callee
    FUN_014599cc_callee["FUN_014599cc"]
    FUN_0145a25c -->|"call"| FUN_014599cc_callee
    FUN_014589ac_callee["FUN_014589ac"]
    FUN_0145a25c -->|"call"| FUN_014589ac_callee
    FUN_01459dfc_callee["FUN_01459dfc"]
    FUN_0145a25c -->|"call"| FUN_01459dfc_callee
    FUN_0145910c_callee["FUN_0145910c"]
    FUN_0145a25c -->|"call"| FUN_0145910c_callee
    FUN_01458c3c_callee["FUN_01458c3c"]
    FUN_0145a25c -->|"call"| FUN_01458c3c_callee
    FUN_01458aac_callee["FUN_01458aac"]
    FUN_0145a25c -->|"call"| FUN_01458aac_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014579cc` | `—` | `0x14579cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014585ac` | `—` | `0x14585ac` | `0x145a26a` | No | No |  |
| `FUN_014598ac` | `—` | `0x14598ac` | `0x145a276` | No | No |  |
| `FUN_0145993c` | `—` | `0x145993c` | `0x145a282` | No | No |  |
| `FUN_014599cc` | `—` | `0x14599cc` | `0x145a28e` | No | No |  |
| `FUN_014589ac` | `—` | `0x14589ac` | `0x145a29a` | No | No |  |
| `FUN_01459dfc` | `—` | `0x1459dfc` | `0x145a2a6` | No | No |  |
| `FUN_0145910c` | `—` | `0x145910c` | `0x145a2b2` | No | No |  |
| `FUN_01458c3c` | `—` | `0x1458c3c` | `0x145a2be` | No | No |  |
| `FUN_01458aac` | `—` | `0x1458aac` | `0x145a2ca` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1457bef` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
