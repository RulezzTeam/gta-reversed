# Function: `_strncmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8214d0` |
| **Signature** | `int _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _strncmp

Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str1 | char * | stack[4] |
| 1 | _Str2 | char * | stack[8] |
| 2 | _MaxCount | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x8214d0\n0x8214d9"]
    BB1["Block 1\n0x8214e4\n0x8214e4"]
    BB2["Block 2\n0x8214e4\n0x8214e4"]
    BB3["Block 3\n0x8214e6\n0x8214ec"]
    BB4["Block 4\n0x8214ef\n0x8214ef"]
    BB5["Block 5\n0x8214ef\n0x8214ef"]
    BB6["Block 6\n0x8214f1\n0x8214f9"]
    BB7["Block 7\n0x8214fb\n0x8214fb"]
    BB8["Block 8\n0x821502\n0x821508"]
    BB9["Block 9\n0x8214fd\n0x8214fd"]
    BB10["Block 10\n0x821500\n0x821500"]
    BB11["Block 11\n0x821502\n0x821508"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8214d0 | 0x8214d9 | 0 | 2 |
| 1 | 0x8214e4 | 0x8214e4 | 2 | 2 |
| 2 | 0x8214e4 | 0x8214e4 | 1 | 2 |
| 3 | 0x8214e6 | 0x8214ec | 2 | 1 |
| 4 | 0x8214ef | 0x8214ef | 2 | 2 |
| 5 | 0x8214ef | 0x8214ef | 1 | 2 |
| 6 | 0x8214f1 | 0x8214f9 | 2 | 2 |
| 7 | 0x8214fb | 0x8214fb | 1 | 2 |
| 8 | 0x821502 | 0x821508 | 1 | 0 |
| 9 | 0x8214fd | 0x8214fd | 1 | 1 |
| 10 | 0x821500 | 0x821500 | 2 | 1 |
| 11 | 0x821502 | 0x821508 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_MaxCount` | param | 1 |
| `_Str1` | param | 4 |
| `_Str2` | param | 4 |
| `cVar1` | local | 2 |
| `cVar2` | local | 1 |
| `iVar4` | local | 3 |
| `pcVar6` | local | 6 |
| `pcVar7` | local | 3 |
| `sVar3` | local | 5 |
| `uVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str1 | char * |
| parameter | _Str2 | char * |
| parameter | _MaxCount | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _strncmp["_strncmp"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> _strncmp
    FUN_0082589a_caller["FUN_0082589a"]
    FUN_0082589a_caller --> _strncmp
    FUN_004c4576_caller["FUN_004c4576"]
    FUN_004c4576_caller --> _strncmp
    FUN_00406080_caller["FUN_00406080"]
    FUN_00406080_caller --> _strncmp
    FUN_004c77e0_caller["FUN_004c77e0"]
    FUN_004c77e0_caller --> _strncmp
    FUN_005b082b_caller["FUN_005b082b"]
    FUN_005b082b_caller --> _strncmp
    FUN_00619140_caller["FUN_00619140"]
    FUN_00619140_caller --> _strncmp
    FUN_006a01a0_caller["FUN_006a01a0"]
    FUN_006a01a0_caller --> _strncmp
    FUN_005ba060_caller["FUN_005ba060"]
    FUN_005ba060_caller --> _strncmp
    FUN_015659e0_caller["FUN_015659e0"]
    FUN_015659e0_caller --> _strncmp
    FUN_006f4f30_caller["FUN_006f4f30"]
    FUN_006f4f30_caller --> _strncmp
    FUN_0076f70a_caller["FUN_0076f70a"]
    FUN_0076f70a_caller --> _strncmp
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> _strncmp
    FUN_00530530_caller["FUN_00530530"]
    FUN_00530530_caller --> _strncmp
    FUN_0057c8f0_caller["FUN_0057c8f0"]
    FUN_0057c8f0_caller --> _strncmp
    FUN_0069fbf0_caller["FUN_0069fbf0"]
    FUN_0069fbf0_caller --> _strncmp
    FUN_005b65a0_caller["FUN_005b65a0"]
    FUN_005b65a0_caller --> _strncmp
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |
| `FUN_0082589a` | `—` | `0x82589a` |
| `FUN_004c4576` | `—` | `0x4c4576` |
| `FUN_00406080` | `—` | `0x406080` |
| `FUN_004c77e0` | `—` | `0x4c77e0` |
| `FUN_005b082b` | `—` | `0x5b082b` |
| `FUN_00619140` | `—` | `0x619140` |
| `FUN_006a01a0` | `—` | `0x6a01a0` |
| `FUN_005ba060` | `—` | `0x5ba060` |
| `FUN_015659e0` | `—` | `0x15659e0` |
| `FUN_006f4f30` | `—` | `0x6f4f30` |
| `FUN_0076f70a` | `—` | `0x76f70a` |
| `FUN_005d17b0` | `—` | `0x5d17b0` |
| `FUN_00530530` | `—` | `0x530530` |
| `FUN_0057c8f0` | `—` | `0x57c8f0` |
| `FUN_0069fbf0` | `—` | `0x69fbf0` |
| `FUN_005b65a0` | `—` | `0x5b65a0` |
| `FUN_0069f9a0` | `—` | `0x69f9a0` |
| `FUN_00460500` | `—` | `0x460500` |
| `FUN_004c7a30` | `—` | `0x4c7a30` |
| `FUN_005bedc0` | `—` | `0x5bedc0` |
| `FUN_005be670` | `—` | `0x5be670` |
| `FUN_0156b920` | `—` | `0x156b920` |
| `FUN_00405c00` | `—` | `0x405c00` |
| `FUN_005a7b30` | `—` | `0x5a7b30` |
| `FUN_006f4fd0` | `—` | `0x6f4fd0` |
| `FUN_004d47f0` | `—` | `0x4d47f0` |
| `FUN_004c7870` | `—` | `0x4c7870` |

## Reference Graph

**Incoming:** 77 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x530562` | FUN_00530530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4061af` | FUN_00406080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405c51` | FUN_00405c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4830` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d484c` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4bfa` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4c25` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4c50` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5183` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1889` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a02b0` | FUN_006a01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a02f0` | FUN_006a01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0329` | FUN_006a01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69facc` | FUN_0069f9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fafe` | FUN_0069f9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be7d9` | FUN_005be670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5beb2b` | FUN_005be670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5beda5` | FUN_005be670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c953` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fcb8` | FUN_0069fbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fd9c` | FUN_0069fbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fe00` | FUN_0069fbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fe3e` | FUN_0069fbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9091` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b90a9` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9133` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9170` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b919a` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b91c5` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b91f0` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b921b` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b92d9` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6610` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6631` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6652` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6677` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4748` | FUN_004c4576 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4783` | FUN_004c4576 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1565a11` | FUN_015659e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b947` | FUN_0156b920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7b93` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7bb8` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bef9a` | FUN_005bedc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5befc2` | FUN_005bedc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5befe0` | FUN_005bedc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf002` | FUN_005bedc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4fe4` | FUN_006f4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4f64` | FUN_006f4f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61920b` | FUN_00619140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82594b` | FUN_0082589a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f7d1` | FUN_0076f70a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f7ee` | FUN_0076f70a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f80b` | FUN_0076f70a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f828` | FUN_0076f70a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f845` | FUN_0076f70a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f862` | FUN_0076f70a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f87f` | FUN_0076f70a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f89c` | FUN_0076f70a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f8b9` | FUN_0076f70a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f8d6` | FUN_0076f70a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f8f3` | FUN_0076f70a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f90d` | FUN_0076f70a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f927` | FUN_0076f70a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f941` | FUN_0076f70a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f95b` | FUN_0076f70a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f976` | FUN_0076f70a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b09f3` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a2e2` | FUN_0080a240 | — | DATA | No | Yes |
| `0x4c7542` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7835` | FUN_004c77e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c78fc` | FUN_004c7870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4760db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f81b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba0ca` | FUN_005ba060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4603cb` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7a49` | FUN_004c7a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7a70` | FUN_004c7a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
