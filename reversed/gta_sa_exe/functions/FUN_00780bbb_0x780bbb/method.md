# Function: `FUN_00780bbb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x780bbb` |
| **Signature** | `undefined FUN_00780bbb(void)` |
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
    BB0["Block 0\n0x780bbb\n0x780bcf"]
    BB1["Block 1\n0x780bd8\n0x780bdb"]
    BB2["Block 2\n0x780bd1\n0x780bd6"]
    BB3["Block 3\n0x780bdd\n0x780bdf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x780bbb | 0x780bcf | 0 | 2 |
| 1 | 0x780bd8 | 0x780bdb | 1 | 1 |
| 2 | 0x780bd1 | 0x780bd6 | 1 | 1 |
| 3 | 0x780bdd | 0x780bdf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pvVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00780bbb["FUN_00780bbb"]
    FUN_00780caf_caller["FUN_00780caf"]
    FUN_00780caf_caller --> FUN_00780bbb
    operator_new_callee["operator_new"]
    FUN_00780bbb -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00780caf` | `—` | `0x780caf` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x780bc4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87add8` | — | — | DATA | No | Yes |
| `0x780cbd` | FUN_00780caf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780ce7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
