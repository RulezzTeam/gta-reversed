# Function: `FUN_0063b8c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b8c0` |
| **Signature** | `undefined FUN_0063b8c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x63b8c0\n0x63b93a"]
    BB1["Block 1\n0x63b93c\n0x63b93f"]
    BB2["Block 2\n0x63b944\n0x63b956"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b8c0 | 0x63b93a | 0 | 2 |
| 1 | 0x63b93c | 0x63b93f | 1 | 1 |
| 2 | 0x63b944 | 0x63b956 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined1 |
| parameter | param_4 | undefined1 |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000067, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000007b, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000087, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063b8c0["FUN_0063b8c0"]
    FUN_004bcc30_caller["FUN_004bcc30"]
    FUN_004bcc30_caller --> FUN_0063b8c0
    FUN_00625e76_caller["FUN_00625e76"]
    FUN_00625e76_caller --> FUN_0063b8c0
    FUN_00669090_caller["FUN_00669090"]
    FUN_00669090_caller --> FUN_0063b8c0
    FUN_004bb740_caller["FUN_004bb740"]
    FUN_004bb740_caller --> FUN_0063b8c0
    FUN_00666360_caller["FUN_00666360"]
    FUN_00666360_caller --> FUN_0063b8c0
    FUN_0063bec0_caller["FUN_0063bec0"]
    FUN_0063bec0_caller --> FUN_0063b8c0
    FUN_005f9530_caller["FUN_005f9530"]
    FUN_005f9530_caller --> FUN_0063b8c0
    FUN_0068c050_caller["FUN_0068c050"]
    FUN_0068c050_caller --> FUN_0063b8c0
    FUN_0046f1e0_caller["FUN_0046f1e0"]
    FUN_0046f1e0_caller --> FUN_0063b8c0
    FUN_00671cb0_caller["FUN_00671cb0"]
    FUN_00671cb0_caller --> FUN_0063b8c0
    FUN_006682d0_caller["FUN_006682d0"]
    FUN_006682d0_caller --> FUN_0063b8c0
    FUN_0062f1d0_caller["FUN_0062f1d0"]
    FUN_0062f1d0_caller --> FUN_0063b8c0
    FUN_0069bca0_caller["FUN_0069bca0"]
    FUN_0069bca0_caller --> FUN_0063b8c0
    FUN_004c19a0_caller["FUN_004c19a0"]
    FUN_004c19a0_caller --> FUN_0063b8c0
    FUN_00658db0_caller["FUN_00658db0"]
    FUN_00658db0_caller --> FUN_0063b8c0
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_0063b8c0
    FUN_004bbc30_caller["FUN_004bbc30"]
    FUN_004bbc30_caller --> FUN_0063b8c0
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0063b8c0 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0063b8c0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bcc30` | `—` | `0x4bcc30` |
| `FUN_00625e76` | `—` | `0x625e76` |
| `FUN_00669090` | `—` | `0x669090` |
| `FUN_004bb740` | `—` | `0x4bb740` |
| `FUN_00666360` | `—` | `0x666360` |
| `FUN_0063bec0` | `—` | `0x63bec0` |
| `FUN_005f9530` | `—` | `0x5f9530` |
| `FUN_0068c050` | `—` | `0x68c050` |
| `FUN_0046f1e0` | `—` | `0x46f1e0` |
| `FUN_00671cb0` | `—` | `0x671cb0` |
| `FUN_006682d0` | `—` | `0x6682d0` |
| `FUN_0062f1d0` | `—` | `0x62f1d0` |
| `FUN_0069bca0` | `—` | `0x69bca0` |
| `FUN_004c19a0` | `—` | `0x4c19a0` |
| `FUN_00658db0` | `—` | `0x658db0` |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_004bbc30` | `—` | `0x4bbc30` |
| `FUN_00665276` | `—` | `0x665276` |
| `FUN_00644b0d` | `—` | `0x644b0d` |
| `FUN_006287a0` | `—` | `0x6287a0` |
| `FUN_0063c0a0` | `—` | `0x63c0a0` |
| `FUN_00648710` | `—` | `0x648710` |
| `FUN_00685006` | `—` | `0x685006` |
| `FUN_0062f1a0` | `—` | `0x62f1a0` |
| `FUN_006973b0` | `—` | `0x6973b0` |
| `FUN_004c1590` | `—` | `0x4c1590` |
| `FUN_0068ef69` | `—` | `0x68ef69` |
| `FUN_006962a6` | `—` | `0x6962a6` |
| `FUN_00669690` | `—` | `0x669690` |
| `FUN_00640be0` | `—` | `0x640be0` |
| `FUN_006705d6` | `—` | `0x6705d6` |
| `FUN_01569a30` | `—` | `0x1569a30` |
| `FUN_00496270` | `—` | `0x496270` |
| `FUN_00629080` | `—` | `0x629080` |
| `FUN_0063d9e0` | `—` | `0x63d9e0` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_0068c9e0` | `—` | `0x68c9e0` |
| `FUN_004bb800` | `—` | `0x4bb800` |
| `FUN_00673076` | `—` | `0x673076` |
| `FUN_005f90a0` | `—` | `0x5f90a0` |
| `FUN_00697b76` | `—` | `0x697b76` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x63b8de` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x63b93f` | No | No |  |

## Reference Graph

**Incoming:** 55 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bcd30` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c16ce` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1c2d` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb7a6` | FUN_004bb740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb98e` | FUN_004bb800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bbca8` | FUN_004bbc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f91da` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f92e7` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f958d` | FUN_005f9530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9662` | FUN_005f9530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f393` | FUN_0046f1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496423` | FUN_00496270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625fff` | FUN_00625e76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628849` | FUN_006287a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629187` | FUN_00629080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f215` | FUN_0062f1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f1b8` | FUN_0062f1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63da2d` | FUN_0063d9e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e2e8` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bf3a` | FUN_0063bec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640c9b` | FUN_00640be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644c71` | FUN_00644b0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665423` | FUN_00665276 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6663e7` | FUN_00666360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x669108` | FUN_00669090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6684b5` | FUN_006682d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66976b` | FUN_00669690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67069e` | FUN_006705d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673226` | FUN_00673076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68505a` | FUN_00685006 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6963f5` | FUN_006962a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697cf6` | FUN_00697b76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69beaf` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c12f` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f7cf` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1569ab8` | FUN_01569a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1569b3d` | FUN_01569a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630358` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c160` | FUN_0063c0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6487fb` | FUN_00648710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658f00` | FUN_00658db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671e06` | FUN_00671cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664cf4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666243` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e017` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cb35` | FUN_0068c9e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69742a` | FUN_006973b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c5ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c1a7` | FUN_0068c050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4905a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49204e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5703f7` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57049c` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f5e9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bd47` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
