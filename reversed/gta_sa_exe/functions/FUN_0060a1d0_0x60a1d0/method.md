# Function: `FUN_0060a1d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60a1d0` |
| **Signature** | `undefined FUN_0060a1d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x60a1d0\n0x60a1fc"]
    BB1["Block 1\n0x60a1fe\n0x60a200"]
    BB2["Block 2\n0x60a206\n0x60a20c"]
    BB3["Block 3\n0x60a20e\n0x60a210"]
    BB4["Block 4\n0x60a216\n0x60a21c"]
    BB5["Block 5\n0x60a21e\n0x60a234"]
    BB6["Block 6\n0x60a23a\n0x60a26e"]
    BB7["Block 7\n0x60a274\n0x60a2bb"]
    BB8["Block 8\n0x60a2bd\n0x60a2d4"]
    BB9["Block 9\n0x60a2eb\n0x60a2eb"]
    BB10["Block 10\n0x60a2d6\n0x60a2e9"]
    BB11["Block 11\n0x60a2ed\n0x60a333"]
    BB12["Block 12\n0x60a338\n0x60a34c"]
    BB13["Block 13\n0x60a351\n0x60a357"]
    BB14["Block 14\n0x60a35d\n0x60a37b"]
    BB15["Block 15\n0x60a381\n0x60a3aa"]
    BB16["Block 16\n0x60a40f\n0x60a414"]
    BB17["Block 17\n0x60a41d\n0x60a41d"]
    BB18["Block 18\n0x60a416\n0x60a41b"]
    BB19["Block 19\n0x60a3ac\n0x60a3b7"]
    BB20["Block 20\n0x60a3e4\n0x60a3e7"]
    BB21["Block 21\n0x60a3e9\n0x60a3f0"]
    BB22["Block 22\n0x60a3f2\n0x60a3ff"]
    BB23["Block 23\n0x60a408\n0x60a40d"]
    BB24["Block 24\n0x60a401\n0x60a406"]
    BB25["Block 25\n0x60a3b9\n0x60a3bc"]
    BB26["Block 26\n0x60a3be\n0x60a3c5"]
    BB27["Block 27\n0x60a3c7\n0x60a3d4"]
    BB28["Block 28\n0x60a3dd\n0x60a3e2"]
    BB29["Block 29\n0x60a3d6\n0x60a3db"]
    BB30["Block 30\n0x60a424\n0x60a424"]
    BB31["Block 31\n0x60a42a\n0x60a43a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB31
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB31
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB31
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB31
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB30
    BB18 -->|"fallthrough"| BB30
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB30
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB30
    BB24 -->|"fallthrough"| BB30
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60a1d0 | 0x60a1fc | 0 | 2 |
| 1 | 0x60a1fe | 0x60a200 | 1 | 2 |
| 2 | 0x60a206 | 0x60a20c | 2 | 2 |
| 3 | 0x60a20e | 0x60a210 | 1 | 2 |
| 4 | 0x60a216 | 0x60a21c | 2 | 2 |
| 5 | 0x60a21e | 0x60a234 | 1 | 2 |
| 6 | 0x60a23a | 0x60a26e | 2 | 2 |
| 7 | 0x60a274 | 0x60a2bb | 1 | 2 |
| 8 | 0x60a2bd | 0x60a2d4 | 1 | 2 |
| 9 | 0x60a2eb | 0x60a2eb | 1 | 1 |
| 10 | 0x60a2d6 | 0x60a2e9 | 1 | 1 |
| 11 | 0x60a2ed | 0x60a333 | 2 | 1 |
| 12 | 0x60a338 | 0x60a34c | 2 | 1 |
| 13 | 0x60a351 | 0x60a357 | 2 | 2 |
| 14 | 0x60a35d | 0x60a37b | 1 | 2 |
| 15 | 0x60a381 | 0x60a3aa | 1 | 2 |
| 16 | 0x60a40f | 0x60a414 | 1 | 2 |
| 17 | 0x60a41d | 0x60a41d | 1 | 1 |
| 18 | 0x60a416 | 0x60a41b | 1 | 1 |
| 19 | 0x60a3ac | 0x60a3b7 | 1 | 2 |
| 20 | 0x60a3e4 | 0x60a3e7 | 1 | 2 |
| 21 | 0x60a3e9 | 0x60a3f0 | 1 | 1 |
| 22 | 0x60a3f2 | 0x60a3ff | 1 | 2 |
| 23 | 0x60a408 | 0x60a40d | 1 | 1 |
| 24 | 0x60a401 | 0x60a406 | 1 | 1 |
| 25 | 0x60a3b9 | 0x60a3bc | 1 | 2 |
| 26 | 0x60a3be | 0x60a3c5 | 1 | 1 |
| 27 | 0x60a3c7 | 0x60a3d4 | 1 | 2 |
| 28 | 0x60a3dd | 0x60a3e2 | 1 | 1 |
| 29 | 0x60a3d6 | 0x60a3db | 1 | 1 |
| 30 | 0x60a424 | 0x60a424 | 8 | 1 |
| 31 | 0x60a42a | 0x60a43a | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fVar4` | local | 1 |
| `iStack_4` | local | 17 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `ppuStack_28` | local | 19 |
| `puStack_8` | local | 19 |
| `puVar3` | local | 3 |
| `pvStack_c` | local | 20 |
| `uStack_1a` | local | 10 |
| `uVar5` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |
| parameter | param_2 | char |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f6aa0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5fbb70, 8) |
| call_arg | callee: (ram, 0x4b23d0, 8) |
| call_arg | callee: (ram, 0x4b57a0, 8) |
| call_arg | callee: (ram, 0x4ac490, 8) |
| call_arg | callee: (ram, 0x4b5620, 8) |
| call_arg | callee: (ram, 0x4b23d0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4adfd0, 8) |
| call_arg | callee: (ram, 0x5f7470, 8) |
| call_arg | callee: (ram, 0x4ae070, 8) |
| call_arg | callee: (ram, 0x4b2470, 8) |
| call_arg | callee: (ram, 0x5f6aa0, 8) |
| call_arg | callee: (ram, 0x5fb010, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060a1d0["FUN_0060a1d0"]
    FUN_0060c800_caller["FUN_0060c800"]
    FUN_0060c800_caller --> FUN_0060a1d0
    FUN_0060c7c0_caller["FUN_0060c7c0"]
    FUN_0060c7c0_caller --> FUN_0060a1d0
    FUN_0060d350_caller["FUN_0060d350"]
    FUN_0060d350_caller --> FUN_0060a1d0
    FUN_005f6aa0_callee["FUN_005f6aa0"]
    FUN_0060a1d0 -->|"call"| FUN_005f6aa0_callee
    FUN_005fbb70_callee["FUN_005fbb70"]
    FUN_0060a1d0 -->|"call"| FUN_005fbb70_callee
    FUN_004b23d0_callee["FUN_004b23d0"]
    FUN_0060a1d0 -->|"call"| FUN_004b23d0_callee
    FUN_004b57a0_callee["FUN_004b57a0"]
    FUN_0060a1d0 -->|"call"| FUN_004b57a0_callee
    FUN_004ac490_callee["FUN_004ac490"]
    FUN_0060a1d0 -->|"call"| FUN_004ac490_callee
    FUN_004b5620_callee["FUN_004b5620"]
    FUN_0060a1d0 -->|"call"| FUN_004b5620_callee
    FUN_004b23d0_callee["FUN_004b23d0"]
    FUN_0060a1d0 -->|"call"| FUN_004b23d0_callee
    FUN_004adfd0_callee["FUN_004adfd0"]
    FUN_0060a1d0 -->|"call"| FUN_004adfd0_callee
    FUN_005f7470_callee["FUN_005f7470"]
    FUN_0060a1d0 -->|"call"| FUN_005f7470_callee
    FUN_004ae070_callee["FUN_004ae070"]
    FUN_0060a1d0 -->|"call"| FUN_004ae070_callee
    FUN_004b2470_callee["FUN_004b2470"]
    FUN_0060a1d0 -->|"call"| FUN_004b2470_callee
    FUN_005f6aa0_callee["FUN_005f6aa0"]
    FUN_0060a1d0 -->|"call"| FUN_005f6aa0_callee
    FUN_005fb010_callee["FUN_005fb010"]
    FUN_0060a1d0 -->|"call"| FUN_005fb010_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0060a1d0 -->|"call"| FUN_005effe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060c800` | `—` | `0x60c800` |
| `FUN_0060c7c0` | `—` | `0x60c7c0` |
| `FUN_0060d350` | `—` | `0x60d350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f6aa0` | `—` | `0x5f6aa0` | `0x60a22d` | No | No |  |
| `FUN_005fbb70` | `—` | `0x5fbb70` | `0x60a267` | No | No |  |
| `FUN_004b23d0` | `—` | `0x4b23d0` | `0x60a27c` | No | No |  |
| `FUN_004b57a0` | `—` | `0x4b57a0` | `0x60a2ab` | No | No |  |
| `FUN_004ac490` | `—` | `0x4ac490` | `0x60a2b4` | No | No |  |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x60a2bf` | No | No |  |
| `FUN_004b23d0` | `—` | `0x4b23d0` | `0x60a2dc` | No | No |  |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x60a301` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x60a325` | No | No |  |
| `FUN_004ae070` | `—` | `0x4ae070` | `0x60a333` | No | No |  |
| `FUN_004b2470` | `—` | `0x4b2470` | `0x60a34c` | No | No |  |
| `FUN_005f6aa0` | `—` | `0x5f6aa0` | `0x60a372` | No | No |  |
| `FUN_005fb010` | `—` | `0x5fb010` | `0x60a396` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x60a424` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60d420` | FUN_0060d350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d4e4` | FUN_0060d350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c7e0` | FUN_0060c7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c820` | FUN_0060c800 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0060a1d0 | — | READ | Yes | Yes |
