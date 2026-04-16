# Function: `FUN_014afc9c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14afc9c` |
| **Signature** | `undefined FUN_014afc9c(void)` |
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
    BB0["Block 0\n0x14afc9c\n0x14afca9"]
    BB1["Block 1\n0x14afcab\n0x14afcb4"]
    BB2["Block 2\n0x14afcb6\n0x14afcb8"]
    BB3["Block 3\n0x14afcbd\n0x14afd31"]
    BB4["Block 4\n0x14afd44\n0x14afd7a"]
    BB5["Block 5\n0x14afd81\n0x14afdb9"]
    BB6["Block 6\n0x14afe01\n0x14afe06"]
    BB7["Block 7\n0x14afdbb\n0x14afdf6"]
    BB8["Block 8\n0x14afdf8\n0x14afdfd"]
    BB9["Block 9\n0x14afd33\n0x14afd3f"]
    BB10["Block 10\n0x14afe03\n0x14afe06"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB10
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14afc9c | 0x14afca9 | 0 | 2 |
| 1 | 0x14afcab | 0x14afcb4 | 1 | 2 |
| 2 | 0x14afcb6 | 0x14afcb8 | 2 | 1 |
| 3 | 0x14afcbd | 0x14afd31 | 1 | 2 |
| 4 | 0x14afd44 | 0x14afd7a | 1 | 1 |
| 5 | 0x14afd81 | 0x14afdb9 | 2 | 2 |
| 6 | 0x14afe01 | 0x14afe06 | 1 | 0 |
| 7 | 0x14afdbb | 0x14afdf6 | 1 | 2 |
| 8 | 0x14afdf8 | 0x14afdfd | 1 | 1 |
| 9 | 0x14afd33 | 0x14afd3f | 1 | 1 |
| 10 | 0x14afe03 | 0x14afe06 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_118` | local | 3 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_105` | local | 8 |
| `uStack_106` | local | 8 |
| `uStack_107` | local | 8 |
| `uStack_108` | local | 8 |
| `uStack_109` | local | 8 |
| `uStack_10a` | local | 8 |
| `uStack_10b` | local | 8 |
| `uStack_10c` | local | 8 |
| `uStack_10e` | local | 8 |
| `uStack_110` | local | 8 |
| `uStack_114` | local | 8 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14b025c, 8) |
| call_arg | callee: (ram, 0x14b025c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x14b142c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014afc9c["FUN_014afc9c"]
    FUN_014afe2c_caller["FUN_014afe2c"]
    FUN_014afe2c_caller --> FUN_014afc9c
    None_callee[""]
    FUN_014afc9c --->|"indirect"| None_callee
    _memset_callee["_memset"]
    FUN_014afc9c -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_014afc9c -->|"call"| _memset_callee
    None_callee[""]
    FUN_014afc9c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014afc9c --->|"indirect"| None_callee
    _strcmp_callee["_strcmp"]
    FUN_014afc9c -->|"call"| _strcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014afe2c` | `—` | `0x14afe2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14afd21` | Yes | No |  |
| `_memset` | `—` | `0x14b025c` | `0x14afd5c` | No | No |  |
| `_memset` | `—` | `0x14b025c` | `0x14afd6f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14afda5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14afdde` | Yes | No |  |
| `_strcmp` | `—` | `0x14b142c` | `0x14afdec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14afe4d` | FUN_014afe2c | — | UNCONDITIONAL_CALL | Yes | Yes |
