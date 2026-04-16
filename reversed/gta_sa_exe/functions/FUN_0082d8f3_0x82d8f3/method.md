# Function: `FUN_0082d8f3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82d8f3` |
| **Signature** | `undefined FUN_0082d8f3(void)` |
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
    BB0["Block 0\n0x82d8f3\n0x82d8fe"]
    BB1["Block 1\n0x82d900\n0x82d900"]
    BB2["Block 2\n0x82d905\n0x82d90f"]
    BB3["Block 3\n0x82d923\n0x82d927"]
    BB4["Block 4\n0x82d913\n0x82d915"]
    BB5["Block 5\n0x82d917\n0x82d917"]
    BB6["Block 6\n0x82d918\n0x82d91f"]
    BB7["Block 7\n0x82d929\n0x82d941"]
    BB8["Block 8\n0x82d97b\n0x82d97d"]
    BB9["Block 9\n0x82d97f\n0x82d985"]
    BB10["Block 10\n0x82d951\n0x82d95e"]
    BB11["Block 11\n0x82d960\n0x82d96b"]
    BB12["Block 12\n0x82d9a4\n0x82d9aa"]
    BB13["Block 13\n0x82d96d\n0x82d976"]
    BB14["Block 14\n0x82d979\n0x82d979"]
    BB15["Block 15\n0x82d943\n0x82d9a3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB3
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82d8f3 | 0x82d8fe | 0 | 2 |
| 1 | 0x82d900 | 0x82d900 | 1 | 1 |
| 2 | 0x82d905 | 0x82d90f | 2 | 2 |
| 3 | 0x82d923 | 0x82d927 | 2 | 2 |
| 4 | 0x82d913 | 0x82d915 | 1 | 2 |
| 5 | 0x82d917 | 0x82d917 | 1 | 1 |
| 6 | 0x82d918 | 0x82d91f | 2 | 1 |
| 7 | 0x82d929 | 0x82d941 | 1 | 2 |
| 8 | 0x82d97b | 0x82d97d | 2 | 2 |
| 9 | 0x82d97f | 0x82d985 | 1 | 0 |
| 10 | 0x82d951 | 0x82d95e | 1 | 2 |
| 11 | 0x82d960 | 0x82d96b | 1 | 2 |
| 12 | 0x82d9a4 | 0x82d9aa | 1 | 0 |
| 13 | 0x82d96d | 0x82d976 | 1 | 1 |
| 14 | 0x82d979 | 0x82d979 | 2 | 1 |
| 15 | 0x82d943 | 0x82d9a3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 4 |
| `pcVar4` | local | 6 |
| `puVar1` | local | 4 |
| `pvVar3` | local | 1 |
| `sVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x833494, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x826590, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0082d8f3["FUN_0082d8f3"]
    entry_caller["entry"]
    entry_caller --> FUN_0082d8f3
    FUN_00833494_callee["FUN_00833494"]
    FUN_0082d8f3 -->|"call"| FUN_00833494_callee
    _strlen_callee["_strlen"]
    FUN_0082d8f3 -->|"call"| _strlen_callee
    _malloc_callee["_malloc"]
    FUN_0082d8f3 -->|"call"| _malloc_callee
    _strlen_callee["_strlen"]
    FUN_0082d8f3 -->|"call"| _strlen_callee
    _malloc_callee["_malloc"]
    FUN_0082d8f3 -->|"call"| _malloc_callee
    FUN_00826590_callee["FUN_00826590"]
    FUN_0082d8f3 -->|"call"| FUN_00826590_callee
    _free_callee["_free"]
    FUN_0082d8f3 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_0082d8f3 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `entry` | `—` | `0x824570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00833494` | `—` | `0x833494` | `0x82d900` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82d919` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x82d931` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82d952` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x82d961` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x82d96f` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x82d985` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x82d9aa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82469b` | entry | — | UNCONDITIONAL_CALL | Yes | Yes |
