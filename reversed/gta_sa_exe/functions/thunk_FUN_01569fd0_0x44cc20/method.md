# Function: `thunk_FUN_01569fd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44cc20` |
| **Signature** | `undefined thunk_FUN_01569fd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01569fd0` @ `0x1569fd0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x44cc20\n0x1569fdb"]
    BB1["Block 1\n0x1569fe1\n0x1569ff0"]
    BB2["Block 2\n0x1569ff2\n0x156a059"]
    BB3["Block 3\n0x156a060\n0x156a075"]
    BB4["Block 4\n0x156a077\n0x156a080"]
    BB5["Block 5\n0x156a082\n0x156a09a"]
    BB6["Block 6\n0x156a09c\n0x156a09f"]
    BB7["Block 7\n0x156a0a5\n0x156a0af"]
    BB8["Block 8\n0x156a0c8\n0x156a0d4"]
    BB9["Block 9\n0x156a0b1\n0x156a0b4"]
    BB10["Block 10\n0x156a0b6\n0x156a0c6"]
    BB11["Block 11\n0x156a0d7\n0x156a0db"]
    BB12["Block 12\n0x156a0e2\n0x156a0f1"]
    BB13["Block 13\n0x156a0f6\n0x156a0f8"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44cc20 | 0x1569fdb | 0 | 2 |
| 1 | 0x1569fe1 | 0x1569ff0 | 1 | 2 |
| 2 | 0x1569ff2 | 0x156a059 | 1 | 1 |
| 3 | 0x156a060 | 0x156a075 | 2 | 1 |
| 4 | 0x156a077 | 0x156a080 | 2 | 2 |
| 5 | 0x156a082 | 0x156a09a | 1 | 2 |
| 6 | 0x156a09c | 0x156a09f | 1 | 1 |
| 7 | 0x156a0a5 | 0x156a0af | 2 | 2 |
| 8 | 0x156a0c8 | 0x156a0d4 | 1 | 1 |
| 9 | 0x156a0b1 | 0x156a0b4 | 1 | 2 |
| 10 | 0x156a0b6 | 0x156a0c6 | 1 | 1 |
| 11 | 0x156a0d7 | 0x156a0db | 3 | 1 |
| 12 | 0x156a0e2 | 0x156a0f1 | 2 | 2 |
| 13 | 0x156a0f6 | 0x156a0f8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `iStack_4` | local | 3 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar5` | local | 3 |
| `piVar6` | local | 3 |
| `uVar1` | local | 1 |
| `uVar3` | local | 2 |
| `uVar4` | local | 5 |
| `unaff_ESI` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000f0, 4) |
| global_write | addr: (unique, 0x100000f4, 4) |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| global_write | addr: (unique, 0x10000104, 4) |
| global_write | addr: (unique, 0x10000108, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000138, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01569fd0["thunk_FUN_01569fd0"]
    FUN_0053e230_caller["FUN_0053e230"]
    FUN_0053e230_caller --> thunk_FUN_01569fd0
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_01569fd0 -->|"call"| FUN_00cb73e0_callee
    None_callee[""]
    thunk_FUN_01569fd0 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01569fd0 -->|"call"| None_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    thunk_FUN_01569fd0 -->|"call"| FUN_00821bb5_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    thunk_FUN_01569fd0 -->|"call"| FUN_00821bb5_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    thunk_FUN_01569fd0 -->|"call"| FUN_00821bb5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e230` | `—` | `0x53e230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x156a010` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156a049` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156a049` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x156a04d` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x156a0be` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x156a0cf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e50e` | FUN_0053e230 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1569fd0` | FUN_01569fd0 | thunk_FUN_01569fd0 | — | UNCONDITIONAL_JUMP | No | Yes |
