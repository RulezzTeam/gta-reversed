# Function: `FUN_004e4270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e4270` |
| **Signature** | `undefined FUN_004e4270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x4e4270\n0x4e4280"]
    BB1["Block 1\n0x4e4289\n0x4e42a3"]
    BB2["Block 2\n0x4e42aa\n0x4e42aa"]
    BB3["Block 3\n0x4e42a5\n0x4e42a8"]
    BB4["Block 4\n0x4e42ad\n0x4e42cd"]
    BB5["Block 5\n0x4e42cf\n0x4e42de"]
    BB6["Block 6\n0x4e42e7\n0x4e42f6"]
    BB7["Block 7\n0x4e42f8\n0x4e4307"]
    BB8["Block 8\n0x4e4309\n0x4e4318"]
    BB9["Block 9\n0x4e431a\n0x4e4329"]
    BB10["Block 10\n0x4e432b\n0x4e433a"]
    BB11["Block 11\n0x4e433c\n0x4e434b"]
    BB12["Block 12\n0x4e434d\n0x4e435c"]
    BB13["Block 13\n0x4e435e\n0x4e436d"]
    BB14["Block 14\n0x4e4373\n0x4e4382"]
    BB15["Block 15\n0x4e4388\n0x4e4397"]
    BB16["Block 16\n0x4e439d\n0x4e43ac"]
    BB17["Block 17\n0x4e43b2\n0x4e43c1"]
    BB18["Block 18\n0x4e43c7\n0x4e43d6"]
    BB19["Block 19\n0x4e43dc\n0x4e43f2"]
    BB20["Block 20\n0x4e42e0\n0x4e42e6"]
    BB21["Block 21\n0x4e4282\n0x4e4288"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e4270 | 0x4e4280 | 0 | 2 |
| 1 | 0x4e4289 | 0x4e42a3 | 1 | 2 |
| 2 | 0x4e42aa | 0x4e42aa | 1 | 1 |
| 3 | 0x4e42a5 | 0x4e42a8 | 1 | 1 |
| 4 | 0x4e42ad | 0x4e42cd | 2 | 2 |
| 5 | 0x4e42cf | 0x4e42de | 1 | 2 |
| 6 | 0x4e42e7 | 0x4e42f6 | 1 | 2 |
| 7 | 0x4e42f8 | 0x4e4307 | 1 | 2 |
| 8 | 0x4e4309 | 0x4e4318 | 1 | 2 |
| 9 | 0x4e431a | 0x4e4329 | 1 | 2 |
| 10 | 0x4e432b | 0x4e433a | 1 | 2 |
| 11 | 0x4e433c | 0x4e434b | 1 | 2 |
| 12 | 0x4e434d | 0x4e435c | 1 | 2 |
| 13 | 0x4e435e | 0x4e436d | 1 | 2 |
| 14 | 0x4e4373 | 0x4e4382 | 1 | 2 |
| 15 | 0x4e4388 | 0x4e4397 | 1 | 2 |
| 16 | 0x4e439d | 0x4e43ac | 1 | 2 |
| 17 | 0x4e43b2 | 0x4e43c1 | 1 | 2 |
| 18 | 0x4e43c7 | 0x4e43d6 | 1 | 2 |
| 19 | 0x4e43dc | 0x4e43f2 | 1 | 0 |
| 20 | 0x4e42e0 | 0x4e42e6 | 14 | 0 |
| 21 | 0x4e4282 | 0x4e4288 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 17 |
| `puVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x441b70, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e4270["FUN_004e4270"]
    FUN_004e53b0_caller["FUN_004e53b0"]
    FUN_004e53b0_caller --> FUN_004e4270
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004e4270 -->|"call"| FUN_0056e210_callee
    FUN_00441b70_callee["FUN_00441b70"]
    FUN_004e4270 -->|"call"| FUN_00441b70_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004e4270 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004e4270 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004e4270 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004e4270 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004e4270 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004e4270 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004e4270 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004e4270 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004e4270 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004e4270 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004e4270 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004e4270 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004e4270 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004e4270 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004e4270 -->|"call"| FUN_0053cf30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e53b0` | `—` | `0x4e53b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4e4276` | No | No |  |
| `FUN_00441b70` | `—` | `0x441b70` | `0x4e42c2` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4e42d4` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4e42ec` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4e42fd` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4e430e` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4e431f` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4e4330` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4e4341` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4e4352` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4e4363` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4e4378` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4e438d` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4e43a2` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4e43b7` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4e43cc` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4e43e1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e54d3` | FUN_004e53b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
