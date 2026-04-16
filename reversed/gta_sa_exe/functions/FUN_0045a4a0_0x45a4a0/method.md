# Function: `FUN_0045a4a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45a4a0` |
| **Signature** | `undefined FUN_0045a4a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x45a4a0\n0x45a4ab"]
    BB1["Block 1\n0x45a4b0\n0x45a4b6"]
    BB2["Block 2\n0x45a4b8\n0x45a4bf"]
    BB3["Block 3\n0x45a4c5\n0x45a4cb"]
    BB4["Block 4\n0x45a4cd\n0x45a4d4"]
    BB5["Block 5\n0x45a54c\n0x45a54d"]
    BB6["Block 6\n0x45a4d6\n0x45a4dc"]
    BB7["Block 7\n0x45a4de\n0x45a4e5"]
    BB8["Block 8\n0x45a54f\n0x45a552"]
    BB9["Block 9\n0x45a4e7\n0x45a4ed"]
    BB10["Block 10\n0x45a4ef\n0x45a4f6"]
    BB11["Block 11\n0x45a554\n0x45a557"]
    BB12["Block 12\n0x45a4f8\n0x45a4fe"]
    BB13["Block 13\n0x45a500\n0x45a507"]
    BB14["Block 14\n0x45a559\n0x45a55c"]
    BB15["Block 15\n0x45a509\n0x45a50f"]
    BB16["Block 16\n0x45a511\n0x45a518"]
    BB17["Block 17\n0x45a55e\n0x45a561"]
    BB18["Block 18\n0x45a51a\n0x45a520"]
    BB19["Block 19\n0x45a522\n0x45a529"]
    BB20["Block 20\n0x45a563\n0x45a566"]
    BB21["Block 21\n0x45a52b\n0x45a531"]
    BB22["Block 22\n0x45a533\n0x45a53a"]
    BB23["Block 23\n0x45a568\n0x45a568"]
    BB24["Block 24\n0x45a56b\n0x45a56e"]
    BB25["Block 25\n0x45a574\n0x45a5e4"]
    BB26["Block 26\n0x45a607\n0x45a60a"]
    BB27["Block 27\n0x45a5e6\n0x45a5ed"]
    BB28["Block 28\n0x45a53c\n0x45a542"]
    BB29["Block 29\n0x45a548\n0x45a54b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB24
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB24
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB24
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB24
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB24
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB24
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB1
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45a4a0 | 0x45a4ab | 0 | 1 |
| 1 | 0x45a4b0 | 0x45a4b6 | 2 | 2 |
| 2 | 0x45a4b8 | 0x45a4bf | 1 | 2 |
| 3 | 0x45a4c5 | 0x45a4cb | 2 | 2 |
| 4 | 0x45a4cd | 0x45a4d4 | 1 | 2 |
| 5 | 0x45a54c | 0x45a54d | 1 | 1 |
| 6 | 0x45a4d6 | 0x45a4dc | 2 | 2 |
| 7 | 0x45a4de | 0x45a4e5 | 1 | 2 |
| 8 | 0x45a54f | 0x45a552 | 1 | 1 |
| 9 | 0x45a4e7 | 0x45a4ed | 2 | 2 |
| 10 | 0x45a4ef | 0x45a4f6 | 1 | 2 |
| 11 | 0x45a554 | 0x45a557 | 1 | 1 |
| 12 | 0x45a4f8 | 0x45a4fe | 2 | 2 |
| 13 | 0x45a500 | 0x45a507 | 1 | 2 |
| 14 | 0x45a559 | 0x45a55c | 1 | 1 |
| 15 | 0x45a509 | 0x45a50f | 2 | 2 |
| 16 | 0x45a511 | 0x45a518 | 1 | 2 |
| 17 | 0x45a55e | 0x45a561 | 1 | 1 |
| 18 | 0x45a51a | 0x45a520 | 2 | 2 |
| 19 | 0x45a522 | 0x45a529 | 1 | 2 |
| 20 | 0x45a563 | 0x45a566 | 1 | 1 |
| 21 | 0x45a52b | 0x45a531 | 2 | 2 |
| 22 | 0x45a533 | 0x45a53a | 1 | 2 |
| 23 | 0x45a568 | 0x45a568 | 1 | 1 |
| 24 | 0x45a56b | 0x45a56e | 8 | 2 |
| 25 | 0x45a574 | 0x45a5e4 | 1 | 2 |
| 26 | 0x45a607 | 0x45a60a | 2 | 0 |
| 27 | 0x45a5e6 | 0x45a5ed | 1 | 0 |
| 28 | 0x45a53c | 0x45a542 | 2 | 2 |
| 29 | 0x45a548 | 0x45a54b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 12 |
| `param_1` | param | 1 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x459a30, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0045a4a0["FUN_0045a4a0"]
    FUN_00459a30_callee["FUN_00459a30"]
    FUN_0045a4a0 -->|"call"| FUN_00459a30_callee
    None_callee[""]
    FUN_0045a4a0 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_0045a4a0 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00459a30` | `—` | `0x459a30` | `0x45a59b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x45a5ad` | Yes | No |  |
| `_free` | `—` | `0x72f430` | `0x45a5ed` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x497c41` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
