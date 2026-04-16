# Function: `FUN_0049bf70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49bf70` |
| **Signature** | `undefined FUN_0049bf70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x49bf70\n0x49bf81"]
    BB1["Block 1\n0x49bf83\n0x49bf88"]
    BB2["Block 2\n0x49bf90\n0x49bf96"]
    BB3["Block 3\n0x49bf9c\n0x49bfa2"]
    BB4["Block 4\n0x49bfa4\n0x49bfa4"]
    BB5["Block 5\n0x49bfa7\n0x49bfaf"]
    BB6["Block 6\n0x49bfb5\n0x49bfbc"]
    BB7["Block 7\n0x49bfbe\n0x49bfc5"]
    BB8["Block 8\n0x49bfc7\n0x49bfc7"]
    BB9["Block 9\n0x49bfca\n0x49bff1"]
    BB10["Block 10\n0x49bff3\n0x49bff3"]
    BB11["Block 11\n0x49bffb\n0x49c072"]
    BB12["Block 12\n0x49c1fe\n0x49c210"]
    BB13["Block 13\n0x49c212\n0x49c23b"]
    BB14["Block 14\n0x49c23c\n0x49c258"]
    BB15["Block 15\n0x49c1dc\n0x49c1fd"]
    BB16["Block 16\n0x49c1c7\n0x49c1db"]
    BB17["Block 17\n0x49c198\n0x49c1c6"]
    BB18["Block 18\n0x49c12e\n0x49c149"]
    BB19["Block 19\n0x49c14b\n0x49c15c"]
    BB20["Block 20\n0x49c15f\n0x49c17b"]
    BB21["Block 21\n0x49c0af\n0x49c0ca"]
    BB22["Block 22\n0x49c0cc\n0x49c0dd"]
    BB23["Block 23\n0x49c0e0\n0x49c112"]
    BB24["Block 24\n0x49c114\n0x49c117"]
    BB25["Block 25\n0x49c119\n0x49c11c"]
    BB26["Block 26\n0x49c11e\n0x49c121"]
    BB27["Block 27\n0x49c123\n0x49c126"]
    BB28["Block 28\n0x49c180\n0x49c193"]
    BB29["Block 29\n0x49c25d\n0x49c264"]
    BB30["Block 30\n0x49c09c\n0x49c0ae"]
    BB31["Block 31\n0x49c080\n0x49c09b"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB6
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"switch case"| BB31
    BB11 -->|"switch case"| BB30
    BB11 -->|"switch case"| BB29
    BB11 -->|"switch case"| BB21
    BB11 -->|"switch case"| BB18
    BB11 -->|"switch case"| BB17
    BB11 -->|"switch case"| BB16
    BB11 -->|"switch case"| BB15
    BB11 -->|"switch case"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB29
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB28
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49bf70 | 0x49bf81 | 0 | 2 |
| 1 | 0x49bf83 | 0x49bf88 | 1 | 1 |
| 2 | 0x49bf90 | 0x49bf96 | 2 | 2 |
| 3 | 0x49bf9c | 0x49bfa2 | 1 | 2 |
| 4 | 0x49bfa4 | 0x49bfa4 | 2 | 1 |
| 5 | 0x49bfa7 | 0x49bfaf | 2 | 1 |
| 6 | 0x49bfb5 | 0x49bfbc | 2 | 2 |
| 7 | 0x49bfbe | 0x49bfc5 | 1 | 2 |
| 8 | 0x49bfc7 | 0x49bfc7 | 1 | 1 |
| 9 | 0x49bfca | 0x49bff1 | 2 | 2 |
| 10 | 0x49bff3 | 0x49bff3 | 1 | 1 |
| 11 | 0x49bffb | 0x49c072 | 2 | 9 |
| 12 | 0x49c1fe | 0x49c210 | 1 | 2 |
| 13 | 0x49c212 | 0x49c23b | 1 | 0 |
| 14 | 0x49c23c | 0x49c258 | 1 | 1 |
| 15 | 0x49c1dc | 0x49c1fd | 1 | 0 |
| 16 | 0x49c1c7 | 0x49c1db | 1 | 0 |
| 17 | 0x49c198 | 0x49c1c6 | 1 | 0 |
| 18 | 0x49c12e | 0x49c149 | 1 | 2 |
| 19 | 0x49c14b | 0x49c15c | 1 | 1 |
| 20 | 0x49c15f | 0x49c17b | 2 | 1 |
| 21 | 0x49c0af | 0x49c0ca | 1 | 2 |
| 22 | 0x49c0cc | 0x49c0dd | 1 | 1 |
| 23 | 0x49c0e0 | 0x49c112 | 2 | 2 |
| 24 | 0x49c114 | 0x49c117 | 1 | 2 |
| 25 | 0x49c119 | 0x49c11c | 1 | 2 |
| 26 | 0x49c11e | 0x49c121 | 1 | 2 |
| 27 | 0x49c123 | 0x49c126 | 1 | 2 |
| 28 | 0x49c180 | 0x49c193 | 6 | 0 |
| 29 | 0x49c25d | 0x49c264 | 3 | 0 |
| 30 | 0x49c09c | 0x49c0ae | 1 | 0 |
| 31 | 0x49c080 | 0x49c09b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fVar3` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 6 |
| `iVar5` | local | 1 |
| `iVar9` | local | 5 |
| `param_1` | param | 1 |
| `piVar7` | local | 3 |
| `puStack_8` | local | 3 |
| `uVar6` | local | 4 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49ad50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x49be70, 8) |
| call_arg | callee: (ram, 0x49be70, 8) |
| call_arg | callee: (ram, 0x55d090, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x55d090, 8) |
| call_arg | callee: (ram, 0x49b0e0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x55d090, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x55d090, 8) |
| call_arg | callee: (ram, 0x49ab10, 8) |
| call_arg | callee: (ram, 0x49bef0, 8) |
| call_arg | callee: (ram, 0x5a8050, 8) |
| call_arg | callee: (ram, 0x5a7ea0, 8) |
| call_arg | callee: (ram, 0x55d090, 8) |
| call_arg | callee: (ram, 0x49ab10, 8) |
| call_arg | callee: (ram, 0x49bef0, 8) |
| call_arg | callee: (ram, 0x5a8050, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x5625a0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x55d090, 8) |
| call_arg | callee: (ram, 0x5a8050, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5e6080, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x55d090, 8) |
| call_arg | callee: (ram, 0x55d090, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0049bf70["FUN_0049bf70"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_0049bf70
    FUN_0049ad50_callee["FUN_0049ad50"]
    FUN_0049bf70 -->|"call"| FUN_0049ad50_callee
    FUN_0049be70_callee["FUN_0049be70"]
    FUN_0049bf70 -->|"call"| FUN_0049be70_callee
    FUN_0049be70_callee["FUN_0049be70"]
    FUN_0049bf70 -->|"call"| FUN_0049be70_callee
    FUN_0055d090_callee["FUN_0055d090"]
    FUN_0049bf70 -->|"call"| FUN_0055d090_callee
    FUN_0055d090_callee["FUN_0055d090"]
    FUN_0049bf70 -->|"call"| FUN_0055d090_callee
    FUN_0049b0e0_callee["FUN_0049b0e0"]
    FUN_0049bf70 -->|"call"| FUN_0049b0e0_callee
    FUN_0055d090_callee["FUN_0055d090"]
    FUN_0049bf70 -->|"call"| FUN_0055d090_callee
    FUN_0055d090_callee["FUN_0055d090"]
    FUN_0049bf70 -->|"call"| FUN_0055d090_callee
    thunk_FUN_0156e330_callee["thunk_FUN_0156e330"]
    FUN_0049bf70 -->|"call"| thunk_FUN_0156e330_callee
    thunk_FUN_0156b6f0_callee["thunk_FUN_0156b6f0"]
    FUN_0049bf70 -->|"call"| thunk_FUN_0156b6f0_callee
    FUN_005a8050_callee["FUN_005a8050"]
    FUN_0049bf70 -->|"call"| FUN_005a8050_callee
    FUN_005a7ea0_callee["FUN_005a7ea0"]
    FUN_0049bf70 -->|"call"| FUN_005a7ea0_callee
    FUN_0055d090_callee["FUN_0055d090"]
    FUN_0049bf70 -->|"call"| FUN_0055d090_callee
    thunk_FUN_0156e330_callee["thunk_FUN_0156e330"]
    FUN_0049bf70 -->|"call"| thunk_FUN_0156e330_callee
    thunk_FUN_0156b6f0_callee["thunk_FUN_0156b6f0"]
    FUN_0049bf70 -->|"call"| thunk_FUN_0156b6f0_callee
    FUN_005a8050_callee["FUN_005a8050"]
    FUN_0049bf70 -->|"call"| FUN_005a8050_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_0049bf70 -->|"call"| FUN_0056e230_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0049ad50` | `—` | `0x49ad50` | `0x49c000` | No | No |  |
| `FUN_0049be70` | `—` | `0x49be70` | `0x49c029` | No | No |  |
| `FUN_0049be70` | `—` | `0x49be70` | `0x49c040` | No | No |  |
| `FUN_0055d090` | `—` | `0x55d090` | `0x49c054` | No | No |  |
| `FUN_0055d090` | `—` | `0x55d090` | `0x49c083` | No | No |  |
| `FUN_0049b0e0` | `—` | `0x49b0e0` | `0x49c08f` | No | No |  |
| `FUN_0055d090` | `—` | `0x55d090` | `0x49c09f` | No | No |  |
| `FUN_0055d090` | `—` | `0x55d090` | `0x49c0b2` | No | No |  |
| `thunk_FUN_0156e330` | `—` | `0x49ab10` | `0x49c0cf` | No | Yes | FUN_0156e330 |
| `thunk_FUN_0156b6f0` | `—` | `0x49bef0` | `0x49c0d8` | No | Yes | FUN_0156b6f0 |
| `FUN_005a8050` | `—` | `0x5a8050` | `0x49c0fc` | No | No |  |
| `FUN_005a7ea0` | `—` | `0x5a7ea0` | `0x49c108` | No | No |  |
| `FUN_0055d090` | `—` | `0x55d090` | `0x49c131` | No | No |  |
| `thunk_FUN_0156e330` | `—` | `0x49ab10` | `0x49c14e` | No | Yes | FUN_0156e330 |
| `thunk_FUN_0156b6f0` | `—` | `0x49bef0` | `0x49c157` | No | Yes | FUN_0156b6f0 |
| `FUN_005a8050` | `—` | `0x5a8050` | `0x49c17b` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x49c182` | No | No |  |
| `FUN_005625a0` | `—` | `0x5625a0` | `0x49c193` | No | No |  |
| `FUN_0055d090` | `—` | `0x55d090` | `0x49c19b` | No | No |  |
| `FUN_005a8050` | `—` | `0x5a8050` | `0x49c1ba` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x49c1cf` | No | No |  |
| `FUN_0055d090` | `—` | `0x55d090` | `0x49c1e6` | No | No |  |
| `FUN_0055d090` | `—` | `0x55d090` | `0x49c1ee` | No | No |  |
| `FUN_0055d090` | `—` | `0x55d090` | `0x49c201` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x49c248` | No | No |  |
| `FUN_005df200` | `—` | `0x5df200` | `0x49c250` | No | No |  |
| `FUN_005e61f0` | `—` | `0x5e61f0` | `0x49c258` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46bcd7` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa9a7cc` | — | FUN_0049bf70 | — | READ | Yes | Yes |
