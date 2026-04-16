# Function: `FUN_014633bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14633bc` |
| **Signature** | `undefined FUN_014633bc(void)` |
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
    BB0["Block 0\n0x14633bc\n0x1463449"]
    BB1["Block 1\n0x146344b\n0x1463467"]
    BB2["Block 2\n0x1463469\n0x1463475"]
    BB3["Block 3\n0x146346d\n0x1463475"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14633bc | 0x1463449 | 0 | 2 |
| 1 | 0x146344b | 0x1463467 | 1 | 2 |
| 2 | 0x1463469 | 0x1463475 | 1 | 0 |
| 3 | 0x146346d | 0x1463475 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_10` | local | 2 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uStack_7` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_9` | local | 2 |
| `uStack_b` | local | 2 |
| `uStack_c` | local | 2 |
| `uStack_d` | local | 2 |
| `uStack_e` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined4 |
| parameter | param_5 | int |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14631ec, 8) |
| call_arg | callee: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014633bc["FUN_014633bc"]
    FUN_0146101c_caller["FUN_0146101c"]
    FUN_0146101c_caller --> FUN_014633bc
    FUN_014631ec_callee["FUN_014631ec"]
    FUN_014633bc -->|"call"| FUN_014631ec_callee
    None_callee[""]
    FUN_014633bc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146101c` | `—` | `0x146101c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014631ec` | `—` | `0x14631ec` | `0x14633c8` | No | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x146345d` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146107a` | FUN_0146101c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14610be` | FUN_0146101c | — | UNCONDITIONAL_CALL | Yes | Yes |
