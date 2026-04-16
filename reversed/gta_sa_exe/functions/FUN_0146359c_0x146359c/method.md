# Function: `FUN_0146359c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146359c` |
| **Signature** | `undefined FUN_0146359c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x146359c\n0x14635a6"]
    BB1["Block 1\n0x14635af\n0x14635c5"]
    BB2["Block 2\n0x14635c7\n0x14635c7"]
    BB3["Block 3\n0x14635cb\n0x14635f2"]
    BB4["Block 4\n0x14635f4\n0x1463620"]
    BB5["Block 5\n0x1463622\n0x146362e"]
    BB6["Block 6\n0x1463626\n0x1463626"]
    BB7["Block 7\n0x14635a8\n0x14635ad"]
    BB8["Block 8\n0x146362b\n0x146362e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146359c | 0x14635a6 | 0 | 2 |
| 1 | 0x14635af | 0x14635c5 | 1 | 2 |
| 2 | 0x14635c7 | 0x14635c7 | 1 | 1 |
| 3 | 0x14635cb | 0x14635f2 | 2 | 2 |
| 4 | 0x14635f4 | 0x1463620 | 1 | 2 |
| 5 | 0x1463622 | 0x146362e | 1 | 0 |
| 6 | 0x1463626 | 0x1463626 | 2 | 1 |
| 7 | 0x14635a8 | 0x14635ad | 1 | 1 |
| 8 | 0x146362b | 0x146362e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_10` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uStack_8` | local | 3 |
| `uStack_9` | local | 3 |
| `uStack_e` | local | 6 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_4 | undefined4 |
| parameter | param_3 | int |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14631ec, 8) |
| call_arg | callee: (ram, 0x14631ec, 8) |
| call_arg | callee: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146359c["FUN_0146359c"]
    FUN_0146132c_caller["FUN_0146132c"]
    FUN_0146132c_caller --> FUN_0146359c
    FUN_014631ec_callee["FUN_014631ec"]
    FUN_0146359c -->|"call"| FUN_014631ec_callee
    FUN_014631ec_callee["FUN_014631ec"]
    FUN_0146359c -->|"call"| FUN_014631ec_callee
    None_callee[""]
    FUN_0146359c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146132c` | `—` | `0x146132c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014631ec` | `—` | `0x14631ec` | `0x14635b5` | No | No |  |
| `FUN_014631ec` | `—` | `0x14631ec` | `0x14635fc` | No | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x1463616` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1461362` | FUN_0146132c | — | UNCONDITIONAL_CALL | Yes | Yes |
