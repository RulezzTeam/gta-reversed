# Function: `___convertcp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11637df` |
| **Signature** | `undefined ___convertcp(void)` |
| **Return Type** | `undefined` |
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
 ___convertcp

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x11637df\n0x116380c"]
    BB1["Block 1\n0x1163812\n0x1163821"]
    BB2["Block 2\n0x1163823\n0x1163827"]
    BB3["Block 3\n0x1163829\n0x1163834"]
    BB4["Block 4\n0x1163836\n0x116383a"]
    BB5["Block 5\n0x116383c\n0x116383c"]
    BB6["Block 6\n0x1163843\n0x1163846"]
    BB7["Block 7\n0x1163848\n0x116384b"]
    BB8["Block 8\n0x1163851\n0x116385c"]
    BB9["Block 9\n0x1163865\n0x1163868"]
    BB10["Block 10\n0x116386a\n0x1163882"]
    BB11["Block 11\n0x1163884\n0x11638ca"]
    BB12["Block 12\n0x11638cc\n0x11638da"]
    BB13["Block 13\n0x11638dc\n0x11638de"]
    BB14["Block 14\n0x11638ea\n0x11638ff"]
    BB15["Block 15\n0x1163905\n0x1163908"]
    BB16["Block 16\n0x116392a\n0x116392d"]
    BB17["Block 17\n0x116392f\n0x1163943"]
    BB18["Block 18\n0x1163945\n0x1163954"]
    BB19["Block 19\n0x1163956\n0x1163968"]
    BB20["Block 20\n0x1163978\n0x116397c"]
    BB21["Block 21\n0x116397e\n0x1163983"]
    BB22["Block 22\n0x116396a\n0x1163976"]
    BB23["Block 23\n0x116390a\n0x1163920"]
    BB24["Block 24\n0x1163922\n0x1163928"]
    BB25["Block 25\n0x1163988\n0x116398b"]
    BB26["Block 26\n0x116398d\n0x1163993"]
    BB27["Block 27\n0x1163997\n0x11639a7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB25
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB27
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11637df | 0x116380c | 0 | 2 |
| 1 | 0x1163812 | 0x1163821 | 1 | 2 |
| 2 | 0x1163823 | 0x1163827 | 1 | 2 |
| 3 | 0x1163829 | 0x1163834 | 1 | 2 |
| 4 | 0x1163836 | 0x116383a | 1 | 2 |
| 5 | 0x116383c | 0x116383c | 1 | 1 |
| 6 | 0x1163843 | 0x1163846 | 5 | 2 |
| 7 | 0x1163848 | 0x116384b | 1 | 2 |
| 8 | 0x1163851 | 0x116385c | 1 | 1 |
| 9 | 0x1163865 | 0x1163868 | 3 | 2 |
| 10 | 0x116386a | 0x1163882 | 1 | 2 |
| 11 | 0x1163884 | 0x11638ca | 2 | 2 |
| 12 | 0x11638cc | 0x11638da | 1 | 2 |
| 13 | 0x11638dc | 0x11638de | 2 | 1 |
| 14 | 0x11638ea | 0x11638ff | 2 | 2 |
| 15 | 0x1163905 | 0x1163908 | 1 | 2 |
| 16 | 0x116392a | 0x116392d | 1 | 2 |
| 17 | 0x116392f | 0x1163943 | 1 | 2 |
| 18 | 0x1163945 | 0x1163954 | 2 | 2 |
| 19 | 0x1163956 | 0x1163968 | 1 | 2 |
| 20 | 0x1163978 | 0x116397c | 1 | 2 |
| 21 | 0x116397e | 0x1163983 | 1 | 1 |
| 22 | 0x116396a | 0x1163976 | 1 | 1 |
| 23 | 0x116390a | 0x1163920 | 1 | 2 |
| 24 | 0x1163922 | 0x1163928 | 1 | 1 |
| 25 | 0x1163988 | 0x116398b | 9 | 2 |
| 26 | 0x116398d | 0x1163993 | 1 | 1 |
| 27 | 0x1163997 | 0x11639a7 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_34` | local | 3 |
| `iStack_40` | local | 21 |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pcVar1` | local | 1 |
| `puStack_8` | local | 21 |
| `puVar5` | local | 10 |
| `pvStack_38` | local | 25 |
| `sStack_3c` | local | 23 |
| `sVar3` | local | 7 |
| `sVar4` | local | 5 |
| `uStack_20` | local | 20 |
| `uStack_c` | local | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | size_t * |
| parameter | param_3 | char * |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_6 | undefined4 |
| parameter | param_5 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1557612, 4) |
| call_arg | callee: (unique, 0x1000021f, 4) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x15576ae, 4) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115d489, 8) |
| call_arg | callee: (ram, 0x15576ae, 4) |
| call_arg | callee: (ram, 0x155770a, 4) |
| call_arg | callee: (ram, 0x155770a, 4) |
| call_arg | callee: (ram, 0x115d489, 8) |
| call_arg | callee: (ram, 0x155770a, 4) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___convertcp["___convertcp"]
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> ___convertcp
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> ___convertcp
    ___crtCompareStringA_caller["___crtCompareStringA"]
    ___crtCompareStringA_caller --> ___convertcp
    None_callee[""]
    ___convertcp --->|"indirect"| None_callee
    None_callee[""]
    ___convertcp --->|"indirect"| None_callee
    _strlen_callee["_strlen"]
    ___convertcp -->|"call"| _strlen_callee
    None_callee[""]
    ___convertcp --->|"indirect"| None_callee
    _memset_callee["_memset"]
    ___convertcp -->|"call"| _memset_callee
    _calloc_callee["_calloc"]
    ___convertcp -->|"call"| _calloc_callee
    None_callee[""]
    ___convertcp --->|"indirect"| None_callee
    None_callee[""]
    ___convertcp --->|"indirect"| None_callee
    None_callee[""]
    ___convertcp --->|"indirect"| None_callee
    _calloc_callee["_calloc"]
    ___convertcp -->|"call"| _calloc_callee
    None_callee[""]
    ___convertcp --->|"indirect"| None_callee
    _free_callee["_free"]
    ___convertcp -->|"call"| _free_callee
    _free_callee["_free"]
    ___convertcp -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___crtLCMapStringA` | `—` | `0x1160694` |
| `___crtGetStringTypeA` | `—` | `0x11639a8` |
| `___crtCompareStringA` | `—` | `0x12ad5e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1557612, 4)` | `—` | `(ram, 0x1557612, 4)` | `0x116381d` | Yes | No |  |
| `(unique, 0x1000021f, 4)` | `—` | `(unique, 0x1000021f, 4)` | `0x1163830` | Yes | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1163854` | No | No |  |
| `(ram, 0x15576ae, 4)` | `—` | `(ram, 0x15576ae, 4)` | `0x1163875` | Yes | No |  |
| `_memset` | `—` | `0x115ae00` | `0x11638a3` | No | No |  |
| `_calloc` | `—` | `0x115d489` | `0x11638cf` | No | No |  |
| `(ram, 0x15576ae, 4)` | `—` | `(ram, 0x15576ae, 4)` | `0x11638f7` | Yes | No |  |
| `(ram, 0x155770a, 4)` | `—` | `(ram, 0x155770a, 4)` | `0x1163918` | Yes | No |  |
| `(ram, 0x155770a, 4)` | `—` | `(ram, 0x155770a, 4)` | `0x1163939` | Yes | No |  |
| `_calloc` | `—` | `0x115d489` | `0x1163948` | No | No |  |
| `(ram, 0x155770a, 4)` | `—` | `(ram, 0x155770a, 4)` | `0x1163960` | Yes | No |  |
| `_free` | `—` | `0x115b39d` | `0x116396d` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x116398e` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116093c` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11609fa` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163b26` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad8e7` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad902` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
