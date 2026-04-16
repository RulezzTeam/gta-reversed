# Function: `thunk_FUN_0156c100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a150` |
| **Signature** | `undefined thunk_FUN_0156c100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156c100` @ `0x156c100` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x40a150\n0x156c107"]
    BB1["Block 1\n0x156c10d\n0x156c11f"]
    BB2["Block 2\n0x156c1f1\n0x156c20d"]
    BB3["Block 3\n0x156c213\n0x156c224"]
    BB4["Block 4\n0x156c226\n0x156c228"]
    BB5["Block 5\n0x156c22a\n0x156c22c"]
    BB6["Block 6\n0x156c22e\n0x156c231"]
    BB7["Block 7\n0x156c233\n0x156c25e"]
    BB8["Block 8\n0x156c261\n0x156c28c"]
    BB9["Block 9\n0x156c28f\n0x156c293"]
    BB10["Block 10\n0x156c295\n0x156c2b7"]
    BB11["Block 11\n0x156c2b8\n0x156c2b8"]
    BB12["Block 12\n0x156c125\n0x156c145"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a150 | 0x156c107 | 0 | 2 |
| 1 | 0x156c10d | 0x156c11f | 1 | 2 |
| 2 | 0x156c1f1 | 0x156c20d | 1 | 2 |
| 3 | 0x156c213 | 0x156c224 | 1 | 2 |
| 4 | 0x156c226 | 0x156c228 | 1 | 1 |
| 5 | 0x156c22a | 0x156c22c | 2 | 2 |
| 6 | 0x156c22e | 0x156c231 | 1 | 2 |
| 7 | 0x156c233 | 0x156c25e | 1 | 1 |
| 8 | 0x156c261 | 0x156c28c | 2 | 1 |
| 9 | 0x156c28f | 0x156c293 | 2 | 2 |
| 10 | 0x156c295 | 0x156c2b7 | 3 | 1 |
| 11 | 0x156c2b8 | 0x156c2b8 | 2 | 0 |
| 12 | 0x156c125 | 0x156c145 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156c100["thunk_FUN_0156c100"]
    FUN_0040b700_caller["FUN_0040b700"]
    FUN_0040b700_caller --> thunk_FUN_0156c100
    FUN_0040eb70_caller["FUN_0040eb70"]
    FUN_0040eb70_caller --> thunk_FUN_0156c100
    FUN_015638d0_caller["FUN_015638d0"]
    FUN_015638d0_caller --> thunk_FUN_0156c100
    FUN_0056e230_callee["FUN_0056e230"]
    thunk_FUN_0156c100 -->|"call"| FUN_0056e230_callee
    None_callee[""]
    thunk_FUN_0156c100 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156c100 -->|"call"| None_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_0156c100 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_0156c100 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_0156c100 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_0156c100 -->|"call"| FUN_00409c10_callee
    FUN_004087e0_callee["FUN_004087e0"]
    thunk_FUN_0156c100 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    thunk_FUN_0156c100 -->|"call"| FUN_004087e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040b700` | `—` | `0x40b700` |
| `FUN_0040eb70` | `—` | `0x40eb70` |
| `FUN_015638d0` | `—` | `0x15638d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e230` | `—` | `0x56e230` | `0x156c111` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156c13a` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156c13a` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x156c23b` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x156c259` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x156c269` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x156c287` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x156c29f` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x156c2ae` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40ed26` | FUN_0040eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15638db` | FUN_015638d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b706` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156c100` | FUN_0156c100 | thunk_FUN_0156c100 | — | UNCONDITIONAL_JUMP | No | Yes |
