# Function: `FUN_0108a160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108a160` |
| **Signature** | `undefined FUN_0108a160(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x108a160\n0x108a16a"]
    BB1["Block 1\n0x108a16c\n0x108a173"]
    BB2["Block 2\n0x108a175\n0x108a17a"]
    BB3["Block 3\n0x108a17f\n0x108a194"]
    BB4["Block 4\n0x108a1a0\n0x108a1c7"]
    BB5["Block 5\n0x108a1d2\n0x108a1d6"]
    BB6["Block 6\n0x108a1d8\n0x108a1e3"]
    BB7["Block 7\n0x108a1ee\n0x108a1f2"]
    BB8["Block 8\n0x108a1e5\n0x108a212"]
    BB9["Block 9\n0x108a1c9\n0x108a22b"]
    BB10["Block 10\n0x108a22d\n0x108a23c"]
    BB11["Block 11\n0x108a23e\n0x108a255"]
    BB12["Block 12\n0x108a257\n0x108a280"]
    BB13["Block 13\n0x108a282\n0x108a297"]
    BB14["Block 14\n0x108a29a\n0x108a2bc"]
    BB15["Block 15\n0x108a196\n0x108a19b"]
    BB16["Block 16\n0x108a2be\n0x108a2c1"]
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
| 0 | 0x108a160 | 0x108a16a | 0 | 2 |
| 1 | 0x108a16c | 0x108a173 | 1 | 2 |
| 2 | 0x108a175 | 0x108a17a | 2 | 1 |
| 3 | 0x108a17f | 0x108a194 | 1 | 2 |
| 4 | 0x108a1a0 | 0x108a1c7 | 1 | 1 |
| 5 | 0x108a1d2 | 0x108a1d6 | 2 | 2 |
| 6 | 0x108a1d8 | 0x108a1e3 | 1 | 1 |
| 7 | 0x108a1ee | 0x108a1f2 | 2 | 2 |
| 8 | 0x108a1e5 | 0x108a212 | 1 | 1 |
| 9 | 0x108a1c9 | 0x108a22b | 1 | 1 |
| 10 | 0x108a22d | 0x108a23c | 1 | 2 |
| 11 | 0x108a23e | 0x108a255 | 1 | 2 |
| 12 | 0x108a257 | 0x108a280 | 1 | 2 |
| 13 | 0x108a282 | 0x108a297 | 1 | 1 |
| 14 | 0x108a29a | 0x108a2bc | 4 | 1 |
| 15 | 0x108a196 | 0x108a19b | 1 | 1 |
| 16 | 0x108a2be | 0x108a2c1 | 3 | 0 |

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
| call_arg | callee: (ram, 0x1089bd0, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x1557682, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (stack, 0x20, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0108a160["FUN_0108a160"]
    FUN_01089c00_caller["FUN_01089c00"]
    FUN_01089c00_caller --> FUN_0108a160
    FUN_01089bd0_callee["FUN_01089bd0"]
    FUN_0108a160 -->|"call"| FUN_01089bd0_callee
    _memcpy_callee["_memcpy"]
    FUN_0108a160 -->|"call"| _memcpy_callee
    None_callee[""]
    FUN_0108a160 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_0108a160 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_0108a160 --->|"indirect"| None_callee
    _memcpy_callee["_memcpy"]
    FUN_0108a160 -->|"call"| _memcpy_callee
    _memcpy_callee["_memcpy"]
    FUN_0108a160 -->|"call"| _memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01089c00` | `—` | `0x1089c00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01089bd0` | `—` | `0x1089bd0` | `0x108a188` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x108a1b8` | No | No |  |
| `(ram, 0x1557682, 4)` | `—` | `(ram, 0x1557682, 4)` | `0x108a1f8` | Yes | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x108a240` | No | Yes | operator_new |
| `(stack, 0x20, 4)` | `—` | `(stack, 0x20, 4)` | `0x108a273` | Yes | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x108a292` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x108a2b4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1089d4b` | FUN_01089c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
