# Function: `FUN_00752110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x752110` |
| **Signature** | `undefined FUN_00752110(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x752110\n0x752134"]
    BB1["Block 1\n0x75213a\n0x75219f"]
    BB2["Block 2\n0x752136\n0x752139"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x752110 | 0x752134 | 0 | 2 |
| 1 | 0x75213a | 0x75219f | 1 | 0 |
| 2 | 0x752136 | 0x752139 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |
| `puVar3` | local | 1 |
| `sVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000041, 4) |
| global_write | addr: (unique, 0x10000045, 4) |
| global_write | addr: (unique, 0x10000049, 4) |
| global_write | addr: (unique, 0x1000004d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000051, 4) |
| global_write | addr: (unique, 0x10000055, 4) |
| global_write | addr: (unique, 0x10000059, 4) |
| global_write | addr: (unique, 0x1000005d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000061, 4) |
| global_write | addr: (unique, 0x10000065, 4) |
| global_write | addr: (unique, 0x10000069, 4) |
| global_write | addr: (unique, 0x1000006d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000075, 4) |
| call_arg | callee: (ram, 0x8086e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00752110["FUN_00752110"]
    FUN_00706460_caller["FUN_00706460"]
    FUN_00706460_caller --> FUN_00752110
    FUN_005ba520_caller["FUN_005ba520"]
    FUN_005ba520_caller --> FUN_00752110
    FUN_00751f00_caller["FUN_00751f00"]
    FUN_00751f00_caller --> FUN_00752110
    None_callee[""]
    FUN_00752110 --->|"indirect"| None_callee
    FUN_008086e0_callee["FUN_008086e0"]
    FUN_00752110 -->|"call"| FUN_008086e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00706460` | `—` | `0x706460` |
| `FUN_005ba520` | `—` | `0x5ba520` |
| `FUN_00751f00` | `—` | `0x751f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x752125` | Yes | No |  |
| `FUN_008086e0` | `—` | `0x8086e0` | `0x752194` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x706468` | FUN_00706460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751f75` | FUN_00751f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba534` | FUN_005ba520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba56d` | FUN_005ba520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba622` | FUN_005ba520 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_00752110 | — | READ | Yes | Yes |
