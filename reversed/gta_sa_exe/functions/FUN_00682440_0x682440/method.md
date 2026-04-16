# Function: `FUN_00682440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x682440` |
| **Signature** | `undefined FUN_00682440(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x682440\n0x682473"]
    BB1["Block 1\n0x682480\n0x682480"]
    BB2["Block 2\n0x682475\n0x68247e"]
    BB3["Block 3\n0x682482\n0x682490"]
    BB4["Block 4\n0x682506\n0x68251c"]
    BB5["Block 5\n0x682537\n0x682537"]
    BB6["Block 6\n0x68251e\n0x682535"]
    BB7["Block 7\n0x682539\n0x68255d"]
    BB8["Block 8\n0x68255f\n0x682574"]
    BB9["Block 9\n0x682492\n0x6824a8"]
    BB10["Block 10\n0x6824c3\n0x6824c3"]
    BB11["Block 11\n0x6824aa\n0x6824c1"]
    BB12["Block 12\n0x6824c5\n0x6824e9"]
    BB13["Block 13\n0x682576\n0x682576"]
    BB14["Block 14\n0x6824ef\n0x682504"]
    BB15["Block 15\n0x682578\n0x682597"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x682440 | 0x682473 | 0 | 2 |
| 1 | 0x682480 | 0x682480 | 1 | 1 |
| 2 | 0x682475 | 0x68247e | 1 | 1 |
| 3 | 0x682482 | 0x682490 | 2 | 2 |
| 4 | 0x682506 | 0x68251c | 1 | 2 |
| 5 | 0x682537 | 0x682537 | 1 | 1 |
| 6 | 0x68251e | 0x682535 | 1 | 1 |
| 7 | 0x682539 | 0x68255d | 2 | 2 |
| 8 | 0x68255f | 0x682574 | 1 | 1 |
| 9 | 0x682492 | 0x6824a8 | 1 | 2 |
| 10 | 0x6824c3 | 0x6824c3 | 1 | 1 |
| 11 | 0x6824aa | 0x6824c1 | 1 | 1 |
| 12 | 0x6824c5 | 0x6824e9 | 2 | 2 |
| 13 | 0x682576 | 0x682576 | 2 | 1 |
| 14 | 0x6824ef | 0x682504 | 1 | 1 |
| 15 | 0x682578 | 0x682597 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 19 |
| `pvStack_c` | local | 19 |
| `uStack_4` | local | 23 |
| `uVar2` | local | 3 |
| `uVar3` | local | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66b890, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a8b0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66b890, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a8b0, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00682440["FUN_00682440"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00682440 -->|"call"| FUN_0061a5a0_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_00682440 -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00682440 -->|"call"| FUN_0061a5a0_callee
    FUN_0066b890_callee["FUN_0066b890"]
    FUN_00682440 -->|"call"| FUN_0066b890_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00682440 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00682440 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a8b0_callee["FUN_0061a8b0"]
    FUN_00682440 -->|"call"| FUN_0061a8b0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00682440 -->|"call"| FUN_0061a5a0_callee
    FUN_0066b890_callee["FUN_0066b890"]
    FUN_00682440 -->|"call"| FUN_0066b890_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00682440 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00682440 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a8b0_callee["FUN_0061a8b0"]
    FUN_00682440 -->|"call"| FUN_0061a8b0_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00682440 -->|"call"| FUN_00632d10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68245d` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x682477` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x682492` | No | No |  |
| `FUN_0066b890` | `—` | `0x66b890` | `0x6824bc` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x6824cc` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6824d3` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x6824ff` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x682506` | No | No |  |
| `FUN_0066b890` | `—` | `0x66b890` | `0x682530` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x682540` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x682547` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x68256f` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x68257f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870788` | — | — | DATA | No | Yes |
