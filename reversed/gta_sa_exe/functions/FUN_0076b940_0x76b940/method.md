# Function: `FUN_0076b940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76b940` |
| **Signature** | `undefined FUN_0076b940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x76b940\n0x76b94c"]
    BB1["Block 1\n0x76b94e\n0x76b951"]
    BB2["Block 2\n0x76b953\n0x76b958"]
    BB3["Block 3\n0x76b95a\n0x76b95d"]
    BB4["Block 4\n0x76b95f\n0x76b964"]
    BB5["Block 5\n0x76b966\n0x76b967"]
    BB6["Block 6\n0x76b96c\n0x76b971"]
    BB7["Block 7\n0x76b973\n0x76b974"]
    BB8["Block 8\n0x76b979\n0x76b97e"]
    BB9["Block 9\n0x76b980\n0x76b981"]
    BB10["Block 10\n0x76b986\n0x76b98e"]
    BB11["Block 11\n0x76b990\n0x76b99b"]
    BB12["Block 12\n0x76b99d\n0x76b99d"]
    BB13["Block 13\n0x76b99d\n0x76b99d"]
    BB14["Block 14\n0x76b99f\n0x76b9a0"]
    BB15["Block 15\n0x76b9a2\n0x76b9ab"]
    BB16["Block 16\n0x76b9ac\n0x76b9b4"]
    BB17["Block 17\n0x76b9bd\n0x76b9db"]
    BB18["Block 18\n0x76b9b6\n0x76b9b7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76b940 | 0x76b94c | 0 | 2 |
| 1 | 0x76b94e | 0x76b951 | 1 | 1 |
| 2 | 0x76b953 | 0x76b958 | 2 | 2 |
| 3 | 0x76b95a | 0x76b95d | 1 | 1 |
| 4 | 0x76b95f | 0x76b964 | 2 | 2 |
| 5 | 0x76b966 | 0x76b967 | 1 | 1 |
| 6 | 0x76b96c | 0x76b971 | 2 | 2 |
| 7 | 0x76b973 | 0x76b974 | 1 | 1 |
| 8 | 0x76b979 | 0x76b97e | 2 | 2 |
| 9 | 0x76b980 | 0x76b981 | 1 | 1 |
| 10 | 0x76b986 | 0x76b98e | 2 | 2 |
| 11 | 0x76b990 | 0x76b99b | 1 | 1 |
| 12 | 0x76b99d | 0x76b99d | 2 | 2 |
| 13 | 0x76b99d | 0x76b99d | 1 | 2 |
| 14 | 0x76b99f | 0x76b9a0 | 2 | 2 |
| 15 | 0x76b9a2 | 0x76b9ab | 1 | 1 |
| 16 | 0x76b9ac | 0x76b9b4 | 3 | 2 |
| 17 | 0x76b9bd | 0x76b9db | 1 | 0 |
| 18 | 0x76b9b6 | 0x76b9b7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 4 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 1 |
| `pcVar3` | local | 3 |
| `pcVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x76b87f, 8) |
| call_arg | callee: (ram, 0x76b5ef, 8) |
| call_arg | callee: (ram, 0x76b4fd, 8) |
| call_arg | callee: (ram, 0x825a79, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x825136, 8) |
| call_arg | callee: (ram, 0x76e41d, 8) |
| call_arg | callee: (ram, 0x76e396, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076b940["FUN_0076b940"]
    FUN_007652ae_caller["FUN_007652ae"]
    FUN_007652ae_caller --> FUN_0076b940
    FUN_007654b8_caller["FUN_007654b8"]
    FUN_007654b8_caller --> FUN_0076b940
    FUN_0076534d_caller["FUN_0076534d"]
    FUN_0076534d_caller --> FUN_0076b940
    FUN_00765629_caller["FUN_00765629"]
    FUN_00765629_caller --> FUN_0076b940
    FUN_00765402_caller["FUN_00765402"]
    FUN_00765402_caller --> FUN_0076b940
    FUN_00765570_caller["FUN_00765570"]
    FUN_00765570_caller --> FUN_0076b940
    None_callee[""]
    FUN_0076b940 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0076b940 --->|"indirect"| None_callee
    FUN_0076b87f_callee["FUN_0076b87f"]
    FUN_0076b940 -->|"call"| FUN_0076b87f_callee
    FUN_0076b5ef_callee["FUN_0076b5ef"]
    FUN_0076b940 -->|"call"| FUN_0076b5ef_callee
    FUN_0076b4fd_callee["FUN_0076b4fd"]
    FUN_0076b940 -->|"call"| FUN_0076b4fd_callee
    FUN_00825a79_callee["FUN_00825a79"]
    FUN_0076b940 -->|"call"| FUN_00825a79_callee
    _free_callee["_free"]
    FUN_0076b940 -->|"call"| _free_callee
    __controlfp_callee["__controlfp"]
    FUN_0076b940 -->|"call"| __controlfp_callee
    FUN_0076e41d_callee["FUN_0076e41d"]
    FUN_0076b940 -->|"call"| FUN_0076e41d_callee
    FUN_0076e396_callee["FUN_0076e396"]
    FUN_0076b940 -->|"call"| FUN_0076e396_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007652ae` | `—` | `0x7652ae` |
| `FUN_007654b8` | `—` | `0x7654b8` |
| `FUN_0076534d` | `—` | `0x76534d` |
| `FUN_00765629` | `—` | `0x765629` |
| `FUN_00765402` | `—` | `0x765402` |
| `FUN_00765570` | `—` | `0x765570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76b951` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76b95d` | Yes | No |  |
| `FUN_0076b87f` | `—` | `0x76b87f` | `0x76b967` | No | No |  |
| `FUN_0076b5ef` | `—` | `0x76b5ef` | `0x76b974` | No | No |  |
| `FUN_0076b4fd` | `—` | `0x76b4fd` | `0x76b981` | No | No |  |
| `FUN_00825a79` | `—` | `0x825a79` | `0x76b9a5` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x76b9b7` | No | No |  |
| `__controlfp` | `—` | `0x825136` | `0x76b9c8` | No | No |  |
| `FUN_0076e41d` | `—` | `0x76e41d` | `0x76b9d2` | No | No |  |
| `FUN_0076e396` | `—` | `0x76e396` | `0x76b9db` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7653f4` | FUN_0076534d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7654aa` | FUN_00765402 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765562` | FUN_007654b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76561b` | FUN_00765570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7656d2` | FUN_00765629 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76533d` | FUN_007652ae | — | UNCONDITIONAL_CALL | Yes | Yes |
