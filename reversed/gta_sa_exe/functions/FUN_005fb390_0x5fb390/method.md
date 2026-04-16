# Function: `FUN_005fb390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb390` |
| **Signature** | `undefined FUN_005fb390(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb390\n0x5fb3a3"]
    BB1["Block 1\n0x5fb437\n0x5fb43d"]
    BB2["Block 2\n0x5fb3a9\n0x5fb3af"]
    BB3["Block 3\n0x5fb3b2\n0x5fb3b4"]
    BB4["Block 4\n0x5fb469\n0x5fb46f"]
    BB5["Block 5\n0x5fb3ba\n0x5fb3c1"]
    BB6["Block 6\n0x5fb3c3\n0x5fb3c6"]
    BB7["Block 7\n0x5fb3cc\n0x5fb3ed"]
    BB8["Block 8\n0x5fb3ef\n0x5fb416"]
    BB9["Block 9\n0x5fb418\n0x5fb41f"]
    BB10["Block 10\n0x5fb43e\n0x5fb468"]
    BB11["Block 11\n0x5fb421\n0x5fb424"]
    BB12["Block 12\n0x5fb426\n0x5fb43d"]
    BB13["Block 13\n0x5fb437\n0x5fb43d"]
    BB14["Block 14\n0x5fb469\n0x5fb46f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB13
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb390 | 0x5fb3a3 | 0 | 2 |
| 1 | 0x5fb437 | 0x5fb43d | 1 | 0 |
| 2 | 0x5fb3a9 | 0x5fb3af | 1 | 1 |
| 3 | 0x5fb3b2 | 0x5fb3b4 | 2 | 2 |
| 4 | 0x5fb469 | 0x5fb46f | 1 | 0 |
| 5 | 0x5fb3ba | 0x5fb3c1 | 1 | 2 |
| 6 | 0x5fb3c3 | 0x5fb3c6 | 1 | 2 |
| 7 | 0x5fb3cc | 0x5fb3ed | 1 | 2 |
| 8 | 0x5fb3ef | 0x5fb416 | 1 | 2 |
| 9 | 0x5fb418 | 0x5fb41f | 1 | 2 |
| 10 | 0x5fb43e | 0x5fb468 | 1 | 0 |
| 11 | 0x5fb421 | 0x5fb424 | 1 | 2 |
| 12 | 0x5fb426 | 0x5fb43d | 1 | 0 |
| 13 | 0x5fb437 | 0x5fb43d | 1 | 0 |
| 14 | 0x5fb469 | 0x5fb46f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar6` | local | 3 |
| `sVar1` | local | 1 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined * |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5f6a10, 8) |
| call_arg | callee: (ram, 0x5fa020, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x5f9bd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fb390["FUN_005fb390"]
    FUN_005fc200_caller["FUN_005fc200"]
    FUN_005fc200_caller --> FUN_005fb390
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005fb390 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005fb390 -->|"call"| FUN_0056e210_callee
    FUN_005f6a10_callee["FUN_005f6a10"]
    FUN_005fb390 -->|"call"| FUN_005f6a10_callee
    FUN_005fa020_callee["FUN_005fa020"]
    FUN_005fb390 -->|"call"| FUN_005fa020_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_005fb390 -->|"call"| FUN_00407180_callee
    FUN_005f9bd0_callee["FUN_005f9bd0"]
    FUN_005fb390 -->|"call"| FUN_005f9bd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc200` | `—` | `0x5fc200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5fb3ce` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5fb3f1` | No | No |  |
| `FUN_005f6a10` | `—` | `0x5f6a10` | `0x5fb40f` | No | No |  |
| `FUN_005fa020` | `—` | `0x5fa020` | `0x5fb42d` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x5fb448` | No | No |  |
| `FUN_005f9bd0` | `—` | `0x5f9bd0` | `0x5fb45a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc2df` | FUN_005fc200 | — | UNCONDITIONAL_CALL | Yes | Yes |
