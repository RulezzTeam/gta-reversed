# Function: `thunk_FUN_01564140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4590f0` |
| **Signature** | `undefined thunk_FUN_01564140(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01564140` @ `0x1564140` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4590f0\n0x156414a"]
    BB1["Block 1\n0x1564150\n0x1564159"]
    BB2["Block 2\n0x156415f\n0x1564162"]
    BB3["Block 3\n0x1564168\n0x156416b"]
    BB4["Block 4\n0x1564171\n0x1564178"]
    BB5["Block 5\n0x156417a\n0x1564184"]
    BB6["Block 6\n0x1564186\n0x156418f"]
    BB7["Block 7\n0x1564191\n0x156419c"]
    BB8["Block 8\n0x156419e\n0x15641e5"]
    BB9["Block 9\n0x15641f2\n0x15641f3"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4590f0 | 0x156414a | 0 | 2 |
| 1 | 0x1564150 | 0x1564159 | 1 | 2 |
| 2 | 0x156415f | 0x1564162 | 1 | 2 |
| 3 | 0x1564168 | 0x156416b | 1 | 2 |
| 4 | 0x1564171 | 0x1564178 | 1 | 2 |
| 5 | 0x156417a | 0x1564184 | 1 | 2 |
| 6 | 0x1564186 | 0x156418f | 2 | 2 |
| 7 | 0x1564191 | 0x156419c | 1 | 2 |
| 8 | 0x156419e | 0x15641e5 | 1 | 0 |
| 9 | 0x15641f2 | 0x15641f3 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56d2b0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01564140["thunk_FUN_01564140"]
    FUN_00630600_caller["FUN_00630600"]
    FUN_00630600_caller --> thunk_FUN_01564140
    FUN_0056d2b0_callee["FUN_0056d2b0"]
    thunk_FUN_01564140 -->|"call"| FUN_0056d2b0_callee
    None_callee[""]
    thunk_FUN_01564140 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01564140 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00630600` | `—` | `0x630600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056d2b0` | `—` | `0x56d2b0` | `0x1564143` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x15641da` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x15641da` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63075c` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1564140` | FUN_01564140 | thunk_FUN_01564140 | — | UNCONDITIONAL_JUMP | No | Yes |
