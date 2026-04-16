# Function: `FUN_01471b8c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1471b8c` |
| **Signature** | `undefined FUN_01471b8c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1471b8c\n0x1471ba3"]
    BB1["Block 1\n0x1471ba5\n0x1471bb1"]
    BB2["Block 2\n0x1471bb6\n0x1471bbc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1471b8c | 0x1471ba3 | 0 | 2 |
| 1 | 0x1471ba5 | 0x1471bb1 | 1 | 1 |
| 2 | 0x1471bb6 | 0x1471bbc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1471a6c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01471b8c["FUN_01471b8c"]
    FUN_01472b7c_caller["FUN_01472b7c"]
    FUN_01472b7c_caller --> FUN_01471b8c
    FUN_014723ec_caller["FUN_014723ec"]
    FUN_014723ec_caller --> FUN_01471b8c
    FUN_01471a6c_callee["FUN_01471a6c"]
    FUN_01471b8c -->|"call"| FUN_01471a6c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01472b7c` | `—` | `0x1472b7c` |
| `FUN_014723ec` | `—` | `0x14723ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01471a6c` | `—` | `0x1471a6c` | `0x1471bb1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1472418` | FUN_014723ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472bbc` | FUN_01472b7c | — | UNCONDITIONAL_CALL | Yes | Yes |
