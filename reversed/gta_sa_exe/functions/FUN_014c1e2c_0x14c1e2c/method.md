# Function: `FUN_014c1e2c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c1e2c` |
| **Signature** | `undefined FUN_014c1e2c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x14c1e2c\n0x14c1e5f"]
    BB1["Block 1\n0x14c1e61\n0x14c1e65"]
    BB2["Block 2\n0x14c1e67\n0x14c1e69"]
    BB3["Block 3\n0x14c1e6a\n0x14c1e73"]
    BB4["Block 4\n0x14c1e77\n0x14c1e7d"]
    BB5["Block 5\n0x14c1e83\n0x14c1e8b"]
    BB6["Block 6\n0x14c1ece\n0x14c1ed1"]
    BB7["Block 7\n0x14c1ed3\n0x14c1ed9"]
    BB8["Block 8\n0x14c1edb\n0x14c1f05"]
    BB9["Block 9\n0x14c1e8d\n0x14c1e96"]
    BB10["Block 10\n0x14c1e98\n0x14c1eb9"]
    BB11["Block 11\n0x14c1f08\n0x14c1f11"]
    BB12["Block 12\n0x14c1f14\n0x14c1f17"]
    BB13["Block 13\n0x14c1f5a\n0x14c1f68"]
    BB14["Block 14\n0x14c1f19\n0x14c1f28"]
    BB15["Block 15\n0x14c1f2b\n0x14c1f2e"]
    BB16["Block 16\n0x14c1f5a\n0x14c1f68"]
    BB17["Block 17\n0x14c1f30\n0x14c1f36"]
    BB18["Block 18\n0x14c1f5a\n0x14c1f68"]
    BB19["Block 19\n0x14c1f38\n0x14c1f41"]
    BB20["Block 20\n0x14c1f47\n0x14c1f68"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB18
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB4
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c1e2c | 0x14c1e5f | 0 | 2 |
| 1 | 0x14c1e61 | 0x14c1e65 | 1 | 2 |
| 2 | 0x14c1e67 | 0x14c1e69 | 1 | 1 |
| 3 | 0x14c1e6a | 0x14c1e73 | 2 | 1 |
| 4 | 0x14c1e77 | 0x14c1e7d | 3 | 2 |
| 5 | 0x14c1e83 | 0x14c1e8b | 1 | 2 |
| 6 | 0x14c1ece | 0x14c1ed1 | 1 | 2 |
| 7 | 0x14c1ed3 | 0x14c1ed9 | 1 | 2 |
| 8 | 0x14c1edb | 0x14c1f05 | 1 | 2 |
| 9 | 0x14c1e8d | 0x14c1e96 | 1 | 2 |
| 10 | 0x14c1e98 | 0x14c1eb9 | 1 | 2 |
| 11 | 0x14c1f08 | 0x14c1f11 | 2 | 1 |
| 12 | 0x14c1f14 | 0x14c1f17 | 4 | 2 |
| 13 | 0x14c1f5a | 0x14c1f68 | 1 | 0 |
| 14 | 0x14c1f19 | 0x14c1f28 | 3 | 1 |
| 15 | 0x14c1f2b | 0x14c1f2e | 2 | 2 |
| 16 | 0x14c1f5a | 0x14c1f68 | 1 | 0 |
| 17 | 0x14c1f30 | 0x14c1f36 | 1 | 2 |
| 18 | 0x14c1f5a | 0x14c1f68 | 1 | 0 |
| 19 | 0x14c1f38 | 0x14c1f41 | 1 | 2 |
| 20 | 0x14c1f47 | 0x14c1f68 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | local | 3 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pvStack_14` | local | 15 |
| `pvStack_24` | local | 7 |
| `uStack_10` | local | 15 |
| `uStack_8` | local | 19 |
| `uStack_c` | local | 15 |
| `uVar2` | local | 1 |
| `uVar3` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c1db6, 8) |
| call_arg | callee: (ram, 0x14c31a7, 8) |
| call_arg | callee: (ram, 0x14c1ec5, 8) |
| call_arg | callee: (ram, 0x14c1db6, 8) |
| call_arg | callee: (ram, 0x14c3954, 8) |
| call_arg | callee: (ram, 0x14c1f4e, 8) |
| call_arg | callee: (ram, 0x14c3e2c, 8) |
| call_arg | callee: (ram, 0x100060a4, 4) |
| call_arg | callee: (ram, 0x14c3e0a, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c1e2c["FUN_014c1e2c"]
    FUN_014c1147_caller["FUN_014c1147"]
    FUN_014c1147_caller --> FUN_014c1e2c
    FUN_014c11cc_caller["FUN_014c11cc"]
    FUN_014c11cc_caller --> FUN_014c1e2c
    FUN_014c1db6_callee["FUN_014c1db6"]
    FUN_014c1e2c -->|"call"| FUN_014c1db6_callee
    FUN_014c31a7_callee["FUN_014c31a7"]
    FUN_014c1e2c -->|"call"| FUN_014c31a7_callee
    FUN_014c1ec5_callee["FUN_014c1ec5"]
    FUN_014c1e2c -->|"call"| FUN_014c1ec5_callee
    FUN_014c1db6_callee["FUN_014c1db6"]
    FUN_014c1e2c -->|"call"| FUN_014c1db6_callee
    FUN_014c3954_callee["FUN_014c3954"]
    FUN_014c1e2c -->|"call"| FUN_014c3954_callee
    FUN_014c1f4e_callee["FUN_014c1f4e"]
    FUN_014c1e2c -->|"call"| FUN_014c1f4e_callee
    _memset_callee["_memset"]
    FUN_014c1e2c -->|"call"| _memset_callee
    None_callee[""]
    FUN_014c1e2c --->|"indirect"| None_callee
    FUN_014c3e0a_callee["FUN_014c3e0a"]
    FUN_014c1e2c -->|"call"| FUN_014c3e0a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1147` | `—` | `0x14c1147` |
| `FUN_014c11cc` | `—` | `0x14c11cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c1db6` | `—` | `0x14c1db6` | `0x14c1e9a` | No | No |  |
| `FUN_014c31a7` | `—` | `0x14c31a7` | `0x14c1ea4` | No | No |  |
| `FUN_014c1ec5` | `—` | `0x14c1ec5` | `0x14c1eb1` | No | No |  |
| `FUN_014c1db6` | `—` | `0x14c1db6` | `0x14c1edd` | No | No |  |
| `FUN_014c3954` | `—` | `0x14c3954` | `0x14c1ef0` | No | No |  |
| `FUN_014c1f4e` | `—` | `0x14c1f4e` | `0x14c1efd` | No | No |  |
| `_memset` | `—` | `0x14c3e2c` | `0x14c1f0c` | No | No |  |
| `(ram, 0x100060a4, 4)` | `—` | `(ram, 0x100060a4, 4)` | `0x14c1f22` | Yes | No |  |
| `FUN_014c3e0a` | `—` | `0x14c3e0a` | `0x14c1f39` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1161` | FUN_014c1147 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c11ec` | FUN_014c11cc | — | UNCONDITIONAL_CALL | Yes | Yes |
