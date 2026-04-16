# Function: `FUN_005fb2d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb2d0` |
| **Signature** | `undefined FUN_005fb2d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb2d0\n0x5fb2e3"]
    BB1["Block 1\n0x5fb384\n0x5fb38a"]
    BB2["Block 2\n0x5fb2e9\n0x5fb30e"]
    BB3["Block 3\n0x5fb310\n0x5fb337"]
    BB4["Block 4\n0x5fb339\n0x5fb33b"]
    BB5["Block 5\n0x5fb33d\n0x5fb348"]
    BB6["Block 6\n0x5fb351\n0x5fb358"]
    BB7["Block 7\n0x5fb373\n0x5fb38a"]
    BB8["Block 8\n0x5fb35a\n0x5fb35b"]
    BB9["Block 9\n0x5fb35d\n0x5fb372"]
    BB10["Block 10\n0x5fb384\n0x5fb38a"]
    BB11["Block 11\n0x5fb34a\n0x5fb350"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb2d0 | 0x5fb2e3 | 0 | 2 |
| 1 | 0x5fb384 | 0x5fb38a | 1 | 0 |
| 2 | 0x5fb2e9 | 0x5fb30e | 1 | 2 |
| 3 | 0x5fb310 | 0x5fb337 | 1 | 2 |
| 4 | 0x5fb339 | 0x5fb33b | 1 | 2 |
| 5 | 0x5fb33d | 0x5fb348 | 1 | 2 |
| 6 | 0x5fb351 | 0x5fb358 | 1 | 2 |
| 7 | 0x5fb373 | 0x5fb38a | 1 | 0 |
| 8 | 0x5fb35a | 0x5fb35b | 1 | 2 |
| 9 | 0x5fb35d | 0x5fb372 | 1 | 0 |
| 10 | 0x5fb384 | 0x5fb38a | 1 | 0 |
| 11 | 0x5fb34a | 0x5fb350 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `iVar2` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `sVar1` | local | 1 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5f6a10, 8) |
| call_arg | callee: (ram, 0x5f6a10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fa550, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fa290, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fb2d0["FUN_005fb2d0"]
    FUN_005fc200_caller["FUN_005fc200"]
    FUN_005fc200_caller --> FUN_005fb2d0
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005fb2d0 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005fb2d0 -->|"call"| FUN_0056e210_callee
    FUN_005f6a10_callee["FUN_005f6a10"]
    FUN_005fb2d0 -->|"call"| FUN_005f6a10_callee
    FUN_005f6a10_callee["FUN_005f6a10"]
    FUN_005fb2d0 -->|"call"| FUN_005f6a10_callee
    FUN_005fa550_callee["FUN_005fa550"]
    FUN_005fb2d0 -->|"call"| FUN_005fa550_callee
    FUN_005fa290_callee["FUN_005fa290"]
    FUN_005fb2d0 -->|"call"| FUN_005fa290_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc200` | `—` | `0x5fc200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5fb2eb` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5fb312` | No | No |  |
| `FUN_005f6a10` | `—` | `0x5f6a10` | `0x5fb330` | No | No |  |
| `FUN_005f6a10` | `—` | `0x5f6a10` | `0x5fb341` | No | No |  |
| `FUN_005fa550` | `—` | `0x5fa550` | `0x5fb364` | No | No |  |
| `FUN_005fa290` | `—` | `0x5fa290` | `0x5fb37a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc2a0` | FUN_005fc200 | — | UNCONDITIONAL_CALL | Yes | Yes |
