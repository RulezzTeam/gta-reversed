# Function: `thunk_FUN_015631c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43f0a0` |
| **Signature** | `undefined thunk_FUN_015631c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015631c0` @ `0x15631c0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x43f0a0\n0x15631cb"]
    BB1["Block 1\n0x15631cd\n0x15631d4"]
    BB2["Block 2\n0x15631e0\n0x15631ed"]
    BB3["Block 3\n0x15631ef\n0x15631f3"]
    BB4["Block 4\n0x15631f5\n0x15631f9"]
    BB5["Block 5\n0x15631fb\n0x1563200"]
    BB6["Block 6\n0x1563202\n0x1563212"]
    BB7["Block 7\n0x1563214\n0x1563221"]
    BB8["Block 8\n0x1563227\n0x156322c"]
    BB9["Block 9\n0x1563223\n0x1563225"]
    BB10["Block 10\n0x156322e\n0x1563236"]
    BB11["Block 11\n0x1563238\n0x1563238"]
    BB12["Block 12\n0x156323b\n0x156323f"]
    BB13["Block 13\n0x1563243\n0x1563245"]
    BB14["Block 14\n0x1563249\n0x156324a"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43f0a0 | 0x15631cb | 0 | 2 |
| 1 | 0x15631cd | 0x15631d4 | 1 | 1 |
| 2 | 0x15631e0 | 0x15631ed | 2 | 2 |
| 3 | 0x15631ef | 0x15631f3 | 1 | 2 |
| 4 | 0x15631f5 | 0x15631f9 | 1 | 2 |
| 5 | 0x15631fb | 0x1563200 | 1 | 2 |
| 6 | 0x1563202 | 0x1563212 | 1 | 2 |
| 7 | 0x1563214 | 0x1563221 | 1 | 2 |
| 8 | 0x1563227 | 0x156322c | 1 | 1 |
| 9 | 0x1563223 | 0x1563225 | 1 | 1 |
| 10 | 0x156322e | 0x1563236 | 2 | 2 |
| 11 | 0x1563238 | 0x1563238 | 1 | 1 |
| 12 | 0x156323b | 0x156323f | 2 | 1 |
| 13 | 0x1563243 | 0x1563245 | 6 | 2 |
| 14 | 0x1563249 | 0x156324a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `iVar3` | local | 3 |
| `iVar4` | local | 1 |
| `iVar5` | local | 3 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43efd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015631c0["thunk_FUN_015631c0"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> thunk_FUN_015631c0
    FUN_0043efd0_callee["FUN_0043efd0"]
    thunk_FUN_015631c0 -->|"call"| FUN_0043efd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0043efd0` | `—` | `0x43efd0` | `0x1563207` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_0096a7d8` | `0x96a7d8` | .data | 19 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ba1b7` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15631c0` | FUN_015631c0 | thunk_FUN_015631c0 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
