# Function: `thunk_FUN_01464924`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146490c` |
| **Signature** | `undefined thunk_FUN_01464924(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01464924` @ `0x1464924` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x146490c\n0x146492b"]
    BB1["Block 1\n0x146492d\n0x1464952"]
    BB2["Block 2\n0x1464954\n0x1464999"]
    BB3["Block 3\n0x146499f\n0x14649a6"]
    BB4["Block 4\n0x14649c8\n0x14649ce"]
    BB5["Block 5\n0x14649a8\n0x14649c0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146490c | 0x146492b | 0 | 2 |
| 1 | 0x146492d | 0x1464952 | 1 | 2 |
| 2 | 0x1464954 | 0x1464999 | 1 | 1 |
| 3 | 0x146499f | 0x14649a6 | 3 | 2 |
| 4 | 0x14649c8 | 0x14649ce | 1 | 0 |
| 5 | 0x14649a8 | 0x14649c0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x718d2b75, 4) |
| call_arg | callee: (const, 0x90909090, 4) |
| call_arg | callee: (ram, 0x1472c0c, 8) |
| call_arg | callee: (ram, 0x42752c, 4) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01464924["thunk_FUN_01464924"]
    FUN_01463a5c_caller["FUN_01463a5c"]
    FUN_01463a5c_caller --> thunk_FUN_01464924
    FUN_014646ac_caller["FUN_014646ac"]
    FUN_014646ac_caller --> thunk_FUN_01464924
    None_callee[""]
    thunk_FUN_01464924 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_01464924 --->|"indirect"| None_callee
    FUN_01472c0c_callee["FUN_01472c0c"]
    thunk_FUN_01464924 -->|"call"| FUN_01472c0c_callee
    None_callee[""]
    thunk_FUN_01464924 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01463a5c` | `—` | `0x1463a5c` |
| `FUN_014646ac` | `—` | `0x14646ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x718d2b75, 4)` | `—` | `(const, 0x718d2b75, 4)` | `0x146494a` | Yes | No |  |
| `(const, 0x90909090, 4)` | `—` | `(const, 0x90909090, 4)` | `0x1464976` | Yes | No |  |
| `FUN_01472c0c` | `—` | `0x1472c0c` | `0x146497d` | No | No |  |
| `(ram, 0x42752c, 4)` | `—` | `(ram, 0x42752c, 4)` | `0x14649c0` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1463a8d` | FUN_01463a5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464718` | FUN_014646ac | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1464913` | thunk_FUN_01464924 | thunk_FUN_01464924 | — | UNCONDITIONAL_JUMP | No | Yes |
