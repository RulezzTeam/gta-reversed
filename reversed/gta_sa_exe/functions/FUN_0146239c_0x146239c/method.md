# Function: `FUN_0146239c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146239c` |
| **Signature** | `undefined FUN_0146239c(void)` |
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
    BB0["Block 0\n0x146239c\n0x14623d5"]
    BB1["Block 1\n0x14623dd\n0x14623dd"]
    BB2["Block 2\n0x14623d7\n0x14623db"]
    BB3["Block 3\n0x14623e0\n0x14623e3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146239c | 0x14623d5 | 0 | 2 |
| 1 | 0x14623dd | 0x14623dd | 1 | 1 |
| 2 | 0x14623d7 | 0x14623db | 1 | 1 |
| 3 | 0x14623e0 | 0x14623e3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_10` | local | 2 |
| `bStack_6` | local | 3 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 2 |
| `uStack_e` | local | 2 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x146227c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146239c["FUN_0146239c"]
    FUN_014623ec_caller["FUN_014623ec"]
    FUN_014623ec_caller --> FUN_0146239c
    _memset_callee["_memset"]
    FUN_0146239c -->|"call"| _memset_callee
    FUN_0146227c_callee["FUN_0146227c"]
    FUN_0146239c -->|"call"| FUN_0146227c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014623ec` | `—` | `0x14623ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x1467f7c` | `0x14623aa` | No | No |  |
| `FUN_0146227c` | `—` | `0x146227c` | `0x14623c6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1462597` | FUN_014623ec | — | UNCONDITIONAL_CALL | Yes | Yes |
