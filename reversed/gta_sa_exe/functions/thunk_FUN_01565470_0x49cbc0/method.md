# Function: `thunk_FUN_01565470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49cbc0` |
| **Signature** | `undefined thunk_FUN_01565470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565470` @ `0x1565470` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x49cbc0\n0x156547c"]
    BB1["Block 1\n0x15654d0\n0x15654d8"]
    BB2["Block 2\n0x156547e\n0x1565487"]
    BB3["Block 3\n0x1565489\n0x156548c"]
    BB4["Block 4\n0x15654bc\n0x15654c3"]
    BB5["Block 5\n0x15654c6\n0x15654c7"]
    BB6["Block 6\n0x156548e\n0x15654af"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49cbc0 | 0x156547c | 0 | 2 |
| 1 | 0x15654d0 | 0x15654d8 | 1 | 0 |
| 2 | 0x156547e | 0x1565487 | 1 | 2 |
| 3 | 0x1565489 | 0x156548c | 1 | 2 |
| 4 | 0x15654bc | 0x15654c3 | 1 | 1 |
| 5 | 0x15654c6 | 0x15654c7 | 2 | 0 |
| 6 | 0x156548e | 0x15654af | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (ram, 0xa9a888, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565470["thunk_FUN_01565470"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> thunk_FUN_01565470
    None_callee[""]
    thunk_FUN_01565470 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01565470 -->|"call"| None_callee
    _free_callee["_free"]
    thunk_FUN_01565470 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x15654a4` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x15654a4` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x15654c7` | No | Yes | _free |

## Global Variable Accesses

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00a9a888` | `0xa9a888` | .data | 20 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c96c` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565470` | FUN_01565470 | thunk_FUN_01565470 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 0 | 1 |
