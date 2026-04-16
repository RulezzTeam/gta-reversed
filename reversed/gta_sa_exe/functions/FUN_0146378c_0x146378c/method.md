# Function: `FUN_0146378c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146378c` |
| **Signature** | `undefined FUN_0146378c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x146378c\n0x1463796"]
    BB1["Block 1\n0x146379f\n0x14637a3"]
    BB2["Block 2\n0x14637ac\n0x14637e6"]
    BB3["Block 3\n0x1463819\n0x1463819"]
    BB4["Block 4\n0x14637e8\n0x1463817"]
    BB5["Block 5\n0x14637a5\n0x14637aa"]
    BB6["Block 6\n0x1463798\n0x146379d"]
    BB7["Block 7\n0x146381e\n0x1463821"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146378c | 0x1463796 | 0 | 2 |
| 1 | 0x146379f | 0x14637a3 | 1 | 2 |
| 2 | 0x14637ac | 0x14637e6 | 1 | 2 |
| 3 | 0x1463819 | 0x1463819 | 1 | 1 |
| 4 | 0x14637e8 | 0x1463817 | 1 | 1 |
| 5 | 0x14637a5 | 0x14637aa | 1 | 1 |
| 6 | 0x1463798 | 0x146379d | 1 | 1 |
| 7 | 0x146381e | 0x1463821 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_10` | local | 3 |
| `bStack_15` | local | 4 |
| `bStack_16` | local | 4 |
| `bStack_17` | local | 4 |
| `bStack_18` | local | 4 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14631ec, 8) |
| call_arg | callee: (ram, 0x14631ec, 8) |
| call_arg | callee: (stack, 0x4, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146378c["FUN_0146378c"]
    FUN_014611fc_caller["FUN_014611fc"]
    FUN_014611fc_caller --> FUN_0146378c
    FUN_014631ec_callee["FUN_014631ec"]
    FUN_0146378c -->|"call"| FUN_014631ec_callee
    FUN_014631ec_callee["FUN_014631ec"]
    FUN_0146378c -->|"call"| FUN_014631ec_callee
    None_callee[""]
    FUN_0146378c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014611fc` | `—` | `0x14611fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014631ec` | `—` | `0x14631ec` | `0x14637b2` | No | No |  |
| `FUN_014631ec` | `—` | `0x14631ec` | `0x14637c4` | No | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x14637dc` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1461210` | FUN_014611fc | — | UNCONDITIONAL_CALL | Yes | Yes |
