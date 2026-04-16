# Function: `FUN_00568ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x568ad0` |
| **Signature** | `undefined FUN_00568ad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x568ad0\n0x568ae5"]
    BB1["Block 1\n0x568ae7\n0x568af6"]
    BB2["Block 2\n0x568afc\n0x568b07"]
    BB3["Block 3\n0x568b09\n0x568b18"]
    BB4["Block 4\n0x568b21\n0x568b27"]
    BB5["Block 5\n0x568b29\n0x568b3b"]
    BB6["Block 6\n0x568b3d\n0x568b43"]
    BB7["Block 7\n0x568b45\n0x568b5a"]
    BB8["Block 8\n0x568b5c\n0x568b62"]
    BB9["Block 9\n0x568b64\n0x568b76"]
    BB10["Block 10\n0x568b78\n0x568b7e"]
    BB11["Block 11\n0x568b1a\n0x568b20"]
    BB12["Block 12\n0x568af8\n0x568afb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x568ad0 | 0x568ae5 | 0 | 2 |
| 1 | 0x568ae7 | 0x568af6 | 1 | 2 |
| 2 | 0x568afc | 0x568b07 | 2 | 2 |
| 3 | 0x568b09 | 0x568b18 | 1 | 2 |
| 4 | 0x568b21 | 0x568b27 | 2 | 2 |
| 5 | 0x568b29 | 0x568b3b | 1 | 2 |
| 6 | 0x568b3d | 0x568b43 | 2 | 2 |
| 7 | 0x568b45 | 0x568b5a | 1 | 2 |
| 8 | 0x568b5c | 0x568b62 | 2 | 2 |
| 9 | 0x568b64 | 0x568b76 | 1 | 2 |
| 10 | 0x568b78 | 0x568b7e | 2 | 0 |
| 11 | 0x568b1a | 0x568b20 | 4 | 0 |
| 12 | 0x568af8 | 0x568afb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_AL` | local | 1 |
| `extraout_AL_00` | local | 1 |
| `extraout_AL_01` | local | 1 |
| `extraout_AL_02` | local | 1 |
| `extraout_var` | local | 1 |
| `extraout_var_00` | local | 1 |
| `extraout_var_01` | local | 1 |
| `extraout_var_02` | local | 1 |
| `iVar1` | local | 3 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uVar2` | local | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_5 | char |
| parameter | param_4 | char |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_9 | undefined4 |
| parameter | param_8 | char |
| parameter | param_7 | char |
| parameter | param_6 | char |
| parameter | param_10 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x564970, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x564970, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x564970, 8) |
| call_arg | callee: (ram, 0x564970, 8) |
| call_arg | callee: (ram, 0x564970, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00568ad0["FUN_00568ad0"]
    FUN_0056a490_caller["FUN_0056a490"]
    FUN_0056a490_caller --> FUN_00568ad0
    FUN_00564970_callee["FUN_00564970"]
    FUN_00568ad0 -->|"call"| FUN_00564970_callee
    FUN_00564970_callee["FUN_00564970"]
    FUN_00568ad0 -->|"call"| FUN_00564970_callee
    FUN_00564970_callee["FUN_00564970"]
    FUN_00568ad0 -->|"call"| FUN_00564970_callee
    FUN_00564970_callee["FUN_00564970"]
    FUN_00568ad0 -->|"call"| FUN_00564970_callee
    FUN_00564970_callee["FUN_00564970"]
    FUN_00568ad0 -->|"call"| FUN_00564970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056a490` | `—` | `0x56a490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00564970` | `—` | `0x564970` | `0x568aec` | No | No |  |
| `FUN_00564970` | `—` | `0x564970` | `0x568b0e` | No | No |  |
| `FUN_00564970` | `—` | `0x564970` | `0x568b31` | No | No |  |
| `FUN_00564970` | `—` | `0x564970` | `0x568b50` | No | No |  |
| `FUN_00564970` | `—` | `0x564970` | `0x568b6c` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56a5b8` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a68d` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a76e` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a867` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a948` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56aacb` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ab6b` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56acab` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ad99` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ae9d` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56af7c` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b0eb` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b18b` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b2cb` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b3b9` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b4bd` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b59c` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
