# Function: `FUN_0148631c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148631c` |
| **Signature** | `undefined FUN_0148631c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x148631c\n0x1486337"]
    BB1["Block 1\n0x1486339\n0x148634b"]
    BB2["Block 2\n0x148634d\n0x148635b"]
    BB3["Block 3\n0x148635d\n0x1486378"]
    BB4["Block 4\n0x148637a\n0x14863c7"]
    BB5["Block 5\n0x148637e\n0x1486384"]
    BB6["Block 6\n0x1486387\n0x14863c7"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148631c | 0x1486337 | 0 | 2 |
| 1 | 0x1486339 | 0x148634b | 2 | 2 |
| 2 | 0x148634d | 0x148635b | 1 | 1 |
| 3 | 0x148635d | 0x1486378 | 1 | 2 |
| 4 | 0x148637a | 0x14863c7 | 1 | 0 |
| 5 | 0x148637e | 0x1486384 | 1 | 1 |
| 6 | 0x1486387 | 0x14863c7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x100111b8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x148e1bc, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148631c["FUN_0148631c"]
    FUN_014862ec_caller["FUN_014862ec"]
    FUN_014862ec_caller --> FUN_0148631c
    FUN_014863cc_caller["FUN_014863cc"]
    FUN_014863cc_caller --> FUN_0148631c
    None_callee[""]
    FUN_0148631c --->|"indirect"| None_callee
    FUN_0148e1bc_callee["FUN_0148e1bc"]
    FUN_0148631c -->|"call"| FUN_0148e1bc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014862ec` | `—` | `0x14862ec` |
| `FUN_014863cc` | `—` | `0x14863cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100111b8, 4)` | `—` | `(ram, 0x100111b8, 4)` | `0x148636b` | Yes | No |  |
| `FUN_0148e1bc` | `—` | `0x148e1bc` | `0x148639b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1486310` | FUN_014862ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14864a8` | FUN_014863cc | — | UNCONDITIONAL_CALL | Yes | Yes |
