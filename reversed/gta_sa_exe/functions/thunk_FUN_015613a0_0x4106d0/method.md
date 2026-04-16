# Function: `thunk_FUN_015613a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4106d0` |
| **Signature** | `undefined thunk_FUN_015613a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015613a0` @ `0x15613a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4106d0\n0x15613b2"]
    BB1["Block 1\n0x15613b8\n0x15613bf"]
    BB2["Block 2\n0x15613b4\n0x15613b6"]
    BB3["Block 3\n0x15613c1\n0x15613ca"]
    BB4["Block 4\n0x15613dd\n0x15613e7"]
    BB5["Block 5\n0x15613cc\n0x15613db"]
    BB6["Block 6\n0x15613ec\n0x15613f1"]
    BB7["Block 7\n0x15613fa\n0x15613fd"]
    BB8["Block 8\n0x15613f3\n0x15613f9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4106d0 | 0x15613b2 | 0 | 2 |
| 1 | 0x15613b8 | 0x15613bf | 1 | 1 |
| 2 | 0x15613b4 | 0x15613b6 | 1 | 1 |
| 3 | 0x15613c1 | 0x15613ca | 2 | 2 |
| 4 | 0x15613dd | 0x15613e7 | 1 | 1 |
| 5 | 0x15613cc | 0x15613db | 1 | 1 |
| 6 | 0x15613ec | 0x15613f1 | 2 | 2 |
| 7 | 0x15613fa | 0x15613fd | 1 | 0 |
| 8 | 0x15613f3 | 0x15613f9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b5000, 8) |
| call_arg | callee: (ram, 0x538440, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015613a0["thunk_FUN_015613a0"]
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> thunk_FUN_015613a0
    FUN_005b5000_callee["FUN_005b5000"]
    thunk_FUN_015613a0 -->|"call"| FUN_005b5000_callee
    FUN_00538440_callee["FUN_00538440"]
    thunk_FUN_015613a0 -->|"call"| FUN_00538440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005b5000` | `—` | `0x5b5000` | `0x15613d6` | No | No |  |
| `FUN_00538440` | `—` | `0x538440` | `0x15613e7` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00965560` | `0x965560` | .data | 9 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40c989` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15613a0` | FUN_015613a0 | thunk_FUN_015613a0 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
