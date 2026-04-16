# Function: `thunk_FUN_0156c5f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405b60` |
| **Signature** | `undefined thunk_FUN_0156c5f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156c5f0` @ `0x156c5f0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x405b60\n0x156c603"]
    BB1["Block 1\n0x156c609\n0x156c610"]
    BB2["Block 2\n0x156c605\n0x156c607"]
    BB3["Block 3\n0x156c612\n0x156c617"]
    BB4["Block 4\n0x156c619\n0x156c625"]
    BB5["Block 5\n0x156c628\n0x156c62f"]
    BB6["Block 6\n0x156c635\n0x156c63c"]
    BB7["Block 7\n0x156c631\n0x156c633"]
    BB8["Block 8\n0x156c63e\n0x156c657"]
    BB9["Block 9\n0x156c65d\n0x156c662"]
    BB10["Block 10\n0x156c659\n0x156c65b"]
    BB11["Block 11\n0x156c664\n0x156c689"]
    BB12["Block 12\n0x156c68b\n0x156c68b"]
    BB13["Block 13\n0x156c68e\n0x156c68e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405b60 | 0x156c603 | 0 | 2 |
| 1 | 0x156c609 | 0x156c610 | 1 | 1 |
| 2 | 0x156c605 | 0x156c607 | 1 | 1 |
| 3 | 0x156c612 | 0x156c617 | 2 | 2 |
| 4 | 0x156c619 | 0x156c625 | 1 | 1 |
| 5 | 0x156c628 | 0x156c62f | 2 | 2 |
| 6 | 0x156c635 | 0x156c63c | 1 | 1 |
| 7 | 0x156c631 | 0x156c633 | 1 | 1 |
| 8 | 0x156c63e | 0x156c657 | 2 | 2 |
| 9 | 0x156c65d | 0x156c662 | 1 | 1 |
| 10 | 0x156c659 | 0x156c65b | 1 | 1 |
| 11 | 0x156c664 | 0x156c689 | 2 | 2 |
| 12 | 0x156c68b | 0x156c68b | 1 | 1 |
| 13 | 0x156c68e | 0x156c68e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 10 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x404b20, 8) |
| call_arg | callee: (ram, 0x552a40, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156c5f0["thunk_FUN_0156c5f0"]
    FUN_015610b0_caller["FUN_015610b0"]
    FUN_015610b0_caller --> thunk_FUN_0156c5f0
    FUN_00404b20_callee["FUN_00404b20"]
    thunk_FUN_0156c5f0 -->|"call"| FUN_00404b20_callee
    FUN_00552a40_callee["FUN_00552a40"]
    thunk_FUN_0156c5f0 -->|"call"| FUN_00552a40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_015610b0` | `—` | `0x15610b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00404b20` | `—` | `0x404b20` | `0x156c61a` | No | No |  |
| `FUN_00552a40` | `—` | `0x552a40` | `0x156c645` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_008e3fb0` | `0x8e3fb0` | .data | 9 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x15610d8` | FUN_015610b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156c5f0` | FUN_0156c5f0 | thunk_FUN_0156c5f0 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 4 | 0 |
