# Function: `FUN_007e48e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e48e0` |
| **Signature** | `undefined FUN_007e48e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x7e48e0\n0x7e48f4"]
    BB1["Block 1\n0x7e491c\n0x7e491e"]
    BB2["Block 2\n0x7e4972\n0x7e4979"]
    BB3["Block 3\n0x7e497b\n0x7e497d"]
    BB4["Block 4\n0x7e49d1\n0x7e49d3"]
    BB5["Block 5\n0x7e49d9\n0x7e49dd"]
    BB6["Block 6\n0x7e49e3\n0x7e4a01"]
    BB7["Block 7\n0x7e4a01\n0x7e4a01"]
    BB8["Block 8\n0x7e4a07\n0x7e4a2e"]
    BB9["Block 9\n0x7e497f\n0x7e499d"]
    BB10["Block 10\n0x7e499d\n0x7e499d"]
    BB11["Block 11\n0x7e49a3\n0x7e49ca"]
    BB12["Block 12\n0x7e4920\n0x7e493e"]
    BB13["Block 13\n0x7e493e\n0x7e493e"]
    BB14["Block 14\n0x7e4944\n0x7e496b"]
    BB15["Block 15\n0x7e48f6\n0x7e4901"]
    BB16["Block 16\n0x7e4904\n0x7e490c"]
    BB17["Block 17\n0x7e4a32\n0x7e4a39"]
    BB18["Block 18\n0x7e4912\n0x7e4917"]
    BB19["Block 19\n0x7e4a3b\n0x7e4a41"]
    BB20["Block 20\n0x7e4ab8\n0x7e4adb"]
    BB21["Block 21\n0x7e4b27\n0x7e4b2f"]
    BB22["Block 22\n0x7e4b9d\n0x7e4ba8"]
    BB23["Block 23\n0x7e4bd3\n0x7e4c12"]
    BB24["Block 24\n0x7e4baa\n0x7e4bd1"]
    BB25["Block 25\n0x7e4b31\n0x7e4b42"]
    BB26["Block 26\n0x7e4b48\n0x7e4b50"]
    BB27["Block 27\n0x7e4b52\n0x7e4b67"]
    BB28["Block 28\n0x7e4b68\n0x7e4b9b"]
    BB29["Block 29\n0x7e4c19\n0x7e4c31"]
    BB30["Block 30\n0x7e4a43\n0x7e4a5d"]
    BB31["Block 31\n0x7e4a5d\n0x7e4a5d"]
    BB32["Block 32\n0x7e4a5f\n0x7e4a86"]
    BB33["Block 33\n0x7e4a88\n0x7e4a8a"]
    BB34["Block 34\n0x7e4a8c\n0x7e4aa2"]
    BB35["Block 35\n0x7e4aa5\n0x7e4ab0"]
    BB36["Block 36\n0x7e4c2a\n0x7e4c31"]
    BB37["Block 37\n0x7e4add\n0x7e4ae5"]
    BB38["Block 38\n0x7e4ae7\n0x7e4aed"]
    BB39["Block 39\n0x7e4aef\n0x7e4af1"]
    BB40["Block 40\n0x7e4af3\n0x7e4af9"]
    BB41["Block 41\n0x7e4b11\n0x7e4b26"]
    BB42["Block 42\n0x7e4afb\n0x7e4b10"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB16
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB16
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB33
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB33
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB10
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB33
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB13
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB30
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB37
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB29
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"fallthrough"| BB29
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB31
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e48e0 | 0x7e48f4 | 0 | 2 |
| 1 | 0x7e491c | 0x7e491e | 1 | 2 |
| 2 | 0x7e4972 | 0x7e4979 | 1 | 2 |
| 3 | 0x7e497b | 0x7e497d | 1 | 2 |
| 4 | 0x7e49d1 | 0x7e49d3 | 2 | 2 |
| 5 | 0x7e49d9 | 0x7e49dd | 1 | 2 |
| 6 | 0x7e49e3 | 0x7e4a01 | 1 | 1 |
| 7 | 0x7e4a01 | 0x7e4a01 | 2 | 2 |
| 8 | 0x7e4a07 | 0x7e4a2e | 1 | 1 |
| 9 | 0x7e497f | 0x7e499d | 1 | 1 |
| 10 | 0x7e499d | 0x7e499d | 2 | 2 |
| 11 | 0x7e49a3 | 0x7e49ca | 1 | 1 |
| 12 | 0x7e4920 | 0x7e493e | 1 | 1 |
| 13 | 0x7e493e | 0x7e493e | 2 | 2 |
| 14 | 0x7e4944 | 0x7e496b | 1 | 1 |
| 15 | 0x7e48f6 | 0x7e4901 | 1 | 1 |
| 16 | 0x7e4904 | 0x7e490c | 3 | 2 |
| 17 | 0x7e4a32 | 0x7e4a39 | 1 | 1 |
| 18 | 0x7e4912 | 0x7e4917 | 1 | 1 |
| 19 | 0x7e4a3b | 0x7e4a41 | 2 | 2 |
| 20 | 0x7e4ab8 | 0x7e4adb | 1 | 2 |
| 21 | 0x7e4b27 | 0x7e4b2f | 1 | 2 |
| 22 | 0x7e4b9d | 0x7e4ba8 | 1 | 2 |
| 23 | 0x7e4bd3 | 0x7e4c12 | 1 | 1 |
| 24 | 0x7e4baa | 0x7e4bd1 | 1 | 1 |
| 25 | 0x7e4b31 | 0x7e4b42 | 1 | 2 |
| 26 | 0x7e4b48 | 0x7e4b50 | 1 | 2 |
| 27 | 0x7e4b52 | 0x7e4b67 | 1 | 0 |
| 28 | 0x7e4b68 | 0x7e4b9b | 1 | 1 |
| 29 | 0x7e4c19 | 0x7e4c31 | 4 | 0 |
| 30 | 0x7e4a43 | 0x7e4a5d | 1 | 1 |
| 31 | 0x7e4a5d | 0x7e4a5d | 2 | 2 |
| 32 | 0x7e4a5f | 0x7e4a86 | 1 | 1 |
| 33 | 0x7e4a88 | 0x7e4a8a | 4 | 2 |
| 34 | 0x7e4a8c | 0x7e4aa2 | 1 | 1 |
| 35 | 0x7e4aa5 | 0x7e4ab0 | 2 | 2 |
| 36 | 0x7e4c2a | 0x7e4c31 | 1 | 0 |
| 37 | 0x7e4add | 0x7e4ae5 | 2 | 2 |
| 38 | 0x7e4ae7 | 0x7e4aed | 1 | 2 |
| 39 | 0x7e4aef | 0x7e4af1 | 2 | 2 |
| 40 | 0x7e4af3 | 0x7e4af9 | 1 | 2 |
| 41 | 0x7e4b11 | 0x7e4b26 | 2 | 0 |
| 42 | 0x7e4afb | 0x7e4b10 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 2 |
| `iVar5` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 10 |
| `pbVar6` | local | 1 |
| `sVar4` | local | 1 |
| `uStack_4` | local | 6 |
| `uStack_6` | local | 6 |
| `uStack_8` | local | 6 |
| `uVar1` | local | 5 |
| `uVar2` | local | 4 |
| `uVar7` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7e1bf0, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7e1bf0, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3550, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007e48e0["FUN_007e48e0"]
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007e48e0
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007e48e0
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e48e0 -->|"call"| FUN_007d34f0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e48e0 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e48e0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e48e0 -->|"call"| FUN_007d2e30_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e48e0 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e48e0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e48e0 -->|"call"| FUN_007d2e30_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e48e0 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e48e0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e48e0 -->|"call"| FUN_007d2e30_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e48e0 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e48e0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e48e0 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e48e0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e48e0 -->|"call"| FUN_007d2e30_callee
    FUN_007e1bf0_callee["FUN_007e1bf0"]
    FUN_007e48e0 -->|"call"| FUN_007e1bf0_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e48e0 -->|"call"| FUN_007da850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e48fc` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e4926` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e4953` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e495b` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e4985` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e49b2` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e49ba` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e49e9` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e4a16` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e4a1e` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e4a49` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e4a6e` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e4a76` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e4a95` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e4a9d` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e4aa6` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e4abf` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e4acb` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e4ad1` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e4b01` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e4b17` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e4b58` | No | No |  |
| `FUN_007d1830` | `—` | `0x7d1830` | `0x7e4c22` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3c40` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4511` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
