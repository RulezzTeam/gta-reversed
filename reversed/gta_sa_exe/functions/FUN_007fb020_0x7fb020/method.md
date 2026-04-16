# Function: `FUN_007fb020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb020` |
| **Signature** | `undefined FUN_007fb020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb020\n0x7fb05d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb020 | 0x7fb05d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fb020["FUN_007fb020"]
    FUN_00705400_caller["FUN_00705400"]
    FUN_00705400_caller --> FUN_007fb020
    FUN_007043d0_caller["FUN_007043d0"]
    FUN_007043d0_caller --> FUN_007fb020
    FUN_007f8d70_caller["FUN_007f8d70"]
    FUN_007f8d70_caller --> FUN_007fb020
    FUN_00723390_caller["FUN_00723390"]
    FUN_00723390_caller --> FUN_007fb020
    FUN_007268f0_caller["FUN_007268f0"]
    FUN_007268f0_caller --> FUN_007fb020
    FUN_006fdea0_caller["FUN_006fdea0"]
    FUN_006fdea0_caller --> FUN_007fb020
    FUN_0072fd90_caller["FUN_0072fd90"]
    FUN_0072fd90_caller --> FUN_007fb020
    FUN_007010c0_caller["FUN_007010c0"]
    FUN_007010c0_caller --> FUN_007fb020
    FUN_006feca0_caller["FUN_006feca0"]
    FUN_006feca0_caller --> FUN_007fb020
    FUN_00706870_caller["FUN_00706870"]
    FUN_00706870_caller --> FUN_007fb020
    FUN_004cd050_caller["FUN_004cd050"]
    FUN_004cd050_caller --> FUN_007fb020
    FUN_00726df0_caller["FUN_00726df0"]
    FUN_00726df0_caller --> FUN_007fb020
    FUN_007f4ae0_caller["FUN_007f4ae0"]
    FUN_007f4ae0_caller --> FUN_007fb020
    FUN_007230a0_caller["FUN_007230a0"]
    FUN_007230a0_caller --> FUN_007fb020
    FUN_007f3820_caller["FUN_007f3820"]
    FUN_007f3820_caller --> FUN_007fb020
    FUN_00705480_caller["FUN_00705480"]
    FUN_00705480_caller --> FUN_007fb020
    FUN_00808740_callee["FUN_00808740"]
    FUN_007fb020 -->|"call"| FUN_00808740_callee
    None_callee[""]
    FUN_007fb020 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fb020 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00705400` | `—` | `0x705400` |
| `FUN_007043d0` | `—` | `0x7043d0` |
| `FUN_007f8d70` | `—` | `0x7f8d70` |
| `FUN_00723390` | `—` | `0x723390` |
| `FUN_007268f0` | `—` | `0x7268f0` |
| `FUN_006fdea0` | `—` | `0x6fdea0` |
| `FUN_0072fd90` | `—` | `0x72fd90` |
| `FUN_007010c0` | `—` | `0x7010c0` |
| `FUN_006feca0` | `—` | `0x6feca0` |
| `FUN_00706870` | `—` | `0x706870` |
| `FUN_004cd050` | `—` | `0x4cd050` |
| `FUN_00726df0` | `—` | `0x726df0` |
| `FUN_007f4ae0` | `—` | `0x7f4ae0` |
| `FUN_007230a0` | `—` | `0x7230a0` |
| `FUN_007f3820` | `—` | `0x7f3820` |
| `FUN_00705480` | `—` | `0x705480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00808740` | `—` | `0x808740` | `0x7fb02b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fb03a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fb04e` | Yes | No |  |

## Reference Graph

**Incoming:** 42 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f3863` | FUN_007f3820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705434` | FUN_00705400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7233ba` | FUN_00723390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7233d2` | FUN_00723390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726a5f` | FUN_007268f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726a77` | FUN_007268f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fecd5` | FUN_006feca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fed0c` | FUN_006feca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fdef0` | FUN_006fdea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fdf1d` | FUN_006fdea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704484` | FUN_007043d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7044c7` | FUN_007043d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705494` | FUN_00705480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726e2a` | FUN_00726df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726e42` | FUN_00726df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727034` | FUN_00726df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72704c` | FUN_00726df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72310b` | FUN_007230a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f433a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4486` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4eb5` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4f7b` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4fa5` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fdbd` | FUN_0072fd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fdce` | FUN_0072fd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fde0` | FUN_0072fd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fdf1` | FUN_0072fd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7010c6` | FUN_007010c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7010d8` | FUN_007010c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70689a` | FUN_00706870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7068ca` | FUN_00706870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70690a` | FUN_00706870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706939` | FUN_00706870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdbf6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdc32` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cddaf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cddc2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd1eb` | FUN_004cd050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f77e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8db8` | FUN_007f8d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8dcb` | FUN_007f8d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f90e9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
