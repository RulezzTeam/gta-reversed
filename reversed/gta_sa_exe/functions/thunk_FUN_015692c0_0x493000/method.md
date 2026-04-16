# Function: `thunk_FUN_015692c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x493000` |
| **Signature** | `undefined thunk_FUN_015692c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015692c0` @ `0x15692c0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x493000\n0x15692ce"]
    BB1["Block 1\n0x15692d0\n0x15692d0"]
    BB2["Block 2\n0x15692d2\n0x15692d7"]
    BB3["Block 3\n0x15692d9\n0x15692e5"]
    BB4["Block 4\n0x15692e7\n0x1569390"]
    BB5["Block 5\n0x1569392\n0x1569393"]
    BB6["Block 6\n0x1569398\n0x15693a8"]
    BB7["Block 7\n0x15693aa\n0x15693ab"]
    BB8["Block 8\n0x15693b0\n0x15693b8"]
    BB9["Block 9\n0x15693ba\n0x15693bb"]
    BB10["Block 10\n0x15693c0\n0x15693ce"]
    BB11["Block 11\n0x15693d0\n0x15693d1"]
    BB12["Block 12\n0x15693d6\n0x15693e6"]
    BB13["Block 13\n0x15693e8\n0x15693e9"]
    BB14["Block 14\n0x15693ee\n0x15693ff"]
    BB15["Block 15\n0x1569401\n0x1569402"]
    BB16["Block 16\n0x1569407\n0x156941e"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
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
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x493000 | 0x15692ce | 0 | 2 |
| 1 | 0x15692d0 | 0x15692d0 | 1 | 1 |
| 2 | 0x15692d2 | 0x15692d7 | 2 | 2 |
| 3 | 0x15692d9 | 0x15692e5 | 1 | 2 |
| 4 | 0x15692e7 | 0x1569390 | 3 | 2 |
| 5 | 0x1569392 | 0x1569393 | 1 | 1 |
| 6 | 0x1569398 | 0x15693a8 | 2 | 2 |
| 7 | 0x15693aa | 0x15693ab | 1 | 1 |
| 8 | 0x15693b0 | 0x15693b8 | 2 | 2 |
| 9 | 0x15693ba | 0x15693bb | 1 | 1 |
| 10 | 0x15693c0 | 0x15693ce | 2 | 2 |
| 11 | 0x15693d0 | 0x15693d1 | 1 | 1 |
| 12 | 0x15693d6 | 0x15693e6 | 2 | 2 |
| 13 | 0x15693e8 | 0x15693e9 | 1 | 1 |
| 14 | 0x15693ee | 0x15693ff | 2 | 2 |
| 15 | 0x1569401 | 0x1569402 | 1 | 1 |
| 16 | 0x1569407 | 0x156941e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 4 |
| `iVar5` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pcVar1` | local | 1 |
| `piVar2` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | int |
| parameter | param_9 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015692c0["thunk_FUN_015692c0"]
    FUN_00571a00_callee["FUN_00571a00"]
    thunk_FUN_015692c0 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    thunk_FUN_015692c0 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    thunk_FUN_015692c0 -->|"call"| FUN_00571b70_callee
    FUN_00571a00_callee["FUN_00571a00"]
    thunk_FUN_015692c0 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    thunk_FUN_015692c0 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    thunk_FUN_015692c0 -->|"call"| FUN_00571a00_callee
    FUN_00483720_callee["FUN_00483720"]
    thunk_FUN_015692c0 -->|"call"| FUN_00483720_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x1569393` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x15693ab` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x15693bb` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x15693d1` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x15693e9` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x1569402` | No | No |  |
| `FUN_00483720` | `—` | `0x483720` | `0x1569413` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4974cd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497a58` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15692c0` | FUN_015692c0 | thunk_FUN_015692c0 | — | UNCONDITIONAL_JUMP | No | Yes |
