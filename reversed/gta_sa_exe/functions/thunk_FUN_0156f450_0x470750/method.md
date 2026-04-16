# Function: `thunk_FUN_0156f450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x470750` |
| **Signature** | `undefined thunk_FUN_0156f450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156f450` @ `0x156f450` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x470750\n0x156f489"]
    BB1["Block 1\n0x156f48f\n0x156f498"]
    BB2["Block 2\n0x156f49b\n0x156f4a2"]
    BB3["Block 3\n0x156f4a4\n0x156f4ad"]
    BB4["Block 4\n0x156f4af\n0x156f4af"]
    BB5["Block 5\n0x156f4b2\n0x156f4c2"]
    BB6["Block 6\n0x156f4c4\n0x156f4d1"]
    BB7["Block 7\n0x156f4d3\n0x156f4d3"]
    BB8["Block 8\n0x156f4d6\n0x156f4fb"]
    BB9["Block 9\n0x156f4ff\n0x156f504"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x470750 | 0x156f489 | 0 | 2 |
| 1 | 0x156f48f | 0x156f498 | 2 | 1 |
| 2 | 0x156f49b | 0x156f4a2 | 2 | 2 |
| 3 | 0x156f4a4 | 0x156f4ad | 1 | 2 |
| 4 | 0x156f4af | 0x156f4af | 1 | 1 |
| 5 | 0x156f4b2 | 0x156f4c2 | 2 | 2 |
| 6 | 0x156f4c4 | 0x156f4d1 | 1 | 2 |
| 7 | 0x156f4d3 | 0x156f4d3 | 2 | 1 |
| 8 | 0x156f4d6 | 0x156f4fb | 2 | 2 |
| 9 | 0x156f4ff | 0x156f504 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar4` | local | 10 |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 3 |
| `pcVar5` | local | 9 |
| `pcVar6` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156f450["thunk_FUN_0156f450"]
    FUN_00468d5d_caller["FUN_00468d5d"]
    FUN_00468d5d_caller --> thunk_FUN_0156f450
    __stricmp_callee["__stricmp"]
    thunk_FUN_0156f450 -->|"call"| __stricmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468d5d` | `—` | `0x468d5d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stricmp` | `—` | `0x8229b6` | `0x156f4b8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468f97` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156f450` | FUN_0156f450 | thunk_FUN_0156f450 | — | UNCONDITIONAL_JUMP | No | Yes |
