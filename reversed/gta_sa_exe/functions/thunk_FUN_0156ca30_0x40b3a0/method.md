# Function: `thunk_FUN_0156ca30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40b3a0` |
| **Signature** | `undefined thunk_FUN_0156ca30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156ca30` @ `0x156ca30` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x40b3a0\n0x156ca3d"]
    BB1["Block 1\n0x156ca94\n0x156ca98"]
    BB2["Block 2\n0x156ca9a\n0x156cabb"]
    BB3["Block 3\n0x156cac1\n0x156caca"]
    BB4["Block 4\n0x156cacc\n0x156cad7"]
    BB5["Block 5\n0x156ca40\n0x156ca44"]
    BB6["Block 6\n0x156ca46\n0x156ca51"]
    BB7["Block 7\n0x156ca53\n0x156ca82"]
    BB8["Block 8\n0x156ca87\n0x156ca90"]
    BB9["Block 9\n0x156ca92\n0x156ca93"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40b3a0 | 0x156ca3d | 0 | 2 |
| 1 | 0x156ca94 | 0x156ca98 | 2 | 2 |
| 2 | 0x156ca9a | 0x156cabb | 1 | 1 |
| 3 | 0x156cac1 | 0x156caca | 2 | 2 |
| 4 | 0x156cacc | 0x156cad7 | 1 | 0 |
| 5 | 0x156ca40 | 0x156ca44 | 2 | 2 |
| 6 | 0x156ca46 | 0x156ca51 | 1 | 2 |
| 7 | 0x156ca53 | 0x156ca82 | 1 | 1 |
| 8 | 0x156ca87 | 0x156ca90 | 3 | 2 |
| 9 | 0x156ca92 | 0x156ca93 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `piVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x610150, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156ca30["thunk_FUN_0156ca30"]
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> thunk_FUN_0156ca30
    FUN_00618e90_caller["FUN_00618e90"]
    FUN_00618e90_caller --> thunk_FUN_0156ca30
    FUN_00610150_callee["FUN_00610150"]
    thunk_FUN_0156ca30 -->|"call"| FUN_00610150_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_0156ca30 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_0156ca30 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_0156ca30 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_0156ca30 -->|"call"| FUN_00409c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |
| `FUN_00618e90` | `—` | `0x618e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00610150` | `—` | `0x610150` | `0x156ca47` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x156ca56` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x156ca6e` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x156ca9b` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x156cab3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53be6c` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618f21` | FUN_00618e90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156ca30` | FUN_0156ca30 | thunk_FUN_0156ca30 | — | UNCONDITIONAL_JUMP | No | Yes |
