# Function: `FUN_005b2cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b2cc0` |
| **Signature** | `undefined FUN_005b2cc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2cc0\n0x5b2ce0"]
    BB1["Block 1\n0x5b2ce6\n0x5b2cf0"]
    BB2["Block 2\n0x5b2cf6\n0x5b2cfb"]
    BB3["Block 3\n0x5b2d00\n0x5b2d2c"]
    BB4["Block 4\n0x5b2d37\n0x5b2d37"]
    BB5["Block 5\n0x5b2d2e\n0x5b2d35"]
    BB6["Block 6\n0x5b2d39\n0x5b2d44"]
    BB7["Block 7\n0x5b2d49\n0x5b2d49"]
    BB8["Block 8\n0x5b2d49\n0x5b2d49"]
    BB9["Block 9\n0x5b2d4b\n0x5b2dab"]
    BB10["Block 10\n0x5b2db5\n0x5b2dc3"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b2cc0 | 0x5b2ce0 | 0 | 2 |
| 1 | 0x5b2ce6 | 0x5b2cf0 | 1 | 2 |
| 2 | 0x5b2cf6 | 0x5b2cfb | 1 | 1 |
| 3 | 0x5b2d00 | 0x5b2d2c | 2 | 2 |
| 4 | 0x5b2d37 | 0x5b2d37 | 1 | 1 |
| 5 | 0x5b2d2e | 0x5b2d35 | 1 | 1 |
| 6 | 0x5b2d39 | 0x5b2d44 | 2 | 1 |
| 7 | 0x5b2d49 | 0x5b2d49 | 2 | 2 |
| 8 | 0x5b2d49 | 0x5b2d49 | 1 | 1 |
| 9 | 0x5b2d4b | 0x5b2dab | 1 | 2 |
| 10 | 0x5b2db5 | 0x5b2dc3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `puStack_8` | local | 7 |
| `puVar2` | local | 3 |
| `puVar5` | local | 3 |
| `puVar6` | local | 3 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40fc30, 8) |
| call_arg | callee: (ram, 0x40fb60, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000009f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c4bc0, 8) |
| call_arg | callee: (ram, 0x410820, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b2cc0["FUN_005b2cc0"]
    FUN_004113d0_caller["FUN_004113d0"]
    FUN_004113d0_caller --> FUN_005b2cc0
    FUN_0040fc30_callee["FUN_0040fc30"]
    FUN_005b2cc0 -->|"call"| FUN_0040fc30_callee
    thunk_FUN_0156c690_callee["thunk_FUN_0156c690"]
    FUN_005b2cc0 -->|"call"| thunk_FUN_0156c690_callee
    FUN_004c4bc0_callee["FUN_004c4bc0"]
    FUN_005b2cc0 -->|"call"| FUN_004c4bc0_callee
    thunk_FUN_0156a260_callee["thunk_FUN_0156a260"]
    FUN_005b2cc0 -->|"call"| thunk_FUN_0156a260_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004113d0` | `—` | `0x4113d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040fc30` | `—` | `0x40fc30` | `0x5b2d16` | No | No |  |
| `thunk_FUN_0156c690` | `—` | `0x40fb60` | `0x5b2d30` | No | Yes | FUN_0156c690 |
| `FUN_004c4bc0` | `—` | `0x4c4bc0` | `0x5b2d7e` | No | No |  |
| `thunk_FUN_0156a260` | `—` | `0x410820` | `0x5b2d98` | No | Yes | FUN_0156a260 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4113d9` | FUN_004113d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005b2cc0 | — | READ | Yes | Yes |
