# Function: `thunk_FUN_0156e770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x459400` |
| **Signature** | `undefined thunk_FUN_0156e770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156e770` @ `0x156e770` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x459400\n0x156e779"]
    BB1["Block 1\n0x156e77c\n0x156e780"]
    BB2["Block 2\n0x156e79d\n0x156e7a7"]
    BB3["Block 3\n0x156e7a9\n0x156e7ab"]
    BB4["Block 4\n0x156e782\n0x156e783"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x459400 | 0x156e779 | 0 | 1 |
| 1 | 0x156e77c | 0x156e780 | 2 | 2 |
| 2 | 0x156e79d | 0x156e7a7 | 1 | 2 |
| 3 | 0x156e7a9 | 0x156e7ab | 1 | 0 |
| 4 | 0x156e782 | 0x156e783 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156e770["thunk_FUN_0156e770"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> thunk_FUN_0156e770
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> thunk_FUN_0156e770
    _free_callee["_free"]
    thunk_FUN_0156e770 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |
| `FUN_0053c550` | `—` | `0x53c550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x72f430` | `0x156e783` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c55c` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c949` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156e770` | FUN_0156e770 | thunk_FUN_0156e770 | — | UNCONDITIONAL_JUMP | No | Yes |
