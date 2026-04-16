# Function: `thunk_FUN_0156db40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x454be0` |
| **Signature** | `undefined thunk_FUN_0156db40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156db40` @ `0x156db40` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x454be0\n0x156db67"]
    BB1["Block 1\n0x156db69\n0x156db6c"]
    BB2["Block 2\n0x156db6e\n0x156db71"]
    BB3["Block 3\n0x156db73\n0x156db76"]
    BB4["Block 4\n0x156db78\n0x156db7d"]
    BB5["Block 5\n0x156db82\n0x156db86"]
    BB6["Block 6\n0x156dbc7\n0x156dbd3"]
    BB7["Block 7\n0x156db91\n0x156dbb3"]
    BB8["Block 8\n0x156dbd6\n0x156dbd8"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x454be0 | 0x156db67 | 0 | 2 |
| 1 | 0x156db69 | 0x156db6c | 1 | 2 |
| 2 | 0x156db6e | 0x156db71 | 1 | 2 |
| 3 | 0x156db73 | 0x156db76 | 1 | 2 |
| 4 | 0x156db78 | 0x156db7d | 3 | 2 |
| 5 | 0x156db82 | 0x156db86 | 1 | 2 |
| 6 | 0x156dbc7 | 0x156dbd3 | 1 | 1 |
| 7 | 0x156db91 | 0x156dbb3 | 2 | 0 |
| 8 | 0x156dbd6 | 0x156dbd8 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x454ae0, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156db40["thunk_FUN_0156db40"]
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> thunk_FUN_0156db40
    thunk_FUN_00401527_callee["thunk_FUN_00401527"]
    thunk_FUN_0156db40 -->|"call"| thunk_FUN_00401527_callee
    FUN_00743c60_callee["FUN_00743c60"]
    thunk_FUN_0156db40 -->|"call"| FUN_00743c60_callee
    None_callee[""]
    thunk_FUN_0156db40 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156db40 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00457410` | `—` | `0x457410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00401527` | `—` | `0x454ae0` | `0x156db4c` | No | Yes | FUN_00401527 |
| `FUN_00743c60` | `—` | `0x743c60` | `0x156db56` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156dba8` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156dba8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x457fb6` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457b02` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156db40` | FUN_0156db40 | thunk_FUN_0156db40 | — | UNCONDITIONAL_JUMP | No | Yes |
