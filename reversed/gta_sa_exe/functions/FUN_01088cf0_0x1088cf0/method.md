# Function: `FUN_01088cf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1088cf0` |
| **Signature** | `undefined FUN_01088cf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1088cf0\n0x1088d38"]
    BB1["Block 1\n0x1088d42\n0x1088d6b"]
    BB2["Block 2\n0x1088d6d\n0x1088d8f"]
    BB3["Block 3\n0x1088d96\n0x1088da3"]
    BB4["Block 4\n0x1088da9\n0x1088dac"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1088cf0 | 0x1088d38 | 0 | 2 |
| 1 | 0x1088d42 | 0x1088d6b | 1 | 2 |
| 2 | 0x1088d6d | 0x1088d8f | 1 | 1 |
| 3 | 0x1088d96 | 0x1088da3 | 2 | 1 |
| 4 | 0x1088da9 | 0x1088dac | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_108` | local | 8 |
| `uStack_109` | local | 9 |
| `uStack_110` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | basic_string<char,struct_std::char_tr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1088ec0, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x113ab60, 8) |
| call_arg | callee: (ram, 0x1557996, 4) |
| call_arg | callee: (ram, 0x1088ec0, 8) |
| call_arg | callee: (ram, 0x1088c90, 8) |
| call_arg | callee: (ram, 0x1557946, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01088cf0["FUN_01088cf0"]
    FUN_010889b0_caller["FUN_010889b0"]
    FUN_010889b0_caller --> FUN_01088cf0
    operator__callee["operator="]
    FUN_01088cf0 -->|"call"| operator__callee
    thunk_FUN_0113ab78_callee["thunk_FUN_0113ab78"]
    FUN_01088cf0 -->|"call"| thunk_FUN_0113ab78_callee
    None_callee[""]
    FUN_01088cf0 --->|"indirect"| None_callee
    operator__callee["operator="]
    FUN_01088cf0 -->|"call"| operator__callee
    FUN_01088c90_callee["FUN_01088c90"]
    FUN_01088cf0 -->|"call"| FUN_01088c90_callee
    None_callee[""]
    FUN_01088cf0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010889b0` | `—` | `0x10889b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator=` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x1088ec0` | `0x1088d0b` | No | No |  |
| `thunk_FUN_0113ab78` | `—` | `0x113ab60` | `0x1088d31` | No | Yes | FUN_0113ab78 |
| `(ram, 0x1557996, 4)` | `—` | `(ram, 0x1557996, 4)` | `0x1088d63` | Yes | No |  |
| `operator=` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x1088ec0` | `0x1088d77` | No | No |  |
| `FUN_01088c90` | `—` | `0x1088c90` | `0x1088d87` | No | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x1088d9d` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10889cd` | FUN_010889b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088aab` | FUN_010889b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
