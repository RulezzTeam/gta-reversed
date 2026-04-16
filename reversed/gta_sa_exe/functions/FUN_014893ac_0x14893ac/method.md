# Function: `FUN_014893ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14893ac` |
| **Signature** | `undefined FUN_014893ac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x14893ac\n0x14893e8"]
    BB1["Block 1\n0x14893ea\n0x148940c"]
    BB2["Block 2\n0x148940e\n0x1489451"]
    BB3["Block 3\n0x1489454\n0x1489470"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14893ac | 0x14893e8 | 0 | 2 |
| 1 | 0x14893ea | 0x148940c | 1 | 2 |
| 2 | 0x148940e | 0x1489451 | 1 | 1 |
| 3 | 0x1489454 | 0x1489470 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 10 |
| `iStack_c` | local | 11 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar4` | local | 2 |
| `uVar2` | local | 2 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148971c, 8) |
| call_arg | callee: (ram, 0x148a72c, 8) |
| call_arg | callee: (ram, 0x1487abc, 8) |
| call_arg | callee: (ram, 0x1487abc, 8) |
| call_arg | callee: (ram, 0x1488d6c, 8) |
| call_arg | callee: (ram, 0x14896ac, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x10011174, 4) |
| call_arg | callee: (ram, 0x14896ac, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x14887ec, 8) |
| call_arg | callee: (ram, 0x1484a6c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014893ac["FUN_014893ac"]
    FUN_014892dc_caller["FUN_014892dc"]
    FUN_014892dc_caller --> FUN_014893ac
    FUN_0148971c_callee["FUN_0148971c"]
    FUN_014893ac -->|"call"| FUN_0148971c_callee
    FUN_0148a72c_callee["FUN_0148a72c"]
    FUN_014893ac -->|"call"| FUN_0148a72c_callee
    allocator_char__callee["allocator<char>"]
    FUN_014893ac -->|"call"| allocator_char__callee
    allocator_char__callee["allocator<char>"]
    FUN_014893ac -->|"call"| allocator_char__callee
    FUN_01488d6c_callee["FUN_01488d6c"]
    FUN_014893ac -->|"call"| FUN_01488d6c_callee
    FUN_014896ac_callee["FUN_014896ac"]
    FUN_014893ac -->|"call"| FUN_014896ac_callee
    None_callee[""]
    FUN_014893ac --->|"indirect"| None_callee
    None_callee[""]
    FUN_014893ac --->|"indirect"| None_callee
    FUN_014896ac_callee["FUN_014896ac"]
    FUN_014893ac -->|"call"| FUN_014896ac_callee
    None_callee[""]
    FUN_014893ac --->|"indirect"| None_callee
    FUN_014887ec_callee["FUN_014887ec"]
    FUN_014893ac -->|"call"| FUN_014887ec_callee
    FUN_01484a6c_callee["FUN_01484a6c"]
    FUN_014893ac -->|"call"| FUN_01484a6c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014892dc` | `—` | `0x14892dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148971c` | `—` | `0x148971c` | `0x14893b5` | No | No |  |
| `FUN_0148a72c` | `—` | `0x148a72c` | `0x14893bd` | No | No |  |
| `allocator<char>` | `std::allocator<char>` | `0x1487abc` | `0x14893c5` | No | No |  |
| `allocator<char>` | `std::allocator<char>` | `0x1487abc` | `0x14893ce` | No | No |  |
| `FUN_01488d6c` | `—` | `0x1488d6c` | `0x14893dc` | No | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x14893ed` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1489402` | Yes | No |  |
| `(ram, 0x10011174, 4)` | `—` | `(ram, 0x10011174, 4)` | `0x1489430` | Yes | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x148943c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1489451` | Yes | No |  |
| `FUN_014887ec` | `—` | `0x14887ec` | `0x148945d` | No | No |  |
| `FUN_01484a6c` | `—` | `0x1484a6c` | `0x1489465` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148938f` | FUN_014892dc | — | UNCONDITIONAL_CALL | Yes | Yes |
