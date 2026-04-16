# Function: `FUN_006eb710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6eb710` |
| **Signature** | `undefined FUN_006eb710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x6eb710\n0x6eb717"]
    BB1["Block 1\n0x6eb71d\n0x6eb72c"]
    BB2["Block 2\n0x6eb72e\n0x6eb72e"]
    BB3["Block 3\n0x6eb733\n0x6eb758"]
    BB4["Block 4\n0x6eb75a\n0x6eb75a"]
    BB5["Block 5\n0x6eb75c\n0x6eb763"]
    BB6["Block 6\n0x6eb775\n0x6eb786"]
    BB7["Block 7\n0x6eb78c\n0x6eb78c"]
    BB8["Block 8\n0x6eb788\n0x6eb78a"]
    BB9["Block 9\n0x6eb765\n0x6eb773"]
    BB10["Block 10\n0x6eb794\n0x6eb7ad"]
    BB11["Block 11\n0x6eb7af\n0x6eb7af"]
    BB12["Block 12\n0x6eb7b1\n0x6eb7b8"]
    BB13["Block 13\n0x6eb7cf\n0x6eb7e0"]
    BB14["Block 14\n0x6eb7f1\n0x6eb7fb"]
    BB15["Block 15\n0x6eb7e2\n0x6eb7ec"]
    BB16["Block 16\n0x6eb7ba\n0x6eb7ca"]
    BB17["Block 17\n0x6eab50\n0x6eab5f"]
    BB18["Block 18\n0x6eab66\n0x6eab66"]
    BB19["Block 19\n0x6eab61\n0x6eab64"]
    BB20["Block 20\n0x6eab69\n0x6eab80"]
    BB21["Block 21\n0x6eab82\n0x6eab94"]
    BB22["Block 22\n0x6eab9a\n0x6eab9c"]
    BB23["Block 23\n0x6eb800\n0x6eb800"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB23
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6eb710 | 0x6eb717 | 0 | 2 |
| 1 | 0x6eb71d | 0x6eb72c | 1 | 2 |
| 2 | 0x6eb72e | 0x6eb72e | 1 | 1 |
| 3 | 0x6eb733 | 0x6eb758 | 2 | 2 |
| 4 | 0x6eb75a | 0x6eb75a | 1 | 1 |
| 5 | 0x6eb75c | 0x6eb763 | 2 | 2 |
| 6 | 0x6eb775 | 0x6eb786 | 1 | 2 |
| 7 | 0x6eb78c | 0x6eb78c | 1 | 1 |
| 8 | 0x6eb788 | 0x6eb78a | 1 | 1 |
| 9 | 0x6eb765 | 0x6eb773 | 1 | 1 |
| 10 | 0x6eb794 | 0x6eb7ad | 3 | 2 |
| 11 | 0x6eb7af | 0x6eb7af | 1 | 1 |
| 12 | 0x6eb7b1 | 0x6eb7b8 | 2 | 2 |
| 13 | 0x6eb7cf | 0x6eb7e0 | 1 | 2 |
| 14 | 0x6eb7f1 | 0x6eb7fb | 1 | 1 |
| 15 | 0x6eb7e2 | 0x6eb7ec | 1 | 1 |
| 16 | 0x6eb7ba | 0x6eb7ca | 1 | 1 |
| 17 | 0x6eab50 | 0x6eab5f | 3 | 2 |
| 18 | 0x6eab66 | 0x6eab66 | 1 | 1 |
| 19 | 0x6eab61 | 0x6eab64 | 1 | 1 |
| 20 | 0x6eab69 | 0x6eab80 | 2 | 2 |
| 21 | 0x6eab82 | 0x6eab94 | 1 | 1 |
| 22 | 0x6eab9a | 0x6eab9c | 2 | 0 |
| 23 | 0x6eb800 | 0x6eb800 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `fVar1` | local | 1 |
| `fVar2` | local | 6 |
| `fVar3` | local | 2 |
| `iVar5` | local | 1 |
| `puVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x53c4b0, 8) |
| call_arg | callee: (ram, 0x6e6d10, 8) |
| call_arg | callee: (ram, 0x6e9d70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006eb710["FUN_006eb710"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_006eb710
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006eb710 -->|"call"| FUN_0056e210_callee
    FUN_0053c4b0_callee["FUN_0053c4b0"]
    FUN_006eb710 -->|"call"| FUN_0053c4b0_callee
    FUN_006e6d10_callee["FUN_006e6d10"]
    FUN_006eb710 -->|"call"| FUN_006e6d10_callee
    thunk_FUN_00406b2a_callee["thunk_FUN_00406b2a"]
    FUN_006eb710 -->|"call"| thunk_FUN_00406b2a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6eab52` | No | No |  |
| `FUN_0053c4b0` | `—` | `0x53c4b0` | `0x6eb710` | No | No |  |
| `FUN_006e6d10` | `—` | `0x6e6d10` | `0x6eb71d` | No | No |  |
| `thunk_FUN_00406b2a` | `—` | `0x6e9d70` | `0x6eb72e` | No | Yes | FUN_00406b2a |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c23a` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x53c4b0` | FUN_0053c4b0 | FUN_006eb710 | — | UNCONDITIONAL_CALL | No | Yes |
