# Function: `FUN_0053f3c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f3c0` |
| **Signature** | `undefined FUN_0053f3c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x53f3c0\n0x53f3cd"]
    BB1["Block 1\n0x53f3d3\n0x53f3da"]
    BB2["Block 2\n0x53f3dc\n0x53f3e8"]
    BB3["Block 3\n0x53f3ea\n0x53f3f1"]
    BB4["Block 4\n0x53f3f3\n0x53f3f3"]
    BB5["Block 5\n0x53f3f8\n0x53f40c"]
    BB6["Block 6\n0x53f526\n0x53f52a"]
    BB7["Block 7\n0x53f412\n0x53f421"]
    BB8["Block 8\n0x53f427\n0x53f436"]
    BB9["Block 9\n0x53f438\n0x53f440"]
    BB10["Block 10\n0x53f442\n0x53f442"]
    BB11["Block 11\n0x53f445\n0x53f447"]
    BB12["Block 12\n0x53f449\n0x53f449"]
    BB13["Block 13\n0x53f44c\n0x53f4d3"]
    BB14["Block 14\n0x53f4de\n0x53f4de"]
    BB15["Block 15\n0x53f4e0\n0x53f4e0"]
    BB16["Block 16\n0x53f4d5\n0x53f4dc"]
    BB17["Block 17\n0x53f4e7\n0x53f4f3"]
    BB18["Block 18\n0x53f4f8\n0x53f4f8"]
    BB19["Block 19\n0x53f4f8\n0x53f4f8"]
    BB20["Block 20\n0x53f4fa\n0x53f504"]
    BB21["Block 21\n0x53f509\n0x53f509"]
    BB22["Block 22\n0x53f509\n0x53f509"]
    BB23["Block 23\n0x53f50b\n0x53f519"]
    BB24["Block 24\n0x53f51b\n0x53f520"]
    BB25["Block 25\n0x53f526\n0x53f52a"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB25
    BB7 -->|"branch false"| BB25
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB19
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f3c0 | 0x53f3cd | 0 | 2 |
| 1 | 0x53f3d3 | 0x53f3da | 1 | 2 |
| 2 | 0x53f3dc | 0x53f3e8 | 1 | 2 |
| 3 | 0x53f3ea | 0x53f3f1 | 1 | 2 |
| 4 | 0x53f3f3 | 0x53f3f3 | 1 | 1 |
| 5 | 0x53f3f8 | 0x53f40c | 3 | 2 |
| 6 | 0x53f526 | 0x53f52a | 1 | 0 |
| 7 | 0x53f412 | 0x53f421 | 2 | 2 |
| 8 | 0x53f427 | 0x53f436 | 1 | 2 |
| 9 | 0x53f438 | 0x53f440 | 1 | 2 |
| 10 | 0x53f442 | 0x53f442 | 1 | 1 |
| 11 | 0x53f445 | 0x53f447 | 2 | 2 |
| 12 | 0x53f449 | 0x53f449 | 1 | 1 |
| 13 | 0x53f44c | 0x53f4d3 | 3 | 2 |
| 14 | 0x53f4de | 0x53f4de | 1 | 2 |
| 15 | 0x53f4e0 | 0x53f4e0 | 1 | 1 |
| 16 | 0x53f4d5 | 0x53f4dc | 1 | 1 |
| 17 | 0x53f4e7 | 0x53f4f3 | 3 | 1 |
| 18 | 0x53f4f8 | 0x53f4f8 | 2 | 2 |
| 19 | 0x53f4f8 | 0x53f4f8 | 1 | 1 |
| 20 | 0x53f4fa | 0x53f504 | 1 | 1 |
| 21 | 0x53f509 | 0x53f509 | 2 | 2 |
| 22 | 0x53f509 | 0x53f509 | 1 | 1 |
| 23 | 0x53f50b | 0x53f519 | 1 | 2 |
| 24 | 0x53f51b | 0x53f520 | 1 | 1 |
| 25 | 0x53f526 | 0x53f52a | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_4` | local | 7 |
| `bStack_5` | local | 7 |
| `bStack_6` | local | 7 |
| `bStack_7` | local | 7 |
| `bStack_8` | local | 7 |
| `cVar1` | local | 3 |
| `iStack_10` | local | 7 |
| `iStack_14` | local | 7 |
| `iStack_c` | local | 7 |
| `iVar2` | local | 10 |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `puVar4` | local | 6 |
| `puVar5` | local | 6 |
| `uStack_18` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x746060, 8) |
| call_arg | callee: (ram, 0x745ca0, 8) |
| call_arg | callee: (ram, 0x7469a0, 8) |
| call_arg | callee: (ram, 0x746ed0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x53f270, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053f3c0["FUN_0053f3c0"]
    FUN_00541dd7_caller["FUN_00541dd7"]
    FUN_00541dd7_caller --> FUN_0053f3c0
    FUN_00746060_callee["FUN_00746060"]
    FUN_0053f3c0 -->|"call"| FUN_00746060_callee
    FUN_00745ca0_callee["FUN_00745ca0"]
    FUN_0053f3c0 -->|"call"| FUN_00745ca0_callee
    FUN_007469a0_callee["FUN_007469a0"]
    FUN_0053f3c0 -->|"call"| FUN_007469a0_callee
    FUN_00746ed0_callee["FUN_00746ed0"]
    FUN_0053f3c0 -->|"call"| FUN_00746ed0_callee
    FUN_0053f270_callee["FUN_0053f270"]
    FUN_0053f3c0 -->|"call"| FUN_0053f270_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00541dd7` | `—` | `0x541dd7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00746060` | `—` | `0x746060` | `0x53f3c6` | No | No |  |
| `FUN_00745ca0` | `—` | `0x745ca0` | `0x53f3ea` | No | No |  |
| `FUN_007469a0` | `—` | `0x7469a0` | `0x53f3fd` | No | No |  |
| `FUN_00746ed0` | `—` | `0x746ed0` | `0x53f417` | No | No |  |
| `FUN_0053f270` | `—` | `0x53f270` | `0x53f510` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x541dd7` | FUN_00541dd7 | — | UNCONDITIONAL_CALL | Yes | Yes |
