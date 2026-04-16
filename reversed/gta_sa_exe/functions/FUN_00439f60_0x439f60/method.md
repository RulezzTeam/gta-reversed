# Function: `FUN_00439f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x439f60` |
| **Signature** | `undefined FUN_00439f60(void)` |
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
    BB0["Block 0\n0x439f60\n0x439f75"]
    BB1["Block 1\n0x43a09f\n0x43a0a2"]
    BB2["Block 2\n0x439f7b\n0x43a044"]
    BB3["Block 3\n0x43a046\n0x43a058"]
    BB4["Block 4\n0x43a05b\n0x43a062"]
    BB5["Block 5\n0x43a064\n0x43a064"]
    BB6["Block 6\n0x43a069\n0x43a070"]
    BB7["Block 7\n0x43a072\n0x43a072"]
    BB8["Block 8\n0x43a079\n0x43a080"]
    BB9["Block 9\n0x43a082\n0x43a082"]
    BB10["Block 10\n0x43a089\n0x43a090"]
    BB11["Block 11\n0x43a092\n0x43a092"]
    BB12["Block 12\n0x43a097\n0x43a09a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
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
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x439f60 | 0x439f75 | 0 | 2 |
| 1 | 0x43a09f | 0x43a0a2 | 1 | 0 |
| 2 | 0x439f7b | 0x43a044 | 1 | 2 |
| 3 | 0x43a046 | 0x43a058 | 1 | 1 |
| 4 | 0x43a05b | 0x43a062 | 2 | 2 |
| 5 | 0x43a064 | 0x43a064 | 1 | 1 |
| 6 | 0x43a069 | 0x43a070 | 2 | 2 |
| 7 | 0x43a072 | 0x43a072 | 1 | 1 |
| 8 | 0x43a079 | 0x43a080 | 2 | 2 |
| 9 | 0x43a082 | 0x43a082 | 1 | 1 |
| 10 | 0x43a089 | 0x43a090 | 2 | 2 |
| 11 | 0x43a092 | 0x43a092 | 1 | 1 |
| 12 | 0x43a097 | 0x43a09a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `uStack_10` | local | 17 |
| `uStack_14` | local | 17 |
| `uStack_18` | local | 17 |
| `uStack_1c` | local | 17 |
| `uStack_20` | local | 17 |
| `uStack_4` | local | 17 |
| `uStack_8` | local | 17 |
| `uStack_c` | local | 17 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40bda0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5a8080, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5a8080, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5a8080, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5a82c0, 8) |
| call_arg | callee: (ram, 0x439230, 8) |
| call_arg | callee: (ram, 0x439720, 8) |
| call_arg | callee: (ram, 0x40afa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00439f60["FUN_00439f60"]
    FUN_00439a10_caller["FUN_00439a10"]
    FUN_00439a10_caller --> FUN_00439f60
    thunk_FUN_015703e0_callee["thunk_FUN_015703e0"]
    FUN_00439f60 -->|"call"| thunk_FUN_015703e0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00439f60 -->|"call"| FUN_0056e210_callee
    FUN_005a8080_callee["FUN_005a8080"]
    FUN_00439f60 -->|"call"| FUN_005a8080_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00439f60 -->|"call"| FUN_0056e210_callee
    FUN_005a8080_callee["FUN_005a8080"]
    FUN_00439f60 -->|"call"| FUN_005a8080_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00439f60 -->|"call"| FUN_0056e210_callee
    FUN_005a8080_callee["FUN_005a8080"]
    FUN_00439f60 -->|"call"| FUN_005a8080_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00439f60 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00439f60 -->|"call"| FUN_0056e210_callee
    FUN_005a82c0_callee["FUN_005a82c0"]
    FUN_00439f60 -->|"call"| FUN_005a82c0_callee
    thunk_FUN_00439236_callee["thunk_FUN_00439236"]
    FUN_00439f60 -->|"call"| thunk_FUN_00439236_callee
    FUN_00439720_callee["FUN_00439720"]
    FUN_00439f60 -->|"call"| FUN_00439720_callee
    FUN_0040afa0_callee["FUN_0040afa0"]
    FUN_00439f60 -->|"call"| FUN_0040afa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00439a10` | `—` | `0x439a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015703e0` | `—` | `0x40bda0` | `0x439fc0` | No | Yes | FUN_015703e0 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x439fc7` | No | No |  |
| `FUN_005a8080` | `—` | `0x5a8080` | `0x439fe4` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x439feb` | No | No |  |
| `FUN_005a8080` | `—` | `0x5a8080` | `0x43a008` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43a00f` | No | No |  |
| `FUN_005a8080` | `—` | `0x5a8080` | `0x43a02c` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43a033` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43a04a` | No | No |  |
| `FUN_005a82c0` | `—` | `0x5a82c0` | `0x43a053` | No | No |  |
| `thunk_FUN_00439236` | `—` | `0x439230` | `0x43a064` | No | Yes | FUN_00439236 |
| `FUN_00439720` | `—` | `0x439720` | `0x43a092` | No | No |  |
| `FUN_0040afa0` | `—` | `0x40afa0` | `0x43a09a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x439eeb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439a74` | FUN_00439a10 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x96917b` | — | FUN_00439f60 | — | READ | Yes | Yes |
