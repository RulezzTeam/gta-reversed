# Function: `FUN_007cc760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cc760` |
| **Signature** | `undefined FUN_007cc760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7cc760\n0x7cc772"]
    BB1["Block 1\n0x7cc774\n0x7cc774"]
    BB2["Block 2\n0x7cc776\n0x7cc80d"]
    BB3["Block 3\n0x7cc774\n0x7cc774"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cc760 | 0x7cc772 | 0 | 1 |
| 1 | 0x7cc774 | 0x7cc774 | 2 | 2 |
| 2 | 0x7cc776 | 0x7cc80d | 1 | 0 |
| 3 | 0x7cc774 | 0x7cc774 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_40` | local | 6 |
| `fStack_10` | local | 6 |
| `fStack_2c` | local | 6 |
| `fStack_30` | local | 3 |
| `fStack_c` | local | 6 |
| `fVar3` | local | 1 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `pfVar2` | local | 3 |
| `uStack_44` | local | 4 |
| `uStack_48` | local | 4 |
| `uStack_4c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x7f2450, 8) |
| call_arg | callee: (ram, 0x7f1fd0, 8) |
| call_arg | callee: (ram, 0x7f2450, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cc760["FUN_007cc760"]
    FUN_007cc810_caller["FUN_007cc810"]
    FUN_007cc810_caller --> FUN_007cc760
    None_callee[""]
    FUN_007cc760 -->|"call"| None_callee
    FUN_007f2450_callee["FUN_007f2450"]
    FUN_007cc760 -->|"call"| FUN_007f2450_callee
    FUN_007f1fd0_callee["FUN_007f1fd0"]
    FUN_007cc760 -->|"call"| FUN_007f1fd0_callee
    FUN_007f2450_callee["FUN_007f2450"]
    FUN_007cc760 -->|"call"| FUN_007f2450_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cc810` | `—` | `0x7cc810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x7cc780` | No | No |  |
| `FUN_007f2450` | `—` | `0x7f2450` | `0x7cc7aa` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x7cc7ca` | No | No |  |
| `FUN_007f2450` | `—` | `0x7f2450` | `0x7cc7db` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cc85e` | FUN_007cc810 | — | UNCONDITIONAL_CALL | Yes | Yes |
