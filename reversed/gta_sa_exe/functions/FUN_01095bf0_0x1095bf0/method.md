# Function: `FUN_01095bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1095bf0` |
| **Signature** | `undefined FUN_01095bf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x1095bf0\n0x1095c50"]
    BB1["Block 1\n0x1095c5c\n0x1095c85"]
    BB2["Block 2\n0x1095da7\n0x1095da7"]
    BB3["Block 3\n0x1095c8b\n0x1095ca1"]
    BB4["Block 4\n0x1095cbb\n0x1095cbb"]
    BB5["Block 5\n0x1095ca3\n0x1095cb9"]
    BB6["Block 6\n0x1095cc5\n0x1095ccf"]
    BB7["Block 7\n0x1095ce9\n0x1095ce9"]
    BB8["Block 8\n0x1095cd1\n0x1095ce7"]
    BB9["Block 9\n0x1095cf3\n0x1095d2b"]
    BB10["Block 10\n0x1095d45\n0x1095d45"]
    BB11["Block 11\n0x1095d2d\n0x1095d43"]
    BB12["Block 12\n0x1095d4f\n0x1095d56"]
    BB13["Block 13\n0x1095d58\n0x1095d68"]
    BB14["Block 14\n0x1095d6b\n0x1095d72"]
    BB15["Block 15\n0x1095d74\n0x1095d84"]
    BB16["Block 16\n0x1095d87\n0x1095d8e"]
    BB17["Block 17\n0x1095d90\n0x1095da0"]
    BB18["Block 18\n0x1095da3\n0x1095da5"]
    BB19["Block 19\n0x1095c52\n0x1095c57"]
    BB20["Block 20\n0x1095dac\n0x1095daf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB19
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB20
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1095bf0 | 0x1095c50 | 0 | 2 |
| 1 | 0x1095c5c | 0x1095c85 | 1 | 2 |
| 2 | 0x1095da7 | 0x1095da7 | 1 | 1 |
| 3 | 0x1095c8b | 0x1095ca1 | 1 | 2 |
| 4 | 0x1095cbb | 0x1095cbb | 1 | 1 |
| 5 | 0x1095ca3 | 0x1095cb9 | 1 | 1 |
| 6 | 0x1095cc5 | 0x1095ccf | 2 | 2 |
| 7 | 0x1095ce9 | 0x1095ce9 | 1 | 1 |
| 8 | 0x1095cd1 | 0x1095ce7 | 1 | 1 |
| 9 | 0x1095cf3 | 0x1095d2b | 2 | 2 |
| 10 | 0x1095d45 | 0x1095d45 | 1 | 1 |
| 11 | 0x1095d2d | 0x1095d43 | 1 | 1 |
| 12 | 0x1095d4f | 0x1095d56 | 2 | 2 |
| 13 | 0x1095d58 | 0x1095d68 | 1 | 1 |
| 14 | 0x1095d6b | 0x1095d72 | 2 | 2 |
| 15 | 0x1095d74 | 0x1095d84 | 1 | 1 |
| 16 | 0x1095d87 | 0x1095d8e | 2 | 2 |
| 17 | 0x1095d90 | 0x1095da0 | 1 | 1 |
| 18 | 0x1095da3 | 0x1095da5 | 2 | 1 |
| 19 | 0x1095c52 | 0x1095c57 | 1 | 1 |
| 20 | 0x1095dac | 0x1095daf | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 7 |
| `iStack_d0` | local | 4 |
| `iStack_d4` | local | 4 |
| `iStack_d8` | local | 4 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_e8` | local | 3 |
| `puStack_f0` | local | 3 |
| `puStack_f8` | local | 3 |
| `uStack_10` | local | 9 |
| `uStack_14` | local | 9 |
| `uStack_18` | local | 9 |
| `uStack_c` | local | 9 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x1095290, 8) |
| call_arg | callee: (ram, 0x155783a, 4) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01095bf0["FUN_01095bf0"]
    FUN_01095f90_caller["FUN_01095f90"]
    FUN_01095f90_caller --> FUN_01095bf0
    _memset_callee["_memset"]
    FUN_01095bf0 -->|"call"| _memset_callee
    FUN_01095290_callee["FUN_01095290"]
    FUN_01095bf0 -->|"call"| FUN_01095290_callee
    None_callee[""]
    FUN_01095bf0 --->|"indirect"| None_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01095bf0 -->|"call"| FUN_0115b460_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01095bf0 -->|"call"| FUN_0115b460_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01095bf0 -->|"call"| FUN_0115b460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01095f90` | `—` | `0x1095f90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x1095c26` | No | No |  |
| `FUN_01095290` | `—` | `0x1095290` | `0x1095c44` | No | No |  |
| `(ram, 0x155783a, 4)` | `—` | `(ram, 0x155783a, 4)` | `0x1095c7d` | Yes | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1095d63` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1095d7f` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1095d9b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1095fa8` | FUN_01095f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
