# Function: `FUN_0145993c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145993c` |
| **Signature** | `undefined FUN_0145993c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x145993c\n0x145996a"]
    BB1["Block 1\n0x145998b\n0x14599ac"]
    BB2["Block 2\n0x145996c\n0x1459989"]
    BB3["Block 3\n0x14599af\n0x14599c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145993c | 0x145996a | 0 | 2 |
| 1 | 0x145998b | 0x14599ac | 1 | 1 |
| 2 | 0x145996c | 0x1459989 | 1 | 1 |
| 3 | 0x14599af | 0x14599c8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `uStack_101` | local | 10 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x7530588d, 4) |
| call_arg | callee: (ram, 0x145984c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x1467dac, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x1467dac, 8) |
| call_arg | callee: (ram, 0x145974c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145993c["FUN_0145993c"]
    FUN_0145a25c_caller["FUN_0145a25c"]
    FUN_0145a25c_caller --> FUN_0145993c
    None_callee[""]
    FUN_0145993c --->|"indirect"| None_callee
    FUN_0145984c_callee["FUN_0145984c"]
    FUN_0145993c -->|"call"| FUN_0145984c_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_0145993c -->|"call"| FUN_0145c14c_callee
    FUN_01467dac_callee["FUN_01467dac"]
    FUN_0145993c -->|"call"| FUN_01467dac_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_0145993c -->|"call"| FUN_0145c14c_callee
    FUN_01467dac_callee["FUN_01467dac"]
    FUN_0145993c -->|"call"| FUN_01467dac_callee
    FUN_0145974c_callee["FUN_0145974c"]
    FUN_0145993c -->|"call"| FUN_0145974c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a25c` | `—` | `0x145a25c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x7530588d, 4)` | `—` | `(const, 0x7530588d, 4)` | `0x1459957` | Yes | No |  |
| `FUN_0145984c` | `—` | `0x145984c` | `0x1459963` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459971` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1459981` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459997` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x14599a7` | No | No |  |
| `FUN_0145974c` | `—` | `0x145974c` | `0x14599c0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a282` | FUN_0145a25c | — | UNCONDITIONAL_CALL | Yes | Yes |
