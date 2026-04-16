# Function: `FUN_010212e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10212e0` |
| **Signature** | `undefined FUN_010212e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x10212e0\n0x102133f"]
    BB1["Block 1\n0x1021348\n0x1021371"]
    BB2["Block 2\n0x102137a\n0x10213b4"]
    BB3["Block 3\n0x10213c9\n0x10213c9"]
    BB4["Block 4\n0x10213b6\n0x10213c7"]
    BB5["Block 5\n0x10213d3\n0x102141f"]
    BB6["Block 6\n0x102143d\n0x1021455"]
    BB7["Block 7\n0x1021421\n0x102143b"]
    BB8["Block 8\n0x1021373\n0x1021375"]
    BB9["Block 9\n0x1021341\n0x1021343"]
    BB10["Block 10\n0x1021457\n0x1021464"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10212e0 | 0x102133f | 0 | 2 |
| 1 | 0x1021348 | 0x1021371 | 1 | 2 |
| 2 | 0x102137a | 0x10213b4 | 1 | 2 |
| 3 | 0x10213c9 | 0x10213c9 | 1 | 1 |
| 4 | 0x10213b6 | 0x10213c7 | 1 | 1 |
| 5 | 0x10213d3 | 0x102141f | 2 | 2 |
| 6 | 0x102143d | 0x1021455 | 1 | 1 |
| 7 | 0x1021421 | 0x102143b | 1 | 1 |
| 8 | 0x1021373 | 0x1021375 | 1 | 1 |
| 9 | 0x1021341 | 0x1021343 | 1 | 1 |
| 10 | 0x1021457 | 0x1021464 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | local | 1 |
| `iVar1` | local | 1 |
| `pcStack_28` | local | 13 |
| `puStack_c` | local | 15 |
| `pvStack_10` | local | 16 |
| `pvStack_14` | local | 9 |
| `pvVar3` | local | 1 |
| `uStack_8` | local | 16 |
| `uStack_c0` | local | 3 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1021500, 8) |
| call_arg | callee: (ram, 0x1134cb0, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115c5b0, 8) |
| call_arg | callee: (ram, 0xf73370, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x10932f0, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x1021470, 8) |
| call_arg | callee: (ram, 0x10214a0, 8) |
| call_arg | callee: (ram, 0x1168d10, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010212e0["FUN_010212e0"]
    FUN_010212a0_caller["FUN_010212a0"]
    FUN_010212a0_caller --> FUN_010212e0
    FUN_01021500_callee["FUN_01021500"]
    FUN_010212e0 -->|"call"| FUN_01021500_callee
    FUN_01134cb0_callee["FUN_01134cb0"]
    FUN_010212e0 -->|"call"| FUN_01134cb0_callee
    _strlen_callee["_strlen"]
    FUN_010212e0 -->|"call"| _strlen_callee
    _memcmp_callee["_memcmp"]
    FUN_010212e0 -->|"call"| _memcmp_callee
    FUN_00f73370_callee["FUN_00f73370"]
    FUN_010212e0 -->|"call"| FUN_00f73370_callee
    operator_new_callee["operator_new"]
    FUN_010212e0 -->|"call"| operator_new_callee
    FUN_010932f0_callee["FUN_010932f0"]
    FUN_010212e0 -->|"call"| FUN_010932f0_callee
    operator_new_callee["operator_new"]
    FUN_010212e0 -->|"call"| operator_new_callee
    FUN_01021470_callee["FUN_01021470"]
    FUN_010212e0 -->|"call"| FUN_01021470_callee
    FUN_010214a0_callee["FUN_010214a0"]
    FUN_010212e0 -->|"call"| FUN_010214a0_callee
    FUN_01168d10_callee["FUN_01168d10"]
    FUN_010212e0 -->|"call"| FUN_01168d10_callee
    _free_callee["_free"]
    FUN_010212e0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_010212e0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010212a0` | `—` | `0x10212a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01021500` | `—` | `0x1021500` | `0x10212fe` | No | No |  |
| `FUN_01134cb0` | `—` | `0x1134cb0` | `0x1021314` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1021323` | No | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0x1021335` | No | No |  |
| `FUN_00f73370` | `—` | `0xf73370` | `0x102134b` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x1021356` | No | Yes | operator_new |
| `FUN_010932f0` | `—` | `0x10932f0` | `0x102138e` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0x1021398` | No | No |  |
| `FUN_01021470` | `—` | `0x1021470` | `0x10213bc` | No | No |  |
| `FUN_010214a0` | `—` | `0x10214a0` | `0x10213fc` | No | No |  |
| `FUN_01168d10` | `—` | `0x1168d10` | `0x102140e` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0x1021431` | No | Yes | _free |
| `_free` | `—` | `0x115ced8` | `0x102144d` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10212ac` | FUN_010212a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
