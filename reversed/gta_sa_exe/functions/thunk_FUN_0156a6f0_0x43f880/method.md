# Function: `thunk_FUN_0156a6f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43f880` |
| **Signature** | `undefined thunk_FUN_0156a6f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156a6f0` @ `0x156a6f0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x43f880\n0x156a73f"]
    BB1["Block 1\n0x156a751\n0x156a751"]
    BB2["Block 2\n0x156a741\n0x156a74f"]
    BB3["Block 3\n0x156a753\n0x156a790"]
    BB4["Block 4\n0x156a7a5\n0x156a7a5"]
    BB5["Block 5\n0x156a792\n0x156a7a3"]
    BB6["Block 6\n0x156a7a7\n0x156a7bf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43f880 | 0x156a73f | 0 | 2 |
| 1 | 0x156a751 | 0x156a751 | 1 | 1 |
| 2 | 0x156a741 | 0x156a74f | 1 | 1 |
| 3 | 0x156a753 | 0x156a790 | 2 | 2 |
| 4 | 0x156a7a5 | 0x156a7a5 | 1 | 1 |
| 5 | 0x156a792 | 0x156a7a3 | 1 | 1 |
| 6 | 0x156a7a7 | 0x156a7bf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 7 |
| `pvVar2` | local | 1 |
| `uStack_10` | local | 6 |
| `uStack_14` | local | 6 |
| `uStack_18` | local | 6 |
| `uStack_1c` | local | 6 |
| `uStack_4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x552c80, 8) |
| call_arg | callee: (ram, 0x552830, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x43f720, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156a6f0["thunk_FUN_0156a6f0"]
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> thunk_FUN_0156a6f0
    FUN_00552c80_callee["FUN_00552c80"]
    thunk_FUN_0156a6f0 -->|"call"| FUN_00552c80_callee
    FUN_00552830_callee["FUN_00552830"]
    thunk_FUN_0156a6f0 -->|"call"| FUN_00552830_callee
    operator_new_callee["operator_new"]
    thunk_FUN_0156a6f0 -->|"call"| operator_new_callee
    thunk_FUN_01561900_callee["thunk_FUN_01561900"]
    thunk_FUN_0156a6f0 -->|"call"| thunk_FUN_01561900_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf840` | `—` | `0x5bf840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00552c80` | `—` | `0x552c80` | `0x156a72b` | No | No |  |
| `FUN_00552830` | `—` | `0x552830` | `0x156a74a` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x156a77a` | No | No |  |
| `thunk_FUN_01561900` | `—` | `0x43f720` | `0x156a79e` | No | Yes | FUN_01561900 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf92d` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156a6f0` | FUN_0156a6f0 | thunk_FUN_0156a6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
