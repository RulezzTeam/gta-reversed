# Function: `FUN_0146347c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146347c` |
| **Signature** | `undefined FUN_0146347c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x146347c\n0x1463541"]
    BB1["Block 1\n0x1463543\n0x1463549"]
    BB2["Block 2\n0x146354c\n0x1463550"]
    BB3["Block 3\n0x1463552\n0x1463558"]
    BB4["Block 4\n0x146355b\n0x146355f"]
    BB5["Block 5\n0x1463561\n0x1463566"]
    BB6["Block 6\n0x1463569\n0x1463593"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146347c | 0x1463541 | 0 | 2 |
| 1 | 0x1463543 | 0x1463549 | 1 | 1 |
| 2 | 0x146354c | 0x1463550 | 2 | 2 |
| 3 | 0x1463552 | 0x1463558 | 1 | 1 |
| 4 | 0x146355b | 0x146355f | 2 | 2 |
| 5 | 0x1463561 | 0x1463566 | 1 | 1 |
| 6 | 0x1463569 | 0x1463593 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_6` | local | 4 |
| `bStack_7` | local | 10 |
| `bStack_f` | local | 4 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uStack_10` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_9` | local | 2 |
| `uStack_a` | local | 2 |
| `uStack_b` | local | 2 |
| `uStack_c` | local | 2 |
| `uStack_d` | local | 2 |
| `uStack_e` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_10 | int |
| parameter | param_9 | byte |
| parameter | param_8 | byte |
| parameter | param_7 | byte |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined * |
| parameter | param_12 | int |
| parameter | param_11 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14631ec, 8) |
| call_arg | callee: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146347c["FUN_0146347c"]
    FUN_0146101c_caller["FUN_0146101c"]
    FUN_0146101c_caller --> FUN_0146347c
    FUN_014631ec_callee["FUN_014631ec"]
    FUN_0146347c -->|"call"| FUN_014631ec_callee
    None_callee[""]
    FUN_0146347c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146101c` | `—` | `0x146101c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014631ec` | `—` | `0x14631ec` | `0x1463488` | No | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x146357b` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1461051` | FUN_0146101c | — | UNCONDITIONAL_CALL | Yes | Yes |
