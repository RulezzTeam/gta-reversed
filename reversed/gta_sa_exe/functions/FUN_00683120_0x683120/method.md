# Function: `FUN_00683120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x683120` |
| **Signature** | `undefined FUN_00683120(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x683120\n0x683153"]
    BB1["Block 1\n0x683160\n0x683160"]
    BB2["Block 2\n0x683155\n0x68315e"]
    BB3["Block 3\n0x683162\n0x683181"]
    BB4["Block 4\n0x68319c\n0x68319c"]
    BB5["Block 5\n0x683183\n0x68319a"]
    BB6["Block 6\n0x68319e\n0x6831b1"]
    BB7["Block 7\n0x6831e2\n0x6831f8"]
    BB8["Block 8\n0x6831fa\n0x68320f"]
    BB9["Block 9\n0x6831b3\n0x6831c9"]
    BB10["Block 10\n0x683211\n0x683211"]
    BB11["Block 11\n0x6831cb\n0x6831e0"]
    BB12["Block 12\n0x683213\n0x683232"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x683120 | 0x683153 | 0 | 2 |
| 1 | 0x683160 | 0x683160 | 1 | 1 |
| 2 | 0x683155 | 0x68315e | 1 | 1 |
| 3 | 0x683162 | 0x683181 | 2 | 2 |
| 4 | 0x68319c | 0x68319c | 1 | 1 |
| 5 | 0x683183 | 0x68319a | 1 | 1 |
| 6 | 0x68319e | 0x6831b1 | 2 | 2 |
| 7 | 0x6831e2 | 0x6831f8 | 1 | 2 |
| 8 | 0x6831fa | 0x68320f | 1 | 1 |
| 9 | 0x6831b3 | 0x6831c9 | 1 | 2 |
| 10 | 0x683211 | 0x683211 | 2 | 1 |
| 11 | 0x6831cb | 0x6831e0 | 1 | 1 |
| 12 | 0x683213 | 0x683232 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 15 |
| `pvStack_c` | local | 15 |
| `uStack_4` | local | 18 |
| `uVar2` | local | 3 |
| `uVar3` | local | 7 |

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
| call_arg | callee: (ram, 0x61a8b0, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00683120["FUN_00683120"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00683120 -->|"call"| FUN_0061a5a0_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_00683120 -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00683120 -->|"call"| FUN_0061a5a0_callee
    FUN_0066b890_callee["FUN_0066b890"]
    FUN_00683120 -->|"call"| FUN_0066b890_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00683120 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00683120 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a8b0_callee["FUN_0061a8b0"]
    FUN_00683120 -->|"call"| FUN_0061a8b0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00683120 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a8b0_callee["FUN_0061a8b0"]
    FUN_00683120 -->|"call"| FUN_0061a8b0_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00683120 -->|"call"| FUN_00632d10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68313d` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x683157` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68316b` | No | No |  |
| `FUN_0066b890` | `—` | `0x66b890` | `0x683195` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x6831a5` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6831b3` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x6831db` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6831e2` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x68320a` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x68321a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870834` | — | — | DATA | No | Yes |
