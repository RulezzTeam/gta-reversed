# Function: `FUN_00578d60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x578d60` |
| **Signature** | `undefined FUN_00578d60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x578d60\n0x578d6f"]
    BB1["Block 1\n0x578ed6\n0x578edd"]
    BB2["Block 2\n0x578edf\n0x578ee9"]
    BB3["Block 3\n0x578eea\n0x578efc"]
    BB4["Block 4\n0x578efe\n0x578f06"]
    BB5["Block 5\n0x578f08\n0x578f0a"]
    BB6["Block 6\n0x578f0f\n0x578f28"]
    BB7["Block 7\n0x578f29\n0x578f46"]
    BB8["Block 8\n0x578d75\n0x578d76"]
    BB9["Block 9\n0x578e68\n0x578e6f"]
    BB10["Block 10\n0x578e71\n0x578e7b"]
    BB11["Block 11\n0x578e7c\n0x578e91"]
    BB12["Block 12\n0x578e93\n0x578eb7"]
    BB13["Block 13\n0x578eb8\n0x578ed5"]
    BB14["Block 14\n0x578d7c\n0x578d7f"]
    BB15["Block 15\n0x578f43\n0x578f46"]
    BB16["Block 16\n0x578d85\n0x578d8c"]
    BB17["Block 17\n0x578d8e\n0x578d98"]
    BB18["Block 18\n0x578d99\n0x578da2"]
    BB19["Block 19\n0x578da4\n0x578dd4"]
    BB20["Block 20\n0x578de1\n0x578dea"]
    BB21["Block 21\n0x578dd6\n0x578ddf"]
    BB22["Block 22\n0x578dec\n0x578e13"]
    BB23["Block 23\n0x578e36\n0x578e3b"]
    BB24["Block 24\n0x578e15\n0x578e17"]
    BB25["Block 25\n0x578e19\n0x578e20"]
    BB26["Block 26\n0x578e22\n0x578e35"]
    BB27["Block 27\n0x578e3d\n0x578e3d"]
    BB28["Block 28\n0x578e3f\n0x578e41"]
    BB29["Block 29\n0x578e4a\n0x578e4a"]
    BB30["Block 30\n0x578e43\n0x578e48"]
    BB31["Block 31\n0x578e4f\n0x578e67"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB27
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x578d60 | 0x578d6f | 0 | 2 |
| 1 | 0x578ed6 | 0x578edd | 1 | 2 |
| 2 | 0x578edf | 0x578ee9 | 1 | 0 |
| 3 | 0x578eea | 0x578efc | 1 | 2 |
| 4 | 0x578efe | 0x578f06 | 1 | 2 |
| 5 | 0x578f08 | 0x578f0a | 1 | 1 |
| 6 | 0x578f0f | 0x578f28 | 2 | 0 |
| 7 | 0x578f29 | 0x578f46 | 1 | 0 |
| 8 | 0x578d75 | 0x578d76 | 1 | 2 |
| 9 | 0x578e68 | 0x578e6f | 1 | 2 |
| 10 | 0x578e71 | 0x578e7b | 1 | 0 |
| 11 | 0x578e7c | 0x578e91 | 1 | 2 |
| 12 | 0x578e93 | 0x578eb7 | 1 | 0 |
| 13 | 0x578eb8 | 0x578ed5 | 1 | 0 |
| 14 | 0x578d7c | 0x578d7f | 1 | 2 |
| 15 | 0x578f43 | 0x578f46 | 1 | 0 |
| 16 | 0x578d85 | 0x578d8c | 1 | 2 |
| 17 | 0x578d8e | 0x578d98 | 1 | 0 |
| 18 | 0x578d99 | 0x578da2 | 1 | 2 |
| 19 | 0x578da4 | 0x578dd4 | 1 | 2 |
| 20 | 0x578de1 | 0x578dea | 1 | 2 |
| 21 | 0x578dd6 | 0x578ddf | 1 | 1 |
| 22 | 0x578dec | 0x578e13 | 3 | 2 |
| 23 | 0x578e36 | 0x578e3b | 1 | 1 |
| 24 | 0x578e15 | 0x578e17 | 1 | 2 |
| 25 | 0x578e19 | 0x578e20 | 1 | 2 |
| 26 | 0x578e22 | 0x578e35 | 2 | 0 |
| 27 | 0x578e3d | 0x578e3d | 3 | 2 |
| 28 | 0x578e3f | 0x578e41 | 1 | 2 |
| 29 | 0x578e4a | 0x578e4a | 2 | 1 |
| 30 | 0x578e43 | 0x578e48 | 1 | 1 |
| 31 | 0x578e4f | 0x578e67 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `bVar1` | local | 4 |
| `bVar3` | local | 4 |
| `cVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `pcVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x538860, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x619060, 8) |
| call_arg | callee: (ram, 0x619140, 8) |
| call_arg | callee: (ram, 0x573680, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x576ae0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6190d0, 8) |
| call_arg | callee: (ram, 0x619140, 8) |
| call_arg | callee: (ram, 0x573680, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x576ae0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5d1380, 8) |
| call_arg | callee: (ram, 0x573330, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x576ae0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00578d60["FUN_00578d60"]
    FUN_0057b440_caller["FUN_0057b440"]
    FUN_0057b440_caller --> FUN_00578d60
    FUN_00538860_callee["FUN_00538860"]
    FUN_00578d60 -->|"call"| FUN_00538860_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_00578d60 -->|"call"| FUN_00821bb5_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_00578d60 -->|"call"| thunk_FUN_008232d8_callee
    _fclose_callee["_fclose"]
    FUN_00578d60 -->|"call"| _fclose_callee
    FUN_00619060_callee["FUN_00619060"]
    FUN_00578d60 -->|"call"| FUN_00619060_callee
    FUN_00619140_callee["FUN_00619140"]
    FUN_00578d60 -->|"call"| FUN_00619140_callee
    FUN_00573680_callee["FUN_00573680"]
    FUN_00578d60 -->|"call"| FUN_00573680_callee
    FUN_00576ae0_callee["FUN_00576ae0"]
    FUN_00578d60 -->|"call"| FUN_00576ae0_callee
    FUN_006190d0_callee["FUN_006190d0"]
    FUN_00578d60 -->|"call"| FUN_006190d0_callee
    FUN_00619140_callee["FUN_00619140"]
    FUN_00578d60 -->|"call"| FUN_00619140_callee
    FUN_00573680_callee["FUN_00573680"]
    FUN_00578d60 -->|"call"| FUN_00573680_callee
    FUN_00576ae0_callee["FUN_00576ae0"]
    FUN_00578d60 -->|"call"| FUN_00576ae0_callee
    FUN_005d1380_callee["FUN_005d1380"]
    FUN_00578d60 -->|"call"| FUN_005d1380_callee
    FUN_00573330_callee["FUN_00573330"]
    FUN_00578d60 -->|"call"| FUN_00573330_callee
    FUN_00576ae0_callee["FUN_00576ae0"]
    FUN_00578d60 -->|"call"| FUN_00576ae0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057b440` | `—` | `0x57b440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00538860` | `—` | `0x538860` | `0x578da4` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x578dbb` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x578dca` | No | Yes | FUN_008232d8 |
| `_fclose` | `—` | `0x5389d0` | `0x578dd7` | No | Yes | _fclose |
| `FUN_00619060` | `—` | `0x619060` | `0x578dfa` | No | No |  |
| `FUN_00619140` | `—` | `0x619140` | `0x578e08` | No | No |  |
| `FUN_00573680` | `—` | `0x573680` | `0x578e26` | No | No |  |
| `FUN_00576ae0` | `—` | `0x576ae0` | `0x578e58` | No | No |  |
| `FUN_006190d0` | `—` | `0x6190d0` | `0x578e8a` | No | No |  |
| `FUN_00619140` | `—` | `0x619140` | `0x578e98` | No | No |  |
| `FUN_00573680` | `—` | `0x573680` | `0x578ea1` | No | No |  |
| `FUN_00576ae0` | `—` | `0x576ae0` | `0x578ec6` | No | No |  |
| `FUN_005d1380` | `—` | `0x5d1380` | `0x578ef2` | No | No |  |
| `FUN_00573330` | `—` | `0x573330` | `0x578f0a` | No | No |  |
| `FUN_00576ae0` | `—` | `0x576ae0` | `0x578f37` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57b45e` | FUN_0057b440 | — | UNCONDITIONAL_CALL | Yes | Yes |
