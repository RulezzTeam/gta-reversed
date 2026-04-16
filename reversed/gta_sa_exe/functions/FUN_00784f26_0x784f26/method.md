# Function: `FUN_00784f26`

| Property | Value |
| -------- | ----- |
| **Address** | `0x784f26` |
| **Signature** | `undefined FUN_00784f26(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x784f26\n0x784f34"]
    BB1["Block 1\n0x784f41\n0x784f41"]
    BB2["Block 2\n0x784f36\n0x784f3f"]
    BB3["Block 3\n0x784f43\n0x784f45"]
    BB4["Block 4\n0x784f47\n0x784f65"]
    BB5["Block 5\n0x784f75\n0x784f7f"]
    BB6["Block 6\n0x784f67\n0x784f6b"]
    BB7["Block 7\n0x784f70\n0x784f7f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x784f26 | 0x784f34 | 0 | 2 |
| 1 | 0x784f41 | 0x784f41 | 1 | 1 |
| 2 | 0x784f36 | 0x784f3f | 1 | 1 |
| 3 | 0x784f43 | 0x784f45 | 2 | 2 |
| 4 | 0x784f47 | 0x784f65 | 1 | 2 |
| 5 | 0x784f75 | 0x784f7f | 1 | 0 |
| 6 | 0x784f67 | 0x784f6b | 1 | 1 |
| 7 | 0x784f70 | 0x784f7f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pvVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined8 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7856cd, 8) |
| call_arg | callee: (ram, 0x7856d1, 8) |
| call_arg | callee: (ram, 0x784bb5, 8) |
| call_arg | callee: (ram, 0x784cb1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00784f26["FUN_00784f26"]
    FUN_0078cd38_caller["FUN_0078cd38"]
    FUN_0078cd38_caller --> FUN_00784f26
    FUN_00773e3b_caller["FUN_00773e3b"]
    FUN_00773e3b_caller --> FUN_00784f26
    FUN_00785f7c_caller["FUN_00785f7c"]
    FUN_00785f7c_caller --> FUN_00784f26
    FUN_0079f745_caller["FUN_0079f745"]
    FUN_0079f745_caller --> FUN_00784f26
    FUN_007a2caa_caller["FUN_007a2caa"]
    FUN_007a2caa_caller --> FUN_00784f26
    FUN_0077514f_caller["FUN_0077514f"]
    FUN_0077514f_caller --> FUN_00784f26
    FUN_0078d961_caller["FUN_0078d961"]
    FUN_0078d961_caller --> FUN_00784f26
    FUN_007b15ce_caller["FUN_007b15ce"]
    FUN_007b15ce_caller --> FUN_00784f26
    FUN_007a316c_caller["FUN_007a316c"]
    FUN_007a316c_caller --> FUN_00784f26
    FUN_00774c33_caller["FUN_00774c33"]
    FUN_00774c33_caller --> FUN_00784f26
    FUN_0078b343_caller["FUN_0078b343"]
    FUN_0078b343_caller --> FUN_00784f26
    FUN_0079db62_caller["FUN_0079db62"]
    FUN_0079db62_caller --> FUN_00784f26
    FUN_0079dd0a_caller["FUN_0079dd0a"]
    FUN_0079dd0a_caller --> FUN_00784f26
    FUN_0079f86a_caller["FUN_0079f86a"]
    FUN_0079f86a_caller --> FUN_00784f26
    FUN_007a4be2_caller["FUN_007a4be2"]
    FUN_007a4be2_caller --> FUN_00784f26
    FUN_0077c8d2_caller["FUN_0077c8d2"]
    FUN_0077c8d2_caller --> FUN_00784f26
    FUN_0078d3f8_caller["FUN_0078d3f8"]
    FUN_0078d3f8_caller --> FUN_00784f26
    operator_new_callee["operator_new"]
    FUN_00784f26 -->|"call"| operator_new_callee
    FUN_007856cd_callee["FUN_007856cd"]
    FUN_00784f26 -->|"call"| FUN_007856cd_callee
    FUN_007856d1_callee["FUN_007856d1"]
    FUN_00784f26 -->|"call"| FUN_007856d1_callee
    FUN_00784bb5_callee["FUN_00784bb5"]
    FUN_00784f26 -->|"call"| FUN_00784bb5_callee
    FUN_00784cb1_callee["FUN_00784cb1"]
    FUN_00784f26 -->|"call"| FUN_00784cb1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078cd38` | `—` | `0x78cd38` |
| `FUN_00773e3b` | `—` | `0x773e3b` |
| `FUN_00785f7c` | `—` | `0x785f7c` |
| `FUN_0079f745` | `—` | `0x79f745` |
| `FUN_007a2caa` | `—` | `0x7a2caa` |
| `FUN_0077514f` | `—` | `0x77514f` |
| `FUN_0078d961` | `—` | `0x78d961` |
| `FUN_007b15ce` | `—` | `0x7b15ce` |
| `FUN_007a316c` | `—` | `0x7a316c` |
| `FUN_00774c33` | `—` | `0x774c33` |
| `FUN_0078b343` | `—` | `0x78b343` |
| `FUN_0079db62` | `—` | `0x79db62` |
| `FUN_0079dd0a` | `—` | `0x79dd0a` |
| `FUN_0079f86a` | `—` | `0x79f86a` |
| `FUN_007a4be2` | `—` | `0x7a4be2` |
| `FUN_0077c8d2` | `—` | `0x77c8d2` |
| `FUN_0078d3f8` | `—` | `0x78d3f8` |
| `FUN_00787995` | `—` | `0x787995` |
| `FUN_007a1394` | `—` | `0x7a1394` |
| `FUN_007afdc6` | `—` | `0x7afdc6` |
| `FUN_007a59a1` | `—` | `0x7a59a1` |
| `FUN_00776904` | `—` | `0x776904` |
| `FUN_0077be0f` | `—` | `0x77be0f` |
| `FUN_0079099c` | `—` | `0x79099c` |
| `FUN_00774678` | `—` | `0x774678` |
| `FUN_0079e025` | `—` | `0x79e025` |
| `FUN_007a126a` | `—` | `0x7a126a` |
| `FUN_007a0c35` | `—` | `0x7a0c35` |
| `FUN_007a17e5` | `—` | `0x7a17e5` |
| `FUN_007b1277` | `—` | `0x7b1277` |
| `FUN_0077e869` | `—` | `0x77e869` |
| `FUN_0079fb55` | `—` | `0x79fb55` |
| `FUN_0079d74a` | `—` | `0x79d74a` |
| `FUN_0078a0c2` | `—` | `0x78a0c2` |
| `FUN_007765fa` | `—` | `0x7765fa` |
| `FUN_00788a0a` | `—` | `0x788a0a` |
| `FUN_007a7e55` | `—` | `0x7a7e55` |
| `FUN_00776527` | `—` | `0x776527` |
| `FUN_00788a64` | `—` | `0x788a64` |
| `FUN_0078721d` | `—` | `0x78721d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x784f2c` | No | No |  |
| `FUN_007856cd` | `—` | `0x7856cd` | `0x784f38` | No | No |  |
| `FUN_007856d1` | `—` | `0x7856d1` | `0x784f5e` | No | No |  |
| `FUN_00784bb5` | `—` | `0x784bb5` | `0x784f6b` | No | No |  |
| `FUN_00784cb1` | `—` | `0x784cb1` | `0x784f78` | No | No |  |

## Reference Graph

**Incoming:** 112 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77670c` | FUN_007765fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774197` | FUN_00773e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7751aa` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7751c5` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7751e0` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7751fb` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775219` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775237` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775255` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775273` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7765b9` | FUN_00776527 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78625d` | FUN_00785f7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7873d4` | FUN_0078721d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787f30` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787fbb` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7880cc` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788281` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788a54` | FUN_00788a0a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7890a5` | FUN_00788a64 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a107` | FUN_0078a0c2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b581` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78bf45` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c052` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c0cb` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c455` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c5d3` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d3e7` | FUN_0078cd38 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d851` | FUN_0078d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d924` | FUN_0078d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7912aa` | FUN_0079099c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7912e2` | FUN_0079099c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7913c4` | FUN_0079099c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78da92` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78dbc9` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78dd6f` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e92d` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d89b` | FUN_0079d74a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79dc64` | FUN_0079db62 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79dd68` | FUN_0079dd0a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f7eb` | FUN_0079f745 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f911` | FUN_0079f86a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79fe07` | FUN_0079fb55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ff7a` | FUN_0079fb55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a00ba` | FUN_0079fb55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0150` | FUN_0079fb55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1342` | FUN_007a126a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a14e0` | FUN_007a1394 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1698` | FUN_007a1394 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a16e7` | FUN_007a1394 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2fff` | FUN_007a2caa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3051` | FUN_007a2caa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3542` | FUN_007a316c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a59ca` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a59e2` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e1ad` | FUN_0079e025 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e269` | FUN_0079e025 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0ff6` | FUN_007a0c35 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1055` | FUN_007a0c35 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a194e` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1e90` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a24f8` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a28aa` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4d50` | FUN_007a4be2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5015` | FUN_007a4be2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a50b1` | FUN_007a4be2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5193` | FUN_007a4be2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a51e7` | FUN_007a4be2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b181b` | FUN_007b15ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a81fc` | FUN_007a7e55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8214` | FUN_007a7e55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aff42` | FUN_007afdc6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b13d1` | FUN_007b1277 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1492` | FUN_007b1277 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e8a3` | FUN_0077e869 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e989` | FUN_0077e869 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dad1` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dcde` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77df48` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77df97` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c01d` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774cd2` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774ced` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774d08` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774d23` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774d3e` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774d59` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774d74` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774731` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77474c` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774767` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774782` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77479d` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7747b8` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7747d3` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7747ee` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774809` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774824` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777189` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7771a3` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a009` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777f22` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779114` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7791f8` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a604` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77aaec` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ab06` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ad2c` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ad47` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b158` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77bc10` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8bba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8bd3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
