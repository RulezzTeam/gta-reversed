# Function: `FUN_005fbd10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fbd10` |
| **Signature** | `undefined FUN_005fbd10(void)` |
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
    BB0["Block 0\n0x5fbd10\n0x5fbd26"]
    BB1["Block 1\n0x5fbd2c\n0x5fbd35"]
    BB2["Block 2\n0x5fbde9\n0x5fbdef"]
    BB3["Block 3\n0x5fbd3b\n0x5fbd47"]
    BB4["Block 4\n0x5fbd49\n0x5fbd52"]
    BB5["Block 5\n0x5fbd54\n0x5fbd59"]
    BB6["Block 6\n0x5fbd5b\n0x5fbd73"]
    BB7["Block 7\n0x5fbd75\n0x5fbd85"]
    BB8["Block 8\n0x5fbd87\n0x5fbd87"]
    BB9["Block 9\n0x5fbd8d\n0x5fbd96"]
    BB10["Block 10\n0x5fbdcc\n0x5fbde1"]
    BB11["Block 11\n0x5fbd98\n0x5fbd9b"]
    BB12["Block 12\n0x5fbdb6\n0x5fbdcb"]
    BB13["Block 13\n0x5fbd9d\n0x5fbda0"]
    BB14["Block 14\n0x5fbde2\n0x5fbde8"]
    BB15["Block 15\n0x5fbda2\n0x5fbdb5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fbd10 | 0x5fbd26 | 0 | 2 |
| 1 | 0x5fbd2c | 0x5fbd35 | 1 | 2 |
| 2 | 0x5fbde9 | 0x5fbdef | 2 | 0 |
| 3 | 0x5fbd3b | 0x5fbd47 | 1 | 2 |
| 4 | 0x5fbd49 | 0x5fbd52 | 1 | 2 |
| 5 | 0x5fbd54 | 0x5fbd59 | 1 | 2 |
| 6 | 0x5fbd5b | 0x5fbd73 | 1 | 2 |
| 7 | 0x5fbd75 | 0x5fbd85 | 1 | 2 |
| 8 | 0x5fbd87 | 0x5fbd87 | 1 | 1 |
| 9 | 0x5fbd8d | 0x5fbd96 | 6 | 2 |
| 10 | 0x5fbdcc | 0x5fbde1 | 1 | 0 |
| 11 | 0x5fbd98 | 0x5fbd9b | 1 | 2 |
| 12 | 0x5fbdb6 | 0x5fbdcb | 1 | 0 |
| 13 | 0x5fbd9d | 0x5fbda0 | 1 | 2 |
| 14 | 0x5fbde2 | 0x5fbde8 | 1 | 0 |
| 15 | 0x5fbda2 | 0x5fbdb5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `sVar1` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| call_arg | callee: (ram, 0x601bc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5faa50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fa130, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fb590, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fbd10["FUN_005fbd10"]
    FUN_005fc200_caller["FUN_005fc200"]
    FUN_005fc200_caller --> FUN_005fbd10
    None_callee[""]
    FUN_005fbd10 --->|"indirect"| None_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_005fbd10 -->|"call"| FUN_005df8f0_callee
    FUN_0073b1c0_callee["FUN_0073b1c0"]
    FUN_005fbd10 -->|"call"| FUN_0073b1c0_callee
    FUN_00601bc0_callee["FUN_00601bc0"]
    FUN_005fbd10 -->|"call"| FUN_00601bc0_callee
    FUN_005faa50_callee["FUN_005faa50"]
    FUN_005fbd10 -->|"call"| FUN_005faa50_callee
    FUN_005fa130_callee["FUN_005fa130"]
    FUN_005fbd10 -->|"call"| FUN_005fa130_callee
    FUN_005fb590_callee["FUN_005fb590"]
    FUN_005fbd10 -->|"call"| FUN_005fb590_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc200` | `—` | `0x5fc200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fbd1f` | Yes | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x5fbd4b` | No | No |  |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x5fbd6c` | No | No |  |
| `FUN_00601bc0` | `—` | `0x601bc0` | `0x5fbd7e` | No | No |  |
| `FUN_005faa50` | `—` | `0x5faa50` | `0x5fbda9` | No | No |  |
| `FUN_005fa130` | `—` | `0x5fa130` | `0x5fbdbf` | No | No |  |
| `FUN_005fb590` | `—` | `0x5fb590` | `0x5fbdd5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc2f4` | FUN_005fc200 | — | UNCONDITIONAL_CALL | Yes | Yes |
