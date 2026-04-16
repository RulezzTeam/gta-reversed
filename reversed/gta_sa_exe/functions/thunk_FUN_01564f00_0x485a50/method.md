# Function: `thunk_FUN_01564f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x485a50` |
| **Signature** | `undefined thunk_FUN_01564f00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01564f00` @ `0x1564f00` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x485a50\n0x1564f0b"]
    BB1["Block 1\n0x1564f11\n0x1564f18"]
    BB2["Block 2\n0x1564f1e\n0x1564f2c"]
    BB3["Block 3\n0x1564f32\n0x1564f4c"]
    BB4["Block 4\n0x1564f4e\n0x1564f68"]
    BB5["Block 5\n0x1564f6a\n0x1564f6e"]
    BB6["Block 6\n0x1564f70\n0x1564f70"]
    BB7["Block 7\n0x1564f74\n0x1564f79"]
    BB8["Block 8\n0x1564f7b\n0x1564f7b"]
    BB9["Block 9\n0x1564f7f\n0x1564fab"]
    BB10["Block 10\n0x1564fcd\n0x1564fce"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x485a50 | 0x1564f0b | 0 | 2 |
| 1 | 0x1564f11 | 0x1564f18 | 1 | 2 |
| 2 | 0x1564f1e | 0x1564f2c | 1 | 2 |
| 3 | 0x1564f32 | 0x1564f4c | 1 | 2 |
| 4 | 0x1564f4e | 0x1564f68 | 1 | 2 |
| 5 | 0x1564f6a | 0x1564f6e | 2 | 2 |
| 6 | 0x1564f70 | 0x1564f70 | 1 | 1 |
| 7 | 0x1564f74 | 0x1564f79 | 2 | 2 |
| 8 | 0x1564f7b | 0x1564f7b | 1 | 1 |
| 9 | 0x1564f7f | 0x1564fab | 2 | 0 |
| 10 | 0x1564fcd | 0x1564fce | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e550, 8) |
| call_arg | callee: (ram, 0x56e560, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01564f00["thunk_FUN_01564f00"]
    FUN_00469f00_caller["FUN_00469f00"]
    FUN_00469f00_caller --> thunk_FUN_01564f00
    FUN_0056e550_callee["FUN_0056e550"]
    thunk_FUN_01564f00 -->|"call"| FUN_0056e550_callee
    FUN_0056e560_callee["FUN_0056e560"]
    thunk_FUN_01564f00 -->|"call"| FUN_0056e560_callee
    None_callee[""]
    thunk_FUN_01564f00 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01564f00 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00469f00` | `—` | `0x469f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e550` | `—` | `0x56e550` | `0x1564f45` | No | No |  |
| `FUN_0056e560` | `—` | `0x56e560` | `0x1564f61` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1564fa0` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1564fa0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x469f5b` | FUN_00469f00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1564f00` | FUN_01564f00 | thunk_FUN_01564f00 | — | UNCONDITIONAL_JUMP | No | Yes |
