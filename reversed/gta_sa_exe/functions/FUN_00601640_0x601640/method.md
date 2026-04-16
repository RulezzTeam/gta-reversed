# Function: `FUN_00601640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601640` |
| **Signature** | `undefined FUN_00601640(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x601640\n0x60166c"]
    BB1["Block 1\n0x60166e\n0x60167a"]
    BB2["Block 2\n0x60167c\n0x601683"]
    BB3["Block 3\n0x601687\n0x601695"]
    BB4["Block 4\n0x601697\n0x6016ac"]
    BB5["Block 5\n0x6016bb\n0x6016bb"]
    BB6["Block 6\n0x6016ae\n0x6016b9"]
    BB7["Block 7\n0x6016bd\n0x6016c8"]
    BB8["Block 8\n0x6016ca\n0x6016d6"]
    BB9["Block 9\n0x6016d8\n0x6016dd"]
    BB10["Block 10\n0x6016df\n0x6016ea"]
    BB11["Block 11\n0x601709\n0x60170e"]
    BB12["Block 12\n0x6016ec\n0x601707"]
    BB13["Block 13\n0x601714\n0x601729"]
    BB14["Block 14\n0x60172b\n0x601737"]
    BB15["Block 15\n0x601739\n0x601740"]
    BB16["Block 16\n0x601744\n0x60176c"]
    BB17["Block 17\n0x60176e\n0x60177f"]
    BB18["Block 18\n0x601781\n0x60178a"]
    BB19["Block 19\n0x6017ad\n0x6017b5"]
    BB20["Block 20\n0x60178c\n0x6017ab"]
    BB21["Block 21\n0x6017b7\n0x6017b9"]
    BB22["Block 22\n0x6017bb\n0x6017c2"]
    BB23["Block 23\n0x6017c4\n0x6017e3"]
    BB24["Block 24\n0x6017e6\n0x6017f7"]
    BB25["Block 25\n0x6017fa\n0x601801"]
    BB26["Block 26\n0x601803\n0x601808"]
    BB27["Block 27\n0x60180d\n0x601813"]
    BB28["Block 28\n0x6018b1\n0x6018c2"]
    BB29["Block 29\n0x601819\n0x601822"]
    BB30["Block 30\n0x60184f\n0x601858"]
    BB31["Block 31\n0x60189c\n0x6018a2"]
    BB32["Block 32\n0x60185a\n0x601872"]
    BB33["Block 33\n0x601874\n0x60188e"]
    BB34["Block 34\n0x601824\n0x60183c"]
    BB35["Block 35\n0x601890\n0x60189a"]
    BB36["Block 36\n0x60183e\n0x60184d"]
    BB37["Block 37\n0x6018a5\n0x6018c2"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB37
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601640 | 0x60166c | 0 | 2 |
| 1 | 0x60166e | 0x60167a | 1 | 2 |
| 2 | 0x60167c | 0x601683 | 1 | 1 |
| 3 | 0x601687 | 0x601695 | 3 | 2 |
| 4 | 0x601697 | 0x6016ac | 1 | 2 |
| 5 | 0x6016bb | 0x6016bb | 2 | 1 |
| 6 | 0x6016ae | 0x6016b9 | 1 | 1 |
| 7 | 0x6016bd | 0x6016c8 | 2 | 2 |
| 8 | 0x6016ca | 0x6016d6 | 1 | 2 |
| 9 | 0x6016d8 | 0x6016dd | 1 | 2 |
| 10 | 0x6016df | 0x6016ea | 1 | 2 |
| 11 | 0x601709 | 0x60170e | 1 | 1 |
| 12 | 0x6016ec | 0x601707 | 1 | 1 |
| 13 | 0x601714 | 0x601729 | 5 | 2 |
| 14 | 0x60172b | 0x601737 | 1 | 2 |
| 15 | 0x601739 | 0x601740 | 1 | 1 |
| 16 | 0x601744 | 0x60176c | 3 | 2 |
| 17 | 0x60176e | 0x60177f | 1 | 2 |
| 18 | 0x601781 | 0x60178a | 1 | 2 |
| 19 | 0x6017ad | 0x6017b5 | 2 | 1 |
| 20 | 0x60178c | 0x6017ab | 1 | 1 |
| 21 | 0x6017b7 | 0x6017b9 | 3 | 2 |
| 22 | 0x6017bb | 0x6017c2 | 1 | 2 |
| 23 | 0x6017c4 | 0x6017e3 | 1 | 1 |
| 24 | 0x6017e6 | 0x6017f7 | 2 | 1 |
| 25 | 0x6017fa | 0x601801 | 2 | 2 |
| 26 | 0x601803 | 0x601808 | 1 | 1 |
| 27 | 0x60180d | 0x601813 | 2 | 2 |
| 28 | 0x6018b1 | 0x6018c2 | 1 | 0 |
| 29 | 0x601819 | 0x601822 | 1 | 2 |
| 30 | 0x60184f | 0x601858 | 1 | 2 |
| 31 | 0x60189c | 0x6018a2 | 1 | 1 |
| 32 | 0x60185a | 0x601872 | 1 | 2 |
| 33 | 0x601874 | 0x60188e | 1 | 1 |
| 34 | 0x601824 | 0x60183c | 1 | 2 |
| 35 | 0x601890 | 0x60189a | 2 | 1 |
| 36 | 0x60183e | 0x60184d | 1 | 1 |
| 37 | 0x6018a5 | 0x6018c2 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 3 |
| `cVar2` | local | 2 |
| `iStack_14` | local | 3 |
| `iVar3` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar4` | local | 6 |
| `piVar7` | local | 4 |
| `puStack_1c` | local | 3 |
| `puStack_8` | local | 43 |
| `pvStack_c` | local | 43 |
| `uStack_18` | local | 3 |
| `uStack_4` | local | 47 |
| `uVar1` | local | 2 |
| `uVar5` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4ab370, 8) |
| call_arg | callee: (ram, 0x4c3820, 8) |
| call_arg | callee: (ram, 0x6818a0, 8) |
| call_arg | callee: (ram, 0x6085e0, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5f88d0, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x681b60, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681b60, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x685750, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00601640["FUN_00601640"]
    FUN_0043f1f0_caller["FUN_0043f1f0"]
    FUN_0043f1f0_caller --> FUN_00601640
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_00601640
    FUN_005e4110_caller["FUN_005e4110"]
    FUN_005e4110_caller --> FUN_00601640
    None_callee[""]
    FUN_00601640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00601640 --->|"indirect"| None_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00601640 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00601640 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_00601640 --->|"indirect"| None_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00601640 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_00601640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00601640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00601640 --->|"indirect"| None_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00601640 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_00601640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00601640 --->|"indirect"| None_callee
    FUN_004ab370_callee["FUN_004ab370"]
    FUN_00601640 -->|"call"| FUN_004ab370_callee
    FUN_004c3820_callee["FUN_004c3820"]
    FUN_00601640 -->|"call"| FUN_004c3820_callee
    FUN_006818a0_callee["FUN_006818a0"]
    FUN_00601640 -->|"call"| FUN_006818a0_callee
    FUN_006085e0_callee["FUN_006085e0"]
    FUN_00601640 -->|"call"| FUN_006085e0_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_00601640 -->|"call"| FUN_005f7e80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043f1f0` | `—` | `0x43f1f0` |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_005e4110` | `—` | `0x5e4110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601672` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601680` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x60168e` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x60169b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6016a4` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6016b2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6016ce` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601702` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60170b` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x601718` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60172f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60173d` | Yes | No |  |
| `FUN_004ab370` | `—` | `0x4ab370` | `0x60174d` | No | No |  |
| `FUN_004c3820` | `—` | `0x4c3820` | `0x601755` | No | No |  |
| `FUN_006818a0` | `—` | `0x6818a0` | `0x60175c` | No | No |  |
| `FUN_006085e0` | `—` | `0x6085e0` | `0x601761` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x601771` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x601783` | No | No |  |
| `FUN_005f88d0` | `—` | `0x5f88d0` | `0x601796` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x6017a6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6017b5` | Yes | No |  |
| `FUN_00681b60` | `—` | `0x681b60` | `0x6017eb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6017f7` | Yes | No |  |
| `FUN_00681b60` | `—` | `0x681b60` | `0x601808` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x60181b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x601826` | No | No |  |
| `FUN_00685750` | `—` | `0x685750` | `0x601840` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x60185c` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x601881` | No | No |  |
| `FUN_00673d00` | `—` | `0x673d00` | `0x60189d` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x6018ac` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43f44f` | FUN_0043f1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4142` | FUN_005e4110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bd09` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489e29` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482f04` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483271` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
