# Function: `FUN_0082c3ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82c3ec` |
| **Signature** | `undefined FUN_0082c3ec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x82c3ec\n0x82c3fd"]
    BB1["Block 1\n0x82c3fd\n0x82c3fd"]
    BB2["Block 2\n0x82c44a\n0x82c451"]
    BB3["Block 3\n0x82c405\n0x82c414"]
    BB4["Block 4\n0x82c416\n0x82c423"]
    BB5["Block 5\n0x82c425\n0x82c433"]
    BB6["Block 6\n0x82c44c\n0x82c455"]
    BB7["Block 7\n0x82c435\n0x82c448"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82c3ec | 0x82c3fd | 0 | 1 |
| 1 | 0x82c3fd | 0x82c3fd | 2 | 2 |
| 2 | 0x82c44a | 0x82c451 | 1 | 0 |
| 3 | 0x82c405 | 0x82c414 | 1 | 2 |
| 4 | 0x82c416 | 0x82c423 | 1 | 2 |
| 5 | 0x82c425 | 0x82c433 | 1 | 2 |
| 6 | 0x82c44c | 0x82c455 | 3 | 0 |
| 7 | 0x82c435 | 0x82c448 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | local | 1 |
| `iVar1` | local | 1 |
| `lpMultiByteStr` | local | 1 |
| `lpWideCharStr` | local | 3 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858150, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x858150, 8) |
| call_arg | callee: (ram, 0x834fc2, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082c3ec["FUN_0082c3ec"]
    FUN_00834fc2_caller["FUN_00834fc2"]
    FUN_00834fc2_caller --> FUN_0082c3ec
    __getenv_lk_caller["__getenv_lk"]
    __getenv_lk_caller --> FUN_0082c3ec
    None_callee[""]
    FUN_0082c3ec -->|"call"| None_callee
    _malloc_callee["_malloc"]
    FUN_0082c3ec -->|"call"| _malloc_callee
    None_callee[""]
    FUN_0082c3ec -->|"call"| None_callee
    FUN_00834fc2_callee["FUN_00834fc2"]
    FUN_0082c3ec -->|"call"| FUN_00834fc2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00834fc2` | `—` | `0x834fc2` |
| `__getenv_lk` | `—` | `0x824046` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858150` | `—` | `0x858150` | `0x82c40e` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x82c417` | No | No |  |
| `0x858150` | `—` | `0x858150` | `0x82c42f` | No | No |  |
| `FUN_00834fc2` | `—` | `0x834fc2` | `0x82c43a` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c9ac30` | `0xc9ac30` | .data | 0 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x824068` | __getenv_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835024` | FUN_00834fc2 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
