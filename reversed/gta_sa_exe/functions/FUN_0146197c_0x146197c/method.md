# Function: `FUN_0146197c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146197c` |
| **Signature** | `undefined FUN_0146197c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x146197c\n0x1461a06"]
    BB1["Block 1\n0x1461a12\n0x1461a3a"]
    BB2["Block 2\n0x1461a6f\n0x1461a75"]
    BB3["Block 3\n0x1461ace\n0x1461ace"]
    BB4["Block 4\n0x1461a77\n0x1461a88"]
    BB5["Block 5\n0x1461a93\n0x1461a93"]
    BB6["Block 6\n0x1461a8a\n0x1461a91"]
    BB7["Block 7\n0x1461a9a\n0x1461acc"]
    BB8["Block 8\n0x1461a3c\n0x1461a6d"]
    BB9["Block 9\n0x1461a08\n0x1461a0d"]
    BB10["Block 10\n0x1461ad0\n0x1461ad3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146197c | 0x1461a06 | 0 | 2 |
| 1 | 0x1461a12 | 0x1461a3a | 1 | 2 |
| 2 | 0x1461a6f | 0x1461a75 | 1 | 2 |
| 3 | 0x1461ace | 0x1461ace | 1 | 1 |
| 4 | 0x1461a77 | 0x1461a88 | 1 | 2 |
| 5 | 0x1461a93 | 0x1461a93 | 1 | 1 |
| 6 | 0x1461a8a | 0x1461a91 | 1 | 1 |
| 7 | 0x1461a9a | 0x1461acc | 2 | 1 |
| 8 | 0x1461a3c | 0x1461a6d | 1 | 1 |
| 9 | 0x1461a08 | 0x1461a0d | 1 | 1 |
| 10 | 0x1461ad0 | 0x1461ad3 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_5d` | local | 7 |
| `bStack_62` | local | 5 |
| `iStack_8` | local | 5 |
| `iStack_c` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_10` | local | 8 |
| `uStack_4c` | local | 7 |
| `uStack_50` | local | 7 |
| `uStack_54` | local | 7 |
| `uStack_58` | local | 7 |
| `uStack_5c` | local | 7 |
| `uStack_5e` | local | 7 |
| `uStack_5f` | local | 7 |
| `uStack_60` | local | 7 |
| `uStack_61` | local | 7 |
| `uStack_64` | local | 7 |
| `uStack_6c` | local | 3 |
| `uVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x146824c, 8) |
| call_arg | callee: (ram, 0x1461adc, 8) |
| call_arg | callee: (const, 0x9090d6eb, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x146980c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x146824c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146197c["FUN_0146197c"]
    FUN_014618ec_caller["FUN_014618ec"]
    FUN_014618ec_caller --> FUN_0146197c
    _memset_callee["_memset"]
    FUN_0146197c -->|"call"| _memset_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_0146197c -->|"call"| FUN_0146824c_callee
    FUN_01461adc_callee["FUN_01461adc"]
    FUN_0146197c -->|"call"| FUN_01461adc_callee
    None_callee[""]
    FUN_0146197c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0146197c --->|"indirect"| None_callee
    _strncpy_callee["_strncpy"]
    FUN_0146197c -->|"call"| _strncpy_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_0146197c -->|"call"| FUN_0146824c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014618ec` | `—` | `0x14618ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x1467f7c` | `0x1461994` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x14619e2` | No | No |  |
| `FUN_01461adc` | `—` | `0x1461adc` | `0x14619fa` | No | No |  |
| `(const, 0x9090d6eb, 4)` | `—` | `(const, 0x9090d6eb, 4)` | `0x1461a2d` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x1461a46` | Yes | No |  |
| `_strncpy` | `—` | `0x146980c` | `0x1461a60` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1461abf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1461962` | FUN_014618ec | — | UNCONDITIONAL_CALL | Yes | Yes |
