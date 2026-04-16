# Function: `FUN_01465a8c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1465a8c` |
| **Signature** | `undefined FUN_01465a8c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x1465a8c\n0x1465b23"]
    BB1["Block 1\n0x1465b2a\n0x1465b45"]
    BB2["Block 2\n0x1465b4c\n0x1465b65"]
    BB3["Block 3\n0x1465b6c\n0x1465b7e"]
    BB4["Block 4\n0x1465b8d\n0x1465ba2"]
    BB5["Block 5\n0x1465bb1\n0x1465bc1"]
    BB6["Block 6\n0x1465bdc\n0x1465c01"]
    BB7["Block 7\n0x1465c03\n0x1465c0b"]
    BB8["Block 8\n0x1465c0d\n0x1465c1d"]
    BB9["Block 9\n0x1465c1f\n0x1465c57"]
    BB10["Block 10\n0x1465bc3\n0x1465bd7"]
    BB11["Block 11\n0x1465ba4\n0x1465bac"]
    BB12["Block 12\n0x1465b80\n0x1465b88"]
    BB13["Block 13\n0x1465c5e\n0x1465c6a"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1465a8c | 0x1465b23 | 0 | 2 |
| 1 | 0x1465b2a | 0x1465b45 | 1 | 2 |
| 2 | 0x1465b4c | 0x1465b65 | 1 | 2 |
| 3 | 0x1465b6c | 0x1465b7e | 1 | 2 |
| 4 | 0x1465b8d | 0x1465ba2 | 1 | 2 |
| 5 | 0x1465bb1 | 0x1465bc1 | 1 | 2 |
| 6 | 0x1465bdc | 0x1465c01 | 1 | 2 |
| 7 | 0x1465c03 | 0x1465c0b | 1 | 2 |
| 8 | 0x1465c0d | 0x1465c1d | 2 | 1 |
| 9 | 0x1465c1f | 0x1465c57 | 1 | 1 |
| 10 | 0x1465bc3 | 0x1465bd7 | 1 | 1 |
| 11 | 0x1465ba4 | 0x1465bac | 1 | 1 |
| 12 | 0x1465b80 | 0x1465b88 | 1 | 1 |
| 13 | 0x1465c5e | 0x1465c6a | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar4` | local | 1 |
| `psVar3` | local | 1 |
| `puStack_c` | local | 14 |
| `pvStack_14` | local | 14 |
| `uStack_10` | local | 14 |
| `uStack_8` | local | 14 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | void * |
| parameter | param_2 | uint * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x8bf28b14, 4) |
| call_arg | callee: (const, 0x5e22d85f, 4) |
| call_arg | callee: (const, 0x7d9c9de, 4) |
| call_arg | callee: (const, 0x740d3c65, 4) |
| call_arg | callee: (const, 0x740d3c65, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (const, 0x740d3c65, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (const, 0x740d3c65, 4) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x146824c, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (const, 0x740d3c65, 4) |
| call_arg | callee: (ram, 0x1465c6c, 8) |
| call_arg | callee: (ram, 0x1465cb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01465a8c["FUN_01465a8c"]
    FUN_01465ccc_caller["FUN_01465ccc"]
    FUN_01465ccc_caller --> FUN_01465a8c
    None_callee[""]
    FUN_01465a8c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01465a8c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01465a8c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01465a8c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01465a8c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01465a8c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01465a8c --->|"indirect"| None_callee
    _memset_callee["_memset"]
    FUN_01465a8c -->|"call"| _memset_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_01465a8c -->|"call"| FUN_0146824c_callee
    None_callee[""]
    FUN_01465a8c --->|"indirect"| None_callee
    FUN_01465c6c_callee["FUN_01465c6c"]
    FUN_01465a8c -->|"call"| FUN_01465c6c_callee
    FUN_01465cb0_callee["FUN_01465cb0"]
    FUN_01465a8c -->|"call"| FUN_01465cb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01465ccc` | `—` | `0x1465ccc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x8bf28b14, 4)` | `—` | `(const, 0x8bf28b14, 4)` | `0x1465b16` | Yes | No |  |
| `(const, 0x5e22d85f, 4)` | `—` | `(const, 0x5e22d85f, 4)` | `0x1465b38` | Yes | No |  |
| `(const, 0x7d9c9de, 4)` | `—` | `(const, 0x7d9c9de, 4)` | `0x1465b58` | Yes | No |  |
| `(const, 0x740d3c65, 4)` | `—` | `(const, 0x740d3c65, 4)` | `0x1465b82` | Yes | No |  |
| `(const, 0x740d3c65, 4)` | `—` | `(const, 0x740d3c65, 4)` | `0x1465ba6` | Yes | No |  |
| `(const, 0x740d3c65, 4)` | `—` | `(const, 0x740d3c65, 4)` | `0x1465bd1` | Yes | No |  |
| `(const, 0x740d3c65, 4)` | `—` | `(const, 0x740d3c65, 4)` | `0x1465c17` | Yes | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x1465c2b` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1465c3f` | No | No |  |
| `(const, 0x740d3c65, 4)` | `—` | `(const, 0x740d3c65, 4)` | `0x1465c51` | Yes | No |  |
| `FUN_01465c6c` | `—` | `0x1465c6c` | `0x1465c65` | No | No |  |
| `FUN_01465cb0` | `—` | `0x1465cb0` | `0x1465c6a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1465d68` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
