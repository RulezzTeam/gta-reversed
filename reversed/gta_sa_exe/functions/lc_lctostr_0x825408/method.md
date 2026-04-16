# Function: `___lc_lctostr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825408` |
| **Signature** | `undefined ___lc_lctostr(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___lc_lctostr

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x825408\n0x82541f"]
    BB1["Block 1\n0x825421\n0x825432"]
    BB2["Block 2\n0x825435\n0x82543f"]
    BB3["Block 3\n0x825441\n0x825452"]
    BB4["Block 4\n0x825455\n0x825455"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x825408 | 0x82541f | 0 | 2 |
| 1 | 0x825421 | 0x825432 | 1 | 1 |
| 2 | 0x825435 | 0x82543f | 2 | 2 |
| 3 | 0x825441 | 0x825452 | 1 | 1 |
| 4 | 0x825455 | 0x825455 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x826590, 8) |
| call_arg | callee: (ram, 0x825312, 8) |
| call_arg | callee: (ram, 0x825312, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___lc_lctostr["___lc_lctostr"]
    FUN_00825550_caller["FUN_00825550"]
    FUN_00825550_caller --> ___lc_lctostr
    FUN_00826590_callee["FUN_00826590"]
    ___lc_lctostr -->|"call"| FUN_00826590_callee
    __strcats_callee["__strcats"]
    ___lc_lctostr -->|"call"| __strcats_callee
    __strcats_callee["__strcats"]
    ___lc_lctostr -->|"call"| __strcats_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00825550` | `—` | `0x825550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00826590` | `—` | `0x826590` | `0x825412` | No | No |  |
| `__strcats` | `—` | `0x825312` | `0x82542d` | No | No |  |
| `__strcats` | `—` | `0x825312` | `0x82544d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x825614` | FUN_00825550 | — | UNCONDITIONAL_CALL | Yes | Yes |
