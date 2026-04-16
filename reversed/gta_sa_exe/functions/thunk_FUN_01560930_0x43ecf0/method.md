# Function: `thunk_FUN_01560930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43ecf0` |
| **Signature** | `undefined thunk_FUN_01560930(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01560930` @ `0x1560930` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x43ecf0\n0x156095d"]
    BB1["Block 1\n0x15609aa\n0x15609b9"]
    BB2["Block 2\n0x1560966\n0x156096a"]
    BB3["Block 3\n0x156099f\n0x15609a9"]
    BB4["Block 4\n0x156096c\n0x1560974"]
    BB5["Block 5\n0x1560976\n0x1560978"]
    BB6["Block 6\n0x156097a\n0x1560992"]
    BB7["Block 7\n0x1560998\n0x156099d"]
    BB8["Block 8\n0x156099f\n0x15609a9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43ecf0 | 0x156095d | 0 | 2 |
| 1 | 0x15609aa | 0x15609b9 | 1 | 0 |
| 2 | 0x1560966 | 0x156096a | 2 | 2 |
| 3 | 0x156099f | 0x15609a9 | 1 | 0 |
| 4 | 0x156096c | 0x1560974 | 1 | 2 |
| 5 | 0x1560976 | 0x1560978 | 1 | 2 |
| 6 | 0x156097a | 0x1560992 | 1 | 1 |
| 7 | 0x1560998 | 0x156099d | 3 | 2 |
| 8 | 0x156099f | 0x15609a9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 1 |
| `iVar4` | local | 6 |
| `piVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x554c60, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01560930["thunk_FUN_01560930"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> thunk_FUN_01560930
    FUN_00554c60_callee["FUN_00554c60"]
    thunk_FUN_01560930 -->|"call"| FUN_00554c60_callee
    FUN_0056e210_callee["FUN_0056e210"]
    thunk_FUN_01560930 -->|"call"| FUN_0056e210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00554c60` | `—` | `0x554c60` | `0x1560940` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x1560949` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4405e8` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1560930` | FUN_01560930 | thunk_FUN_01560930 | — | UNCONDITIONAL_JUMP | No | Yes |
