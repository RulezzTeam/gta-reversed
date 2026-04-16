# Function: `FUN_0145e26c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145e26c` |
| **Signature** | `undefined FUN_0145e26c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x145e26c\n0x145e298"]
    BB1["Block 1\n0x145e29b\n0x145e29f"]
    BB2["Block 2\n0x145e2a1\n0x145e2b7"]
    BB3["Block 3\n0x145e2b9\n0x145e2c8"]
    BB4["Block 4\n0x145e2d9\n0x145e2dd"]
    BB5["Block 5\n0x145e2e3\n0x145e311"]
    BB6["Block 6\n0x145e317\n0x145e317"]
    BB7["Block 7\n0x145e317\n0x145e317"]
    BB8["Block 8\n0x145e319\n0x145e33c"]
    BB9["Block 9\n0x145e349\n0x145e35c"]
    BB10["Block 10\n0x145e33e\n0x145e347"]
    BB11["Block 11\n0x145e362\n0x145e376"]
    BB12["Block 12\n0x145e379\n0x145e38d"]
    BB13["Block 13\n0x145e423\n0x145e436"]
    BB14["Block 14\n0x145e438\n0x145e438"]
    BB15["Block 15\n0x145e438\n0x145e438"]
    BB16["Block 16\n0x145e2d0\n0x145e43a"]
    BB17["Block 17\n0x145e393\n0x145e3aa"]
    BB18["Block 18\n0x145e3ac\n0x145e3ac"]
    BB19["Block 19\n0x145e3ac\n0x145e3ac"]
    BB20["Block 20\n0x145e3ae\n0x145e3c3"]
    BB21["Block 21\n0x145e3e0\n0x145e401"]
    BB22["Block 22\n0x145e3c5\n0x145e3de"]
    BB23["Block 23\n0x145e407\n0x145e41e"]
    BB24["Block 24\n0x145e43f\n0x145e444"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB24
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB4
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145e26c | 0x145e298 | 0 | 1 |
| 1 | 0x145e29b | 0x145e29f | 2 | 2 |
| 2 | 0x145e2a1 | 0x145e2b7 | 1 | 1 |
| 3 | 0x145e2b9 | 0x145e2c8 | 1 | 2 |
| 4 | 0x145e2d9 | 0x145e2dd | 2 | 2 |
| 5 | 0x145e2e3 | 0x145e311 | 1 | 1 |
| 6 | 0x145e317 | 0x145e317 | 2 | 2 |
| 7 | 0x145e317 | 0x145e317 | 1 | 1 |
| 8 | 0x145e319 | 0x145e33c | 1 | 2 |
| 9 | 0x145e349 | 0x145e35c | 1 | 1 |
| 10 | 0x145e33e | 0x145e347 | 1 | 1 |
| 11 | 0x145e362 | 0x145e376 | 2 | 1 |
| 12 | 0x145e379 | 0x145e38d | 2 | 2 |
| 13 | 0x145e423 | 0x145e436 | 1 | 1 |
| 14 | 0x145e438 | 0x145e438 | 2 | 2 |
| 15 | 0x145e438 | 0x145e438 | 1 | 1 |
| 16 | 0x145e2d0 | 0x145e43a | 1 | 1 |
| 17 | 0x145e393 | 0x145e3aa | 1 | 1 |
| 18 | 0x145e3ac | 0x145e3ac | 2 | 2 |
| 19 | 0x145e3ac | 0x145e3ac | 1 | 1 |
| 20 | 0x145e3ae | 0x145e3c3 | 1 | 2 |
| 21 | 0x145e3e0 | 0x145e401 | 1 | 1 |
| 22 | 0x145e3c5 | 0x145e3de | 1 | 1 |
| 23 | 0x145e407 | 0x145e41e | 2 | 1 |
| 24 | 0x145e43f | 0x145e444 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iStack_10` | local | 23 |
| `iStack_14` | local | 25 |
| `iStack_8` | local | 24 |
| `iStack_c` | local | 22 |
| `iVar2` | local | 12 |
| `puStack_424` | local | 21 |
| `puStack_430` | local | 21 |
| `puStack_43c` | local | 3 |
| `puStack_440` | local | 3 |
| `puVar3` | local | 11 |
| `puVar4` | local | 11 |
| `puVar5` | local | 2 |
| `uStack_18` | local | 25 |
| `uStack_1c` | local | 23 |
| `uStack_420` | local | 21 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145d0ac, 8) |
| call_arg | callee: (ram, 0x145d0ac, 8) |
| call_arg | callee: (ram, 0x145d0ac, 8) |
| call_arg | callee: (ram, 0x145d07c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x145d07c, 8) |
| call_arg | callee: (ram, 0x145ff2c, 8) |
| call_arg | callee: (ram, 0x145d07c, 8) |
| call_arg | callee: (ram, 0x145fc8c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x145d0ac, 8) |
| call_arg | callee: (ram, 0x145d07c, 8) |
| call_arg | callee: (ram, 0x145d0ac, 8) |
| call_arg | callee: (ram, 0x145d07c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145e26c["FUN_0145e26c"]
    _Rotate___caller["_Rotate<>"]
    _Rotate___caller --> FUN_0145e26c
    FUN_0145d0ac_callee["FUN_0145d0ac"]
    FUN_0145e26c -->|"call"| FUN_0145d0ac_callee
    FUN_0145d0ac_callee["FUN_0145d0ac"]
    FUN_0145e26c -->|"call"| FUN_0145d0ac_callee
    FUN_0145d0ac_callee["FUN_0145d0ac"]
    FUN_0145e26c -->|"call"| FUN_0145d0ac_callee
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145e26c -->|"call"| FUN_0145d07c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145e26c -->|"call"| FUN_0145a92c_callee
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145e26c -->|"call"| FUN_0145d07c_callee
    const_iterator__operator___callee["const_iterator::operator=="]
    FUN_0145e26c -->|"call"| const_iterator__operator___callee
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145e26c -->|"call"| FUN_0145d07c_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_0145e26c -->|"call"| const_iterator__operator___callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145e26c -->|"call"| FUN_0145a92c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145e26c -->|"call"| FUN_0145a92c_callee
    FUN_0145d0ac_callee["FUN_0145d0ac"]
    FUN_0145e26c -->|"call"| FUN_0145d0ac_callee
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145e26c -->|"call"| FUN_0145d07c_callee
    FUN_0145d0ac_callee["FUN_0145d0ac"]
    FUN_0145e26c -->|"call"| FUN_0145d0ac_callee
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145e26c -->|"call"| FUN_0145d07c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145e26c -->|"call"| FUN_0145a92c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_Rotate<>` | `—` | `0x145e10c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145d0ac` | `—` | `0x145d0ac` | `0x145e27e` | No | No |  |
| `FUN_0145d0ac` | `—` | `0x145d0ac` | `0x145e28d` | No | No |  |
| `FUN_0145d0ac` | `—` | `0x145d0ac` | `0x145e2c0` | No | No |  |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145e2f1` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145e305` | No | No |  |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145e32b` | No | No |  |
| `const_iterator::operator==` | `const_iterator` | `0x145ff2c` | `0x145e332` | No | No |  |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145e357` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x145fc8c` | `0x145e383` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145e396` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145e3a0` | No | No |  |
| `FUN_0145d0ac` | `—` | `0x145d0ac` | `0x145e3bb` | No | No |  |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145e3d3` | No | No |  |
| `FUN_0145d0ac` | `—` | `0x145d0ac` | `0x145e3e7` | No | No |  |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145e3fc` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145e426` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145e135` | _Rotate<> | — | UNCONDITIONAL_CALL | Yes | Yes |
