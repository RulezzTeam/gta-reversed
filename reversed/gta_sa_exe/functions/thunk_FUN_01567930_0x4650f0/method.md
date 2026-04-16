# Function: `thunk_FUN_01567930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4650f0` |
| **Signature** | `undefined thunk_FUN_01567930(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01567930` @ `0x1567930` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x4650f0\n0x1567981"]
    BB1["Block 1\n0x1567986\n0x1567991"]
    BB2["Block 2\n0x1567993\n0x156799a"]
    BB3["Block 3\n0x156799c\n0x15679a7"]
    BB4["Block 4\n0x15679a9\n0x15679b6"]
    BB5["Block 5\n0x15679b8\n0x15679c3"]
    BB6["Block 6\n0x15679c5\n0x15679c7"]
    BB7["Block 7\n0x15679cc\n0x15679d7"]
    BB8["Block 8\n0x15679d9\n0x15679e6"]
    BB9["Block 9\n0x15679e8\n0x15679f3"]
    BB10["Block 10\n0x15679f5\n0x15679f7"]
    BB11["Block 11\n0x15679fc\n0x1567a07"]
    BB12["Block 12\n0x1567a09\n0x1567a16"]
    BB13["Block 13\n0x1567a18\n0x1567a23"]
    BB14["Block 14\n0x1567a25\n0x1567a27"]
    BB15["Block 15\n0x1567a2c\n0x1567a37"]
    BB16["Block 16\n0x1567a39\n0x1567a46"]
    BB17["Block 17\n0x1567a48\n0x1567a53"]
    BB18["Block 18\n0x1567a55\n0x1567a57"]
    BB19["Block 19\n0x1567a5c\n0x1567a67"]
    BB20["Block 20\n0x1567a69\n0x1567a9b"]
    BB21["Block 21\n0x1567aa0\n0x1567aa0"]
    BB22["Block 22\n0x1567aa2\n0x1567ace"]
    BB23["Block 23\n0x1567aa0\n0x1567aa0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4650f0 | 0x1567981 | 0 | 1 |
| 1 | 0x1567986 | 0x1567991 | 2 | 2 |
| 2 | 0x1567993 | 0x156799a | 1 | 1 |
| 3 | 0x156799c | 0x15679a7 | 2 | 2 |
| 4 | 0x15679a9 | 0x15679b6 | 1 | 1 |
| 5 | 0x15679b8 | 0x15679c3 | 2 | 2 |
| 6 | 0x15679c5 | 0x15679c7 | 1 | 1 |
| 7 | 0x15679cc | 0x15679d7 | 2 | 2 |
| 8 | 0x15679d9 | 0x15679e6 | 1 | 1 |
| 9 | 0x15679e8 | 0x15679f3 | 2 | 2 |
| 10 | 0x15679f5 | 0x15679f7 | 1 | 1 |
| 11 | 0x15679fc | 0x1567a07 | 2 | 2 |
| 12 | 0x1567a09 | 0x1567a16 | 1 | 1 |
| 13 | 0x1567a18 | 0x1567a23 | 2 | 2 |
| 14 | 0x1567a25 | 0x1567a27 | 1 | 1 |
| 15 | 0x1567a2c | 0x1567a37 | 2 | 2 |
| 16 | 0x1567a39 | 0x1567a46 | 1 | 1 |
| 17 | 0x1567a48 | 0x1567a53 | 2 | 2 |
| 18 | 0x1567a55 | 0x1567a57 | 1 | 1 |
| 19 | 0x1567a5c | 0x1567a67 | 2 | 2 |
| 20 | 0x1567a69 | 0x1567a9b | 1 | 1 |
| 21 | 0x1567aa0 | 0x1567aa0 | 2 | 2 |
| 22 | 0x1567aa2 | 0x1567ace | 1 | 0 |
| 23 | 0x1567aa0 | 0x1567aa0 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 33 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 22 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 22 |
| `uStack_4` | local | 23 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x821d30, 8) |
| call_arg | callee: (ram, 0x6040c0, 8) |
| call_arg | callee: (ram, 0x600530, 8) |
| call_arg | callee: (ram, 0x6040c0, 8) |
| call_arg | callee: (ram, 0x600530, 8) |
| call_arg | callee: (ram, 0x6040c0, 8) |
| call_arg | callee: (ram, 0x600530, 8) |
| call_arg | callee: (ram, 0x6040c0, 8) |
| call_arg | callee: (ram, 0x600530, 8) |
| call_arg | callee: (ram, 0x6040c0, 8) |
| call_arg | callee: (ram, 0x600530, 8) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01567930["thunk_FUN_01567930"]
    FUN_004684f7_caller["FUN_004684f7"]
    FUN_004684f7_caller --> thunk_FUN_01567930
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    thunk_FUN_01567930 -->|"call"| _eh_vector_constructor_iterator__callee
    FUN_006040c0_callee["FUN_006040c0"]
    thunk_FUN_01567930 -->|"call"| FUN_006040c0_callee
    FUN_00600530_callee["FUN_00600530"]
    thunk_FUN_01567930 -->|"call"| FUN_00600530_callee
    FUN_006040c0_callee["FUN_006040c0"]
    thunk_FUN_01567930 -->|"call"| FUN_006040c0_callee
    FUN_00600530_callee["FUN_00600530"]
    thunk_FUN_01567930 -->|"call"| FUN_00600530_callee
    FUN_006040c0_callee["FUN_006040c0"]
    thunk_FUN_01567930 -->|"call"| FUN_006040c0_callee
    FUN_00600530_callee["FUN_00600530"]
    thunk_FUN_01567930 -->|"call"| FUN_00600530_callee
    FUN_006040c0_callee["FUN_006040c0"]
    thunk_FUN_01567930 -->|"call"| FUN_006040c0_callee
    FUN_00600530_callee["FUN_00600530"]
    thunk_FUN_01567930 -->|"call"| FUN_00600530_callee
    FUN_006040c0_callee["FUN_006040c0"]
    thunk_FUN_01567930 -->|"call"| FUN_006040c0_callee
    FUN_00600530_callee["FUN_00600530"]
    thunk_FUN_01567930 -->|"call"| FUN_00600530_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004684f7` | `—` | `0x4684f7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x156796c` | No | No |  |
| `FUN_006040c0` | `—` | `0x6040c0` | `0x1567988` | No | No |  |
| `FUN_00600530` | `—` | `0x600530` | `0x156799e` | No | No |  |
| `FUN_006040c0` | `—` | `0x6040c0` | `0x15679ba` | No | No |  |
| `FUN_00600530` | `—` | `0x600530` | `0x15679ce` | No | No |  |
| `FUN_006040c0` | `—` | `0x6040c0` | `0x15679ea` | No | No |  |
| `FUN_00600530` | `—` | `0x600530` | `0x15679fe` | No | No |  |
| `FUN_006040c0` | `—` | `0x6040c0` | `0x1567a1a` | No | No |  |
| `FUN_00600530` | `—` | `0x600530` | `0x1567a2e` | No | No |  |
| `FUN_006040c0` | `—` | `0x6040c0` | `0x1567a4a` | No | No |  |
| `FUN_00600530` | `—` | `0x600530` | `0x1567a5e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46852e` | FUN_004684f7 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1567930` | FUN_01567930 | thunk_FUN_01567930 | — | UNCONDITIONAL_JUMP | No | Yes |
