# Function: `thunk_FUN_01563940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x440b90` |
| **Signature** | `undefined thunk_FUN_01563940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01563940` @ `0x1563940` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x440b90\n0x156394f"]
    BB1["Block 1\n0x1563951\n0x1563953"]
    BB2["Block 2\n0x1563956\n0x1563963"]
    BB3["Block 3\n0x1563965\n0x1563969"]
    BB4["Block 4\n0x156396b\n0x1563977"]
    BB5["Block 5\n0x156397c\n0x156397e"]
    BB6["Block 6\n0x1563980\n0x1563984"]
    BB7["Block 7\n0x15639d7\n0x15639e7"]
    BB8["Block 8\n0x15639e9\n0x15639f4"]
    BB9["Block 9\n0x15639f7\n0x1563a06"]
    BB10["Block 10\n0x1563986\n0x156398e"]
    BB11["Block 11\n0x1563990\n0x1563993"]
    BB12["Block 12\n0x15639c4\n0x15639cb"]
    BB13["Block 13\n0x15639ce\n0x15639cf"]
    BB14["Block 14\n0x1563995\n0x15639b7"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x440b90 | 0x156394f | 0 | 2 |
| 1 | 0x1563951 | 0x1563953 | 1 | 1 |
| 2 | 0x1563956 | 0x1563963 | 2 | 2 |
| 3 | 0x1563965 | 0x1563969 | 1 | 2 |
| 4 | 0x156396b | 0x1563977 | 1 | 1 |
| 5 | 0x156397c | 0x156397e | 3 | 2 |
| 6 | 0x1563980 | 0x1563984 | 2 | 2 |
| 7 | 0x15639d7 | 0x15639e7 | 1 | 2 |
| 8 | 0x15639e9 | 0x15639f4 | 1 | 1 |
| 9 | 0x15639f7 | 0x1563a06 | 2 | 0 |
| 10 | 0x1563986 | 0x156398e | 1 | 2 |
| 11 | 0x1563990 | 0x1563993 | 1 | 2 |
| 12 | 0x15639c4 | 0x15639cb | 1 | 1 |
| 13 | 0x15639ce | 0x15639cf | 2 | 0 |
| 14 | 0x1563995 | 0x15639b7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 7 |
| `iVar2` | local | 4 |
| `iVar3` | local | 3 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x552a40, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x552520, 8) |
| call_arg | callee: (ram, 0x552c90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01563940["thunk_FUN_01563940"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> thunk_FUN_01563940
    FUN_00552a40_callee["FUN_00552a40"]
    thunk_FUN_01563940 -->|"call"| FUN_00552a40_callee
    None_callee[""]
    thunk_FUN_01563940 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01563940 -->|"call"| None_callee
    _free_callee["_free"]
    thunk_FUN_01563940 -->|"call"| _free_callee
    FUN_00552520_callee["FUN_00552520"]
    thunk_FUN_01563940 -->|"call"| FUN_00552520_callee
    FUN_00552c90_callee["FUN_00552c90"]
    thunk_FUN_01563940 -->|"call"| FUN_00552c90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00552a40` | `—` | `0x552a40` | `0x1563972` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x15639ac` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x15639ac` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x15639cf` | No | Yes | _free |
| `FUN_00552520` | `—` | `0x552520` | `0x15639e9` | No | No |  |
| `FUN_00552c90` | `—` | `0x552c90` | `0x15639ef` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c9c1` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1563940` | FUN_01563940 | thunk_FUN_01563940 | — | UNCONDITIONAL_JUMP | No | Yes |
