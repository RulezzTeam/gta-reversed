# Function: `FUN_006fadf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fadf0` |
| **Signature** | `undefined FUN_006fadf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6fadf0\n0x6fae0f"]
    BB1["Block 1\n0x6fae11\n0x6fae1d"]
    BB2["Block 2\n0x6fae25\n0x6fae4c"]
    BB3["Block 3\n0x6fae4e\n0x6fae4e"]
    BB4["Block 4\n0x6fae51\n0x6fae59"]
    BB5["Block 5\n0x6fae5b\n0x6fae5b"]
    BB6["Block 6\n0x6fae5e\n0x6fae6a"]
    BB7["Block 7\n0x6fae6c\n0x6fae6c"]
    BB8["Block 8\n0x6fae6f\n0x6fae75"]
    BB9["Block 9\n0x6fae83\n0x6fae93"]
    BB10["Block 10\n0x6fae77\n0x6fae81"]
    BB11["Block 11\n0x6fae99\n0x6fae9f"]
    BB12["Block 12\n0x6faea4\n0x6faea9"]
    BB13["Block 13\n0x6faeab\n0x6faead"]
    BB14["Block 14\n0x6faeb2\n0x6faebb"]
    BB15["Block 15\n0x6faebd\n0x6faebe"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fadf0 | 0x6fae0f | 0 | 2 |
| 1 | 0x6fae11 | 0x6fae1d | 1 | 1 |
| 2 | 0x6fae25 | 0x6fae4c | 2 | 2 |
| 3 | 0x6fae4e | 0x6fae4e | 1 | 1 |
| 4 | 0x6fae51 | 0x6fae59 | 2 | 2 |
| 5 | 0x6fae5b | 0x6fae5b | 1 | 1 |
| 6 | 0x6fae5e | 0x6fae6a | 2 | 2 |
| 7 | 0x6fae6c | 0x6fae6c | 1 | 1 |
| 8 | 0x6fae6f | 0x6fae75 | 2 | 2 |
| 9 | 0x6fae83 | 0x6fae93 | 1 | 1 |
| 10 | 0x6fae77 | 0x6fae81 | 1 | 1 |
| 11 | 0x6fae99 | 0x6fae9f | 2 | 1 |
| 12 | 0x6faea4 | 0x6faea9 | 2 | 2 |
| 13 | 0x6faeab | 0x6faead | 1 | 1 |
| 14 | 0x6faeb2 | 0x6faebb | 2 | 2 |
| 15 | 0x6faebd | 0x6faebe | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `puVar3` | local | 3 |
| `uVar2` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50ae90, 8) |
| call_arg | callee: (ram, 0x6fabf0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006fadf0["FUN_006fadf0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_006fadf0
    FUN_0050ae90_callee["FUN_0050ae90"]
    FUN_006fadf0 -->|"call"| FUN_0050ae90_callee
    FUN_006fabf0_callee["FUN_006fabf0"]
    FUN_006fadf0 -->|"call"| FUN_006fabf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050ae90` | `—` | `0x50ae90` | `0x6fae63` | No | No |  |
| `FUN_006fabf0` | `—` | `0x6fabf0` | `0x6faead` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c13b` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb5c` | — | FUN_006fadf0 | — | READ | Yes | Yes |
