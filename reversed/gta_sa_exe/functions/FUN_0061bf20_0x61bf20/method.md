# Function: `FUN_0061bf20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61bf20` |
| **Signature** | `undefined FUN_0061bf20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x61bf20\n0x61bf2f"]
    BB1["Block 1\n0x61bf31\n0x61bf32"]
    BB2["Block 2\n0x61bf37\n0x61bf3d"]
    BB3["Block 3\n0x61c000\n0x61c005"]
    BB4["Block 4\n0x61c007\n0x61c00c"]
    BB5["Block 5\n0x61c00e\n0x61c011"]
    BB6["Block 6\n0x61c013\n0x61c018"]
    BB7["Block 7\n0x61c01a\n0x61c01c"]
    BB8["Block 8\n0x61c01e\n0x61c037"]
    BB9["Block 9\n0x61c03c\n0x61c041"]
    BB10["Block 10\n0x61c043\n0x61c04d"]
    BB11["Block 11\n0x61c04f\n0x61c053"]
    BB12["Block 12\n0x61c09e\n0x61c0a3"]
    BB13["Block 13\n0x61c0a5\n0x61c0ac"]
    BB14["Block 14\n0x61c0b1\n0x61c0c3"]
    BB15["Block 15\n0x61c055\n0x61c05e"]
    BB16["Block 16\n0x61c061\n0x61c066"]
    BB17["Block 17\n0x61c068\n0x61c07c"]
    BB18["Block 18\n0x61c07e\n0x61c083"]
    BB19["Block 19\n0x61bff6\n0x61bffd"]
    BB20["Block 20\n0x61c089\n0x61c08c"]
    BB21["Block 21\n0x61c091\n0x61c09b"]
    BB22["Block 22\n0x61bf43\n0x61bf46"]
    BB23["Block 23\n0x61bf4c\n0x61bf97"]
    BB24["Block 24\n0x61bf99\n0x61bf9b"]
    BB25["Block 25\n0x61bf9d\n0x61bfa2"]
    BB26["Block 26\n0x61bfa9\n0x61bfa9"]
    BB27["Block 27\n0x61bfa4\n0x61bfa7"]
    BB28["Block 28\n0x61bfac\n0x61bfe3"]
    BB29["Block 29\n0x61bfe5\n0x61bff2"]
    BB30["Block 30\n0x61bff6\n0x61bffd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB30
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB30
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB30
    BB20 -->|"fallthrough"| BB21
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61bf20 | 0x61bf2f | 0 | 2 |
| 1 | 0x61bf31 | 0x61bf32 | 1 | 1 |
| 2 | 0x61bf37 | 0x61bf3d | 2 | 2 |
| 3 | 0x61c000 | 0x61c005 | 1 | 2 |
| 4 | 0x61c007 | 0x61c00c | 1 | 2 |
| 5 | 0x61c00e | 0x61c011 | 1 | 2 |
| 6 | 0x61c013 | 0x61c018 | 1 | 2 |
| 7 | 0x61c01a | 0x61c01c | 1 | 2 |
| 8 | 0x61c01e | 0x61c037 | 2 | 1 |
| 9 | 0x61c03c | 0x61c041 | 3 | 2 |
| 10 | 0x61c043 | 0x61c04d | 1 | 2 |
| 11 | 0x61c04f | 0x61c053 | 1 | 2 |
| 12 | 0x61c09e | 0x61c0a3 | 1 | 2 |
| 13 | 0x61c0a5 | 0x61c0ac | 1 | 1 |
| 14 | 0x61c0b1 | 0x61c0c3 | 2 | 0 |
| 15 | 0x61c055 | 0x61c05e | 1 | 1 |
| 16 | 0x61c061 | 0x61c066 | 3 | 2 |
| 17 | 0x61c068 | 0x61c07c | 1 | 2 |
| 18 | 0x61c07e | 0x61c083 | 1 | 2 |
| 19 | 0x61bff6 | 0x61bffd | 1 | 0 |
| 20 | 0x61c089 | 0x61c08c | 2 | 1 |
| 21 | 0x61c091 | 0x61c09b | 2 | 0 |
| 22 | 0x61bf43 | 0x61bf46 | 1 | 2 |
| 23 | 0x61bf4c | 0x61bf97 | 1 | 2 |
| 24 | 0x61bf99 | 0x61bf9b | 1 | 2 |
| 25 | 0x61bf9d | 0x61bfa2 | 1 | 2 |
| 26 | 0x61bfa9 | 0x61bfa9 | 1 | 1 |
| 27 | 0x61bfa4 | 0x61bfa7 | 1 | 1 |
| 28 | 0x61bfac | 0x61bfe3 | 2 | 2 |
| 29 | 0x61bfe5 | 0x61bff2 | 1 | 1 |
| 30 | 0x61bff6 | 0x61bffd | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `cVar2` | local | 1 |
| `fStack_4` | local | 2 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61ab00, 8) |
| call_arg | callee: (ram, 0x4d68e0, 8) |
| call_arg | callee: (ram, 0x5e4280, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x4ab760, 8) |
| call_arg | callee: (ram, 0x4ab700, 8) |
| call_arg | callee: (ram, 0x420e30, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4d68e0, 8) |
| call_arg | callee: (ram, 0x61bb10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x10000210, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0061bf20["FUN_0061bf20"]
    FUN_0066c4e0_caller["FUN_0066c4e0"]
    FUN_0066c4e0_caller --> FUN_0061bf20
    FUN_0061ab00_callee["FUN_0061ab00"]
    FUN_0061bf20 -->|"call"| FUN_0061ab00_callee
    FUN_004d68e0_callee["FUN_004d68e0"]
    FUN_0061bf20 -->|"call"| FUN_004d68e0_callee
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_0061bf20 -->|"call"| FUN_005e4280_callee
    FUN_004ab760_callee["FUN_004ab760"]
    FUN_0061bf20 -->|"call"| FUN_004ab760_callee
    FUN_004ab700_callee["FUN_004ab700"]
    FUN_0061bf20 -->|"call"| FUN_004ab700_callee
    thunk_FUN_0156d5d0_callee["thunk_FUN_0156d5d0"]
    FUN_0061bf20 -->|"call"| thunk_FUN_0156d5d0_callee
    None_callee[""]
    FUN_0061bf20 --->|"indirect"| None_callee
    FUN_004d68e0_callee["FUN_004d68e0"]
    FUN_0061bf20 -->|"call"| FUN_004d68e0_callee
    FUN_0061bb10_callee["FUN_0061bb10"]
    FUN_0061bf20 -->|"call"| FUN_0061bb10_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0061bf20 -->|"call"| FUN_004cebe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066c4e0` | `—` | `0x66c4e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061ab00` | `—` | `0x61ab00` | `0x61bf32` | No | No |  |
| `FUN_004d68e0` | `—` | `0x4d68e0` | `0x61bf57` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x61bf84` | No | No |  |
| `FUN_004ab760` | `—` | `0x4ab760` | `0x61c029` | No | No |  |
| `FUN_004ab700` | `—` | `0x4ab700` | `0x61c037` | No | No |  |
| `thunk_FUN_0156d5d0` | `—` | `0x420e30` | `0x61c046` | No | Yes | FUN_0156d5d0 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x61c05e` | Yes | No |  |
| `FUN_004d68e0` | `—` | `0x4d68e0` | `0x61c072` | No | No |  |
| `FUN_0061bb10` | `—` | `0x61bb10` | `0x61c08c` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x61c0ac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66c50c` | FUN_0066c4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x86d568` | — | — | DATA | No | Yes |
