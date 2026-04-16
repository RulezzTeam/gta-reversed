# Function: `FUN_014c3954`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c3954` |
| **Signature** | `undefined FUN_014c3954(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x14c3954\n0x14c3961"]
    BB1["Block 1\n0x14c3962\n0x14c3968"]
    BB2["Block 2\n0x14c396e\n0x14c398b"]
    BB3["Block 3\n0x14c398d\n0x14c3994"]
    BB4["Block 4\n0x14c3996\n0x14c3999"]
    BB5["Block 5\n0x14c399b\n0x14c39a8"]
    BB6["Block 6\n0x14c39aa\n0x14c39ad"]
    BB7["Block 7\n0x14c39b0\n0x14c39c3"]
    BB8["Block 8\n0x14c39ca\n0x14c39db"]
    BB9["Block 9\n0x14c39db\n0x14c39db"]
    BB10["Block 10\n0x14c39dd\n0x14c39e1"]
    BB11["Block 11\n0x14c39e3\n0x14c39e6"]
    BB12["Block 12\n0x14c39e8\n0x14c39f7"]
    BB13["Block 13\n0x14c3a1f\n0x14c3b5b"]
    BB14["Block 14\n0x14c39f9\n0x14c39f9"]
    BB15["Block 15\n0x14c39fc\n0x14c3a09"]
    BB16["Block 16\n0x14c3a10\n0x14c3a18"]
    BB17["Block 17\n0x14c3a2f\n0x14c3a34"]
    BB18["Block 18\n0x14c3a36\n0x14c3a3a"]
    BB19["Block 19\n0x14c3a3c\n0x14c3a40"]
    BB20["Block 20\n0x14c3a42\n0x14c3a46"]
    BB21["Block 21\n0x14c3b23\n0x14c3b2a"]
    BB22["Block 22\n0x14c3b2c\n0x14c3b5b"]
    BB23["Block 23\n0x14c3b55\n0x14c3b5b"]
    BB24["Block 24\n0x14c3a4e\n0x14c3a6a"]
    BB25["Block 25\n0x14c3a6a\n0x14c3a6a"]
    BB26["Block 26\n0x14c3a6c\n0x14c3a70"]
    BB27["Block 27\n0x14c3a72\n0x14c3a7b"]
    BB28["Block 28\n0x14c3a7d\n0x14c3a97"]
    BB29["Block 29\n0x14c3a9d\n0x14c3ab2"]
    BB30["Block 30\n0x14c3ab4\n0x14c3ab7"]
    BB31["Block 31\n0x14c3aba\n0x14c3ae2"]
    BB32["Block 32\n0x14c3ae4\n0x14c3aea"]
    BB33["Block 33\n0x14c3af0\n0x14c3af2"]
    BB34["Block 34\n0x14c3af4\n0x14c3af7"]
    BB35["Block 35\n0x14c3af9\n0x14c3afc"]
    BB36["Block 36\n0x14c3b00\n0x14c3b5b"]
    BB37["Block 37\n0x14c3b55\n0x14c3b5b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB9
    BB16 -->|"branch false"| BB1
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB18
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB37
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB25
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB37
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c3954 | 0x14c3961 | 0 | 1 |
| 1 | 0x14c3962 | 0x14c3968 | 2 | 2 |
| 2 | 0x14c396e | 0x14c398b | 1 | 2 |
| 3 | 0x14c398d | 0x14c3994 | 2 | 2 |
| 4 | 0x14c3996 | 0x14c3999 | 1 | 2 |
| 5 | 0x14c399b | 0x14c39a8 | 1 | 2 |
| 6 | 0x14c39aa | 0x14c39ad | 1 | 1 |
| 7 | 0x14c39b0 | 0x14c39c3 | 3 | 2 |
| 8 | 0x14c39ca | 0x14c39db | 2 | 1 |
| 9 | 0x14c39db | 0x14c39db | 2 | 2 |
| 10 | 0x14c39dd | 0x14c39e1 | 1 | 2 |
| 11 | 0x14c39e3 | 0x14c39e6 | 1 | 2 |
| 12 | 0x14c39e8 | 0x14c39f7 | 1 | 2 |
| 13 | 0x14c3a1f | 0x14c3b5b | 2 | 0 |
| 14 | 0x14c39f9 | 0x14c39f9 | 1 | 1 |
| 15 | 0x14c39fc | 0x14c3a09 | 3 | 1 |
| 16 | 0x14c3a10 | 0x14c3a18 | 2 | 2 |
| 17 | 0x14c3a2f | 0x14c3a34 | 1 | 1 |
| 18 | 0x14c3a36 | 0x14c3a3a | 2 | 2 |
| 19 | 0x14c3a3c | 0x14c3a40 | 1 | 2 |
| 20 | 0x14c3a42 | 0x14c3a46 | 2 | 2 |
| 21 | 0x14c3b23 | 0x14c3b2a | 1 | 2 |
| 22 | 0x14c3b2c | 0x14c3b5b | 1 | 0 |
| 23 | 0x14c3b55 | 0x14c3b5b | 1 | 0 |
| 24 | 0x14c3a4e | 0x14c3a6a | 1 | 1 |
| 25 | 0x14c3a6a | 0x14c3a6a | 2 | 2 |
| 26 | 0x14c3a6c | 0x14c3a70 | 1 | 2 |
| 27 | 0x14c3a72 | 0x14c3a7b | 1 | 1 |
| 28 | 0x14c3a7d | 0x14c3a97 | 2 | 2 |
| 29 | 0x14c3a9d | 0x14c3ab2 | 1 | 2 |
| 30 | 0x14c3ab4 | 0x14c3ab7 | 1 | 1 |
| 31 | 0x14c3aba | 0x14c3ae2 | 2 | 2 |
| 32 | 0x14c3ae4 | 0x14c3aea | 2 | 1 |
| 33 | 0x14c3af0 | 0x14c3af2 | 2 | 2 |
| 34 | 0x14c3af4 | 0x14c3af7 | 1 | 2 |
| 35 | 0x14c3af9 | 0x14c3afc | 1 | 1 |
| 36 | 0x14c3b00 | 0x14c3b5b | 2 | 0 |
| 37 | 0x14c3b55 | 0x14c3b5b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 5 |
| `iVar1` | local | 10 |
| `param_1` | param | 1 |
| `piVar2` | local | 4 |
| `piVar3` | local | 17 |
| `piVar4` | local | 4 |
| `piVar5` | local | 5 |
| `puVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c3b5c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14c3b5c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x100060b4, 4) |
| call_arg | callee: (ram, 0x14c3e2c, 8) |
| global_write | addr: (unique, 0x1000025a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000266, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x14c365c, 8) |
| global_write | addr: (unique, 0x10000232, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c3954["FUN_014c3954"]
    FUN_014c1e2c_caller["FUN_014c1e2c"]
    FUN_014c1e2c_caller --> FUN_014c3954
    FUN_014c2090_caller["FUN_014c2090"]
    FUN_014c2090_caller --> FUN_014c3954
    FUN_014c3b5c_callee["FUN_014c3b5c"]
    FUN_014c3954 -->|"call"| FUN_014c3b5c_callee
    FUN_014c3b5c_callee["FUN_014c3b5c"]
    FUN_014c3954 -->|"call"| FUN_014c3b5c_callee
    None_callee[""]
    FUN_014c3954 --->|"indirect"| None_callee
    _memset_callee["_memset"]
    FUN_014c3954 -->|"call"| _memset_callee
    FUN_014c365c_callee["FUN_014c365c"]
    FUN_014c3954 -->|"call"| FUN_014c365c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1e2c` | `—` | `0x14c1e2c` |
| `FUN_014c2090` | `—` | `0x14c2090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c3b5c` | `—` | `0x14c3b5c` | `0x14c399e` | No | No |  |
| `FUN_014c3b5c` | `—` | `0x14c3b5c` | `0x14c39ed` | No | No |  |
| `(ram, 0x100060b4, 4)` | `—` | `(ram, 0x100060b4, 4)` | `0x14c3a8f` | Yes | No |  |
| `_memset` | `—` | `0x14c3e2c` | `0x14c3aa3` | No | No |  |
| `FUN_014c365c` | `—` | `0x14c365c` | `0x14c3b23` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1ef0` | FUN_014c1e2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c2137` | FUN_014c2090 | — | UNCONDITIONAL_CALL | Yes | Yes |
