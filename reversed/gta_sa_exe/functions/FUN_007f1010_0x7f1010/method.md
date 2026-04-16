# Function: `FUN_007f1010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f1010` |
| **Signature** | `undefined FUN_007f1010(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f1010\n0x7f103d"]
    BB1["Block 1\n0x7f103f\n0x7f108a"]
    BB2["Block 2\n0x7f1090\n0x7f10a6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f1010 | 0x7f103d | 0 | 2 |
| 1 | 0x7f103f | 0x7f108a | 1 | 1 |
| 2 | 0x7f1090 | 0x7f10a6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f1fd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f1010["FUN_007f1010"]
    FUN_00619780_caller["FUN_00619780"]
    FUN_00619780_caller --> FUN_007f1010
    FUN_00705900_caller["FUN_00705900"]
    FUN_00705900_caller --> FUN_007f1010
    FUN_005ba520_caller["FUN_005ba520"]
    FUN_005ba520_caller --> FUN_007f1010
    FUN_00533790_caller["FUN_00533790"]
    FUN_00533790_caller --> FUN_007f1010
    FUN_007f1fd0_callee["FUN_007f1fd0"]
    FUN_007f1010 -->|"call"| FUN_007f1fd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619780` | `—` | `0x619780` |
| `FUN_00705900` | `—` | `0x705900` |
| `FUN_005ba520` | `—` | `0x5ba520` |
| `FUN_00533790` | `—` | `0x533790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x7f1028` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533903` | FUN_00533790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533917` | FUN_00533790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53392e` | FUN_00533790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6197ec` | FUN_00619780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6197fd` | FUN_00619780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba5ed` | FUN_005ba520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705958` | FUN_00705900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70596a` | FUN_00705900 | — | UNCONDITIONAL_CALL | Yes | Yes |
