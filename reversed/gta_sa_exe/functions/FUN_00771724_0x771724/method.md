# Function: `FUN_00771724`

| Property | Value |
| -------- | ----- |
| **Address** | `0x771724` |
| **Signature** | `undefined FUN_00771724(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x771724\n0x771730"]
    BB1["Block 1\n0x771733\n0x771738"]
    BB2["Block 2\n0x77173a\n0x77173f"]
    BB3["Block 3\n0x771741\n0x77194c"]
    BB4["Block 4\n0x771764\n0x771781"]
    BB5["Block 5\n0x7717fd\n0x771808"]
    BB6["Block 6\n0x77180a\n0x771818"]
    BB7["Block 7\n0x771821\n0x771834"]
    BB8["Block 8\n0x77181a\n0x77181f"]
    BB9["Block 9\n0x771837\n0x77183b"]
    BB10["Block 10\n0x771946\n0x77194c"]
    BB11["Block 11\n0x771841\n0x771847"]
    BB12["Block 12\n0x77184c\n0x771857"]
    BB13["Block 13\n0x771859\n0x771861"]
    BB14["Block 14\n0x771863\n0x77186b"]
    BB15["Block 15\n0x771878\n0x771883"]
    BB16["Block 16\n0x77188d\n0x7718a3"]
    BB17["Block 17\n0x771885\n0x77188b"]
    BB18["Block 18\n0x7718a5\n0x7718af"]
    BB19["Block 19\n0x7718b1\n0x7718bc"]
    BB20["Block 20\n0x7718be\n0x7718d0"]
    BB21["Block 21\n0x771949\n0x77194c"]
    BB22["Block 22\n0x7718d2\n0x7718d6"]
    BB23["Block 23\n0x7717cb\n0x77194c"]
    BB24["Block 24\n0x7718fa\n0x771913"]
    BB25["Block 25\n0x771916\n0x77191b"]
    BB26["Block 26\n0x771946\n0x77194c"]
    BB27["Block 27\n0x77191d\n0x771922"]
    BB28["Block 28\n0x771944\n0x77194c"]
    BB29["Block 29\n0x7717cb\n0x77194c"]
    BB30["Block 30\n0x77186d\n0x771873"]
    BB31["Block 31\n0x771783\n0x771794"]
    BB32["Block 32\n0x77179d\n0x7717b0"]
    BB33["Block 33\n0x7717b2\n0x7717b3"]
    BB34["Block 34\n0x7717d5\n0x7717e8"]
    BB35["Block 35\n0x771796\n0x77179b"]
    BB36["Block 36\n0x7717eb\n0x7717ef"]
    BB37["Block 37\n0x771946\n0x77194c"]
    BB38["Block 38\n0x7717f5\n0x7717fb"]
    BB39["Block 39\n0x7717b8\n0x77194c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB31
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB37
    BB11 -->|"fallthrough"| BB39
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB30
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB25
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB29
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB37
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB30 -->|"fallthrough"| BB39
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB39
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x771724 | 0x771730 | 0 | 1 |
| 1 | 0x771733 | 0x771738 | 2 | 2 |
| 2 | 0x77173a | 0x77173f | 1 | 2 |
| 3 | 0x771741 | 0x77194c | 1 | 0 |
| 4 | 0x771764 | 0x771781 | 1 | 2 |
| 5 | 0x7717fd | 0x771808 | 1 | 2 |
| 6 | 0x77180a | 0x771818 | 1 | 2 |
| 7 | 0x771821 | 0x771834 | 1 | 1 |
| 8 | 0x77181a | 0x77181f | 1 | 1 |
| 9 | 0x771837 | 0x77183b | 2 | 2 |
| 10 | 0x771946 | 0x77194c | 1 | 0 |
| 11 | 0x771841 | 0x771847 | 1 | 1 |
| 12 | 0x77184c | 0x771857 | 1 | 2 |
| 13 | 0x771859 | 0x771861 | 1 | 2 |
| 14 | 0x771863 | 0x77186b | 1 | 2 |
| 15 | 0x771878 | 0x771883 | 3 | 2 |
| 16 | 0x77188d | 0x7718a3 | 1 | 1 |
| 17 | 0x771885 | 0x77188b | 1 | 1 |
| 18 | 0x7718a5 | 0x7718af | 2 | 2 |
| 19 | 0x7718b1 | 0x7718bc | 1 | 1 |
| 20 | 0x7718be | 0x7718d0 | 1 | 2 |
| 21 | 0x771949 | 0x77194c | 1 | 0 |
| 22 | 0x7718d2 | 0x7718d6 | 1 | 2 |
| 23 | 0x7717cb | 0x77194c | 1 | 0 |
| 24 | 0x7718fa | 0x771913 | 1 | 1 |
| 25 | 0x771916 | 0x77191b | 2 | 2 |
| 26 | 0x771946 | 0x77194c | 1 | 0 |
| 27 | 0x77191d | 0x771922 | 1 | 2 |
| 28 | 0x771944 | 0x77194c | 1 | 0 |
| 29 | 0x7717cb | 0x77194c | 1 | 0 |
| 30 | 0x77186d | 0x771873 | 1 | 1 |
| 31 | 0x771783 | 0x771794 | 1 | 2 |
| 32 | 0x77179d | 0x7717b0 | 1 | 2 |
| 33 | 0x7717b2 | 0x7717b3 | 1 | 1 |
| 34 | 0x7717d5 | 0x7717e8 | 1 | 1 |
| 35 | 0x771796 | 0x77179b | 1 | 1 |
| 36 | 0x7717eb | 0x7717ef | 2 | 2 |
| 37 | 0x771946 | 0x77194c | 1 | 0 |
| 38 | 0x7717f5 | 0x7717fb | 1 | 1 |
| 39 | 0x7717b8 | 0x77194c | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar6` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 17 |
| `param_5` | param | 17 |
| `param_6` | param | 17 |
| `param_7` | param | 18 |
| `param_8` | param | 17 |
| `pcVar7` | local | 5 |
| `piVar4` | local | 1 |
| `psVar3` | local | 1 |
| `psVar5` | local | 3 |
| `puVar1` | local | 1 |
| `sVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | int * |
| parameter | param_5 | int |
| parameter | param_8 | int * |
| parameter | param_7 | undefined4 * |
| parameter | param_1 | undefined4 |
| parameter | param_4 | short * |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x18, 4) |
| call_arg | callee: (ram, 0x76fa94, 8) |
| global_write | addr: (unique, 0x100001a4, 4) |
| call_arg | callee: (ram, 0x76f70a, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x100001a4, 4) |
| call_arg | callee: (ram, 0x771648, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x18, 4) |
| call_arg | callee: (ram, 0x76fa94, 8) |
| global_write | addr: (unique, 0x100001a4, 4) |
| global_write | addr: (unique, 0x100001a4, 4) |
| call_arg | callee: (ram, 0x771648, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x18, 4) |
| call_arg | callee: (ram, 0x76fa94, 8) |
| global_write | addr: (unique, 0x100001a4, 4) |
| call_arg | callee: (ram, 0x783cf8, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x100001a4, 4) |
| call_arg | callee: (ram, 0x771648, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x100001a4, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00771724["FUN_00771724"]
    FUN_00771a47_caller["FUN_00771a47"]
    FUN_00771a47_caller --> FUN_00771724
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00771724 -->|"call"| FUN_0076eb84_callee
    FUN_0076fa94_callee["FUN_0076fa94"]
    FUN_00771724 -->|"call"| FUN_0076fa94_callee
    FUN_0076f70a_callee["FUN_0076f70a"]
    FUN_00771724 -->|"call"| FUN_0076f70a_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00771724 -->|"call"| FUN_0076eb84_callee
    FUN_00771648_callee["FUN_00771648"]
    FUN_00771724 -->|"call"| FUN_00771648_callee
    FUN_0076fa94_callee["FUN_0076fa94"]
    FUN_00771724 -->|"call"| FUN_0076fa94_callee
    FUN_00771648_callee["FUN_00771648"]
    FUN_00771724 -->|"call"| FUN_00771648_callee
    FUN_0076fa94_callee["FUN_0076fa94"]
    FUN_00771724 -->|"call"| FUN_0076fa94_callee
    FUN_00783cf8_callee["FUN_00783cf8"]
    FUN_00771724 -->|"call"| FUN_00783cf8_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00771724 -->|"call"| FUN_0076eb84_callee
    FUN_00771648_callee["FUN_00771648"]
    FUN_00771724 -->|"call"| FUN_00771648_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00771724 -->|"call"| FUN_0076eb84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00771a47` | `—` | `0x771a47` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x771752` | No | No |  |
| `FUN_0076fa94` | `—` | `0x76fa94` | `0x77178d` | No | No |  |
| `FUN_0076f70a` | `—` | `0x76f70a` | `0x7717a9` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x7717c3` | No | No |  |
| `FUN_00771648` | `—` | `0x771648` | `0x7717e3` | No | No |  |
| `FUN_0076fa94` | `—` | `0x76fa94` | `0x771811` | No | No |  |
| `FUN_00771648` | `—` | `0x771648` | `0x77182f` | No | No |  |
| `FUN_0076fa94` | `—` | `0x76fa94` | `0x7718a8` | No | No |  |
| `FUN_00783cf8` | `—` | `0x783cf8` | `0x7718c9` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x7718ed` | No | No |  |
| `FUN_00771648` | `—` | `0x771648` | `0x771908` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x771937` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x771e98` | FUN_00771a47 | — | UNCONDITIONAL_CALL | Yes | Yes |
