# Function: `thunk_FUN_01563b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40b4f0` |
| **Signature** | `undefined thunk_FUN_01563b30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01563b30` @ `0x1563b30` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x40b4f0\n0x1563b3b"]
    BB1["Block 1\n0x1563cda\n0x1563cdb"]
    BB2["Block 2\n0x1563b41\n0x1563b48"]
    BB3["Block 3\n0x1563b62\n0x1563b69"]
    BB4["Block 4\n0x1563b6b\n0x1563b6d"]
    BB5["Block 5\n0x1563b72\n0x1563b79"]
    BB6["Block 6\n0x1563b7b\n0x1563b7d"]
    BB7["Block 7\n0x1563b82\n0x1563b89"]
    BB8["Block 8\n0x1563b8b\n0x1563b8d"]
    BB9["Block 9\n0x1563b92\n0x1563b99"]
    BB10["Block 10\n0x1563b9b\n0x1563b9d"]
    BB11["Block 11\n0x1563ba2\n0x1563ba9"]
    BB12["Block 12\n0x1563bab\n0x1563bad"]
    BB13["Block 13\n0x1563bb2\n0x1563bb9"]
    BB14["Block 14\n0x1563bbb\n0x1563bdd"]
    BB15["Block 15\n0x1563c12\n0x1563c1c"]
    BB16["Block 16\n0x1563c22\n0x1563c28"]
    BB17["Block 17\n0x1563c2e\n0x1563c38"]
    BB18["Block 18\n0x1563c63\n0x1563c86"]
    BB19["Block 19\n0x1563c3a\n0x1563c49"]
    BB20["Block 20\n0x1563ca6\n0x1563ca6"]
    BB21["Block 21\n0x1563c4b\n0x1563c5a"]
    BB22["Block 22\n0x1563c5c\n0x1563c61"]
    BB23["Block 23\n0x1563cb1\n0x1563cb3"]
    BB24["Block 24\n0x1563cb5\n0x1563cba"]
    BB25["Block 25\n0x1563b4a\n0x1563b5d"]
    BB26["Block 26\n0x1563cbb\n0x1563cc7"]
    BB27["Block 27\n0x1563cda\n0x1563cdb"]
    BB28["Block 28\n0x1563cc9\n0x1563cdb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB27
    BB2 -->|"branch false"| BB25
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB26
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB26
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB26
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB26
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB26
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40b4f0 | 0x1563b3b | 0 | 2 |
| 1 | 0x1563cda | 0x1563cdb | 1 | 0 |
| 2 | 0x1563b41 | 0x1563b48 | 1 | 2 |
| 3 | 0x1563b62 | 0x1563b69 | 1 | 2 |
| 4 | 0x1563b6b | 0x1563b6d | 1 | 1 |
| 5 | 0x1563b72 | 0x1563b79 | 1 | 2 |
| 6 | 0x1563b7b | 0x1563b7d | 1 | 1 |
| 7 | 0x1563b82 | 0x1563b89 | 1 | 2 |
| 8 | 0x1563b8b | 0x1563b8d | 1 | 1 |
| 9 | 0x1563b92 | 0x1563b99 | 1 | 2 |
| 10 | 0x1563b9b | 0x1563b9d | 1 | 1 |
| 11 | 0x1563ba2 | 0x1563ba9 | 1 | 2 |
| 12 | 0x1563bab | 0x1563bad | 1 | 1 |
| 13 | 0x1563bb2 | 0x1563bb9 | 1 | 2 |
| 14 | 0x1563bbb | 0x1563bdd | 1 | 0 |
| 15 | 0x1563c12 | 0x1563c1c | 1 | 2 |
| 16 | 0x1563c22 | 0x1563c28 | 1 | 2 |
| 17 | 0x1563c2e | 0x1563c38 | 1 | 2 |
| 18 | 0x1563c63 | 0x1563c86 | 1 | 0 |
| 19 | 0x1563c3a | 0x1563c49 | 1 | 2 |
| 20 | 0x1563ca6 | 0x1563ca6 | 1 | 1 |
| 21 | 0x1563c4b | 0x1563c5a | 1 | 2 |
| 22 | 0x1563c5c | 0x1563c61 | 1 | 1 |
| 23 | 0x1563cb1 | 0x1563cb3 | 5 | 2 |
| 24 | 0x1563cb5 | 0x1563cba | 1 | 1 |
| 25 | 0x1563b4a | 0x1563b5d | 1 | 1 |
| 26 | 0x1563cbb | 0x1563cc7 | 7 | 2 |
| 27 | 0x1563cda | 0x1563cdb | 1 | 0 |
| 28 | 0x1563cc9 | 0x1563cdb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x407dd0, 8) |
| call_arg | callee: (ram, 0x407dd0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x610420, 8) |
| call_arg | callee: (ram, 0x421900, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x6117f0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01563b30["thunk_FUN_01563b30"]
    FUN_0040b700_caller["FUN_0040b700"]
    FUN_0040b700_caller --> thunk_FUN_01563b30
    FUN_0040b650_caller["FUN_0040b650"]
    FUN_0040b650_caller --> thunk_FUN_01563b30
    None_callee[""]
    thunk_FUN_01563b30 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01563b30 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01563b30 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01563b30 -->|"call"| None_callee
    thunk_FUN_015704a0_callee["thunk_FUN_015704a0"]
    thunk_FUN_01563b30 -->|"call"| thunk_FUN_015704a0_callee
    thunk_FUN_015704a0_callee["thunk_FUN_015704a0"]
    thunk_FUN_01563b30 -->|"call"| thunk_FUN_015704a0_callee
    None_callee[""]
    thunk_FUN_01563b30 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01563b30 -->|"call"| None_callee
    FUN_00610420_callee["FUN_00610420"]
    thunk_FUN_01563b30 -->|"call"| FUN_00610420_callee
    FUN_00421900_callee["FUN_00421900"]
    thunk_FUN_01563b30 -->|"call"| FUN_00421900_callee
    FUN_004087e0_callee["FUN_004087e0"]
    thunk_FUN_01563b30 -->|"call"| FUN_004087e0_callee
    FUN_006117f0_callee["FUN_006117f0"]
    thunk_FUN_01563b30 -->|"call"| FUN_006117f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040b700` | `—` | `0x40b700` |
| `FUN_0040b650` | `—` | `0x40b650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1563b5a` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1563b5a` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1563bd2` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1563bd2` | No | No |  |
| `thunk_FUN_015704a0` | `—` | `0x407dd0` | `0x1563c3f` | No | Yes | FUN_015704a0 |
| `thunk_FUN_015704a0` | `—` | `0x407dd0` | `0x1563c50` | No | Yes | FUN_015704a0 |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1563c7b` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1563c7b` | No | No |  |
| `FUN_00610420` | `—` | `0x610420` | `0x1563cb5` | No | No |  |
| `FUN_00421900` | `—` | `0x421900` | `0x1563cbb` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x1563ccc` | No | No |  |
| `FUN_006117f0` | `—` | `0x6117f0` | `0x1563cd2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40b6af` | FUN_0040b650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b9b1` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1563b30` | FUN_01563b30 | thunk_FUN_01563b30 | — | UNCONDITIONAL_JUMP | No | Yes |
