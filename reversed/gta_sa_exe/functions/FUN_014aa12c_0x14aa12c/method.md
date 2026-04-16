# Function: `FUN_014aa12c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aa12c` |
| **Signature** | `undefined FUN_014aa12c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x14aa12c\n0x14aa136"]
    BB1["Block 1\n0x14aa138\n0x14aa13f"]
    BB2["Block 2\n0x14aa141\n0x14aa146"]
    BB3["Block 3\n0x14aa14b\n0x14aa160"]
    BB4["Block 4\n0x14aa16c\n0x14aa193"]
    BB5["Block 5\n0x14aa19e\n0x14aa1a2"]
    BB6["Block 6\n0x14aa1a4\n0x14aa1af"]
    BB7["Block 7\n0x14aa1ba\n0x14aa1be"]
    BB8["Block 8\n0x14aa1b1\n0x14aa1de"]
    BB9["Block 9\n0x14aa195\n0x14aa1f7"]
    BB10["Block 10\n0x14aa1f9\n0x14aa208"]
    BB11["Block 11\n0x14aa20a\n0x14aa221"]
    BB12["Block 12\n0x14aa223\n0x14aa24c"]
    BB13["Block 13\n0x14aa24e\n0x14aa263"]
    BB14["Block 14\n0x14aa266\n0x14aa288"]
    BB15["Block 15\n0x14aa162\n0x14aa167"]
    BB16["Block 16\n0x14aa28a\n0x14aa28d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB16
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB15
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"fallthrough"| BB5
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aa12c | 0x14aa136 | 0 | 2 |
| 1 | 0x14aa138 | 0x14aa13f | 1 | 2 |
| 2 | 0x14aa141 | 0x14aa146 | 2 | 1 |
| 3 | 0x14aa14b | 0x14aa160 | 1 | 2 |
| 4 | 0x14aa16c | 0x14aa193 | 1 | 1 |
| 5 | 0x14aa19e | 0x14aa1a2 | 2 | 2 |
| 6 | 0x14aa1a4 | 0x14aa1af | 1 | 1 |
| 7 | 0x14aa1ba | 0x14aa1be | 2 | 2 |
| 8 | 0x14aa1b1 | 0x14aa1de | 1 | 1 |
| 9 | 0x14aa195 | 0x14aa1f7 | 1 | 1 |
| 10 | 0x14aa1f9 | 0x14aa208 | 1 | 2 |
| 11 | 0x14aa20a | 0x14aa221 | 1 | 2 |
| 12 | 0x14aa223 | 0x14aa24c | 1 | 2 |
| 13 | 0x14aa24e | 0x14aa263 | 1 | 1 |
| 14 | 0x14aa266 | 0x14aa288 | 4 | 1 |
| 15 | 0x14aa162 | 0x14aa167 | 1 | 1 |
| 16 | 0x14aa28a | 0x14aa28d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_24` | local | 6 |
| `bStack_15` | local | 13 |
| `iStack_10` | local | 10 |
| `iStack_14` | local | 10 |
| `iStack_1c` | local | 13 |
| `iStack_c` | local | 10 |
| `iVar2` | local | 1 |
| `in_stack_00000018` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `param_2` | param | 1 |
| `pvStack_28` | local | 11 |
| `uStack_2c` | local | 12 |
| `uStack_8` | local | 6 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14a9b9c, 8) |
| call_arg | callee: (ram, 0x14b03bc, 8) |
| call_arg | callee: (const, 0x20244c8d, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x14b0ed4, 8) |
| call_arg | callee: (stack, 0x20, 4) |
| call_arg | callee: (ram, 0x14b03bc, 8) |
| call_arg | callee: (ram, 0x14b03bc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014aa12c["FUN_014aa12c"]
    FUN_014a9b9c_callee["FUN_014a9b9c"]
    FUN_014aa12c -->|"call"| FUN_014a9b9c_callee
    FUN_014b03bc_callee["FUN_014b03bc"]
    FUN_014aa12c -->|"call"| FUN_014b03bc_callee
    None_callee[""]
    FUN_014aa12c --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_014aa12c -->|"call"| operator_new_callee
    None_callee[""]
    FUN_014aa12c --->|"indirect"| None_callee
    FUN_014b03bc_callee["FUN_014b03bc"]
    FUN_014aa12c -->|"call"| FUN_014b03bc_callee
    FUN_014b03bc_callee["FUN_014b03bc"]
    FUN_014aa12c -->|"call"| FUN_014b03bc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014a9b9c` | `—` | `0x14a9b9c` | `0x14aa154` | No | No |  |
| `FUN_014b03bc` | `—` | `0x14b03bc` | `0x14aa184` | No | No |  |
| `(const, 0x20244c8d, 4)` | `—` | `(const, 0x20244c8d, 4)` | `0x14aa1c4` | Yes | No |  |
| `operator_new` | `—` | `0x14b0ed4` | `0x14aa20c` | No | Yes | operator_new |
| `(stack, 0x20, 4)` | `—` | `(stack, 0x20, 4)` | `0x14aa23f` | Yes | No |  |
| `FUN_014b03bc` | `—` | `0x14b03bc` | `0x14aa25e` | No | No |  |
| `FUN_014b03bc` | `—` | `0x14b03bc` | `0x14aa280` | No | No |  |
