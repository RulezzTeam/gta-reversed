# Function: `FUN_00599bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x599bb0` |
| **Signature** | `undefined FUN_00599bb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x599bb0\n0x599bc0"]
    BB1["Block 1\n0x599bc2\n0x599bc5"]
    BB2["Block 2\n0x599bc7\n0x599bd0"]
    BB3["Block 3\n0x599c09\n0x599c84"]
    BB4["Block 4\n0x599c8a\n0x599c8c"]
    BB5["Block 5\n0x599c92\n0x599cc4"]
    BB6["Block 6\n0x599cd0\n0x599cf8"]
    BB7["Block 7\n0x599cfa\n0x599d26"]
    BB8["Block 8\n0x599d29\n0x599d5b"]
    BB9["Block 9\n0x599d60\n0x599d88"]
    BB10["Block 10\n0x599d8a\n0x599db6"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x599bb0 | 0x599bc0 | 0 | 2 |
| 1 | 0x599bc2 | 0x599bc5 | 1 | 2 |
| 2 | 0x599bc7 | 0x599bd0 | 1 | 0 |
| 3 | 0x599c09 | 0x599c84 | 2 | 2 |
| 4 | 0x599c8a | 0x599c8c | 1 | 2 |
| 5 | 0x599c92 | 0x599cc4 | 1 | 2 |
| 6 | 0x599cd0 | 0x599cf8 | 2 | 2 |
| 7 | 0x599cfa | 0x599d26 | 2 | 0 |
| 8 | 0x599d29 | 0x599d5b | 2 | 2 |
| 9 | 0x599d60 | 0x599d88 | 2 | 2 |
| 10 | 0x599d8a | 0x599db6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar5` | local | 9 |
| `iVar6` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 15 |
| `param_2` | param | 15 |
| `param_3` | param | 15 |
| `param_4` | param | 15 |
| `param_5` | param | 15 |
| `uVar2` | local | 2 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x408080, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x592aa0, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00599bb0["FUN_00599bb0"]
    FUN_00599dc0_caller["FUN_00599dc0"]
    FUN_00599dc0_caller --> FUN_00599bb0
    FUN_00408080_callee["FUN_00408080"]
    FUN_00599bb0 -->|"call"| FUN_00408080_callee
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_00599bb0 -->|"call"| FUN_005911e0_callee
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_00599bb0 -->|"call"| FUN_005911e0_callee
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_00599bb0 -->|"call"| FUN_005911e0_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_00599bb0 -->|"call"| FUN_00592aa0_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_00599bb0 -->|"call"| FUN_00592aa0_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_00599bb0 -->|"call"| FUN_00592aa0_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_00599bb0 -->|"call"| FUN_00592aa0_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_00599bb0 -->|"call"| FUN_00592aa0_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_00599bb0 -->|"call"| FUN_00592aa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00599dc0` | `—` | `0x599dc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00408080` | `—` | `0x408080` | `0x599bd0` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x599c29` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x599c4e` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x599c78` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x599cb0` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x599cee` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x599d18` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x599d47` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x599d7e` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x599da8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x599e6b` | FUN_00599dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599e89` | FUN_00599dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599ea7` | FUN_00599dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599ebe` | FUN_00599dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599ed6` | FUN_00599dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
