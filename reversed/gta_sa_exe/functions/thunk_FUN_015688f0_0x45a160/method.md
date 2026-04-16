# Function: `thunk_FUN_015688f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45a160` |
| **Signature** | `undefined thunk_FUN_015688f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015688f0` @ `0x15688f0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x45a160\n0x15688f9"]
    BB1["Block 1\n0x15688fc\n0x1568900"]
    BB2["Block 2\n0x1568902\n0x1568907"]
    BB3["Block 3\n0x1568924\n0x156892e"]
    BB4["Block 4\n0x1568930\n0x1568932"]
    BB5["Block 5\n0x1568909\n0x156890a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45a160 | 0x15688f9 | 0 | 1 |
| 1 | 0x15688fc | 0x1568900 | 2 | 2 |
| 2 | 0x1568902 | 0x1568907 | 1 | 2 |
| 3 | 0x1568924 | 0x156892e | 2 | 2 |
| 4 | 0x1568930 | 0x1568932 | 1 | 0 |
| 5 | 0x1568909 | 0x156890a | 1 | 0 |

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
    thunk_FUN_015688f0["thunk_FUN_015688f0"]
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> thunk_FUN_015688f0
    _free_callee["_free"]
    thunk_FUN_015688f0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x72f430` | `0x156890a` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46867d` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15688f0` | FUN_015688f0 | thunk_FUN_015688f0 | — | UNCONDITIONAL_JUMP | No | Yes |
