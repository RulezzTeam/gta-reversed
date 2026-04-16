# Function: `FUN_005c2420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c2420` |
| **Signature** | `undefined FUN_005c2420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5c2420\n0x5c243a"]
    BB1["Block 1\n0x5c2440\n0x5c2448"]
    BB2["Block 2\n0x5c244a\n0x5c244e"]
    BB3["Block 3\n0x5c2451\n0x5c2456"]
    BB4["Block 4\n0x5c2458\n0x5c24bd"]
    BB5["Block 5\n0x5c24cd\n0x5c254f"]
    BB6["Block 6\n0x5c2551\n0x5c2551"]
    BB7["Block 7\n0x5c2551\n0x5c2551"]
    BB8["Block 8\n0x5c2553\n0x5c2553"]
    BB9["Block 9\n0x5c2555\n0x5c25b9"]
    BB10["Block 10\n0x5c25bb\n0x5c25bb"]
    BB11["Block 11\n0x5c25bb\n0x5c25bb"]
    BB12["Block 12\n0x5c25bd\n0x5c25bd"]
    BB13["Block 13\n0x5c25bf\n0x5c25e4"]
    BB14["Block 14\n0x5c24bf\n0x5c24ca"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c2420 | 0x5c243a | 0 | 1 |
| 1 | 0x5c2440 | 0x5c2448 | 2 | 2 |
| 2 | 0x5c244a | 0x5c244e | 1 | 1 |
| 3 | 0x5c2451 | 0x5c2456 | 2 | 2 |
| 4 | 0x5c2458 | 0x5c24bd | 1 | 2 |
| 5 | 0x5c24cd | 0x5c254f | 1 | 1 |
| 6 | 0x5c2551 | 0x5c2551 | 2 | 2 |
| 7 | 0x5c2551 | 0x5c2551 | 1 | 2 |
| 8 | 0x5c2553 | 0x5c2553 | 2 | 2 |
| 9 | 0x5c2555 | 0x5c25b9 | 2 | 1 |
| 10 | 0x5c25bb | 0x5c25bb | 2 | 2 |
| 11 | 0x5c25bb | 0x5c25bb | 1 | 2 |
| 12 | 0x5c25bd | 0x5c25bd | 2 | 2 |
| 13 | 0x5c25bf | 0x5c25e4 | 2 | 0 |
| 14 | 0x5c24bf | 0x5c24ca | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `bVar6` | local | 8 |
| `cVar1` | local | 2 |
| `iVar5` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar2` | local | 10 |
| `pcVar3` | local | 9 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x731c80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7320b0, 8) |
| call_arg | callee: (ram, 0x731a00, 8) |
| call_arg | callee: (ram, 0x7316a0, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (ram, 0x4ab240, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x5c1f50, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4ab260, 8) |
| call_arg | callee: (ram, 0x7316b0, 8) |
| call_arg | callee: (ram, 0x4a9cd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005c2420["FUN_005c2420"]
    FUN_0049ea90_caller["FUN_0049ea90"]
    FUN_0049ea90_caller --> FUN_005c2420
    FUN_00731c80_callee["FUN_00731c80"]
    FUN_005c2420 -->|"call"| FUN_00731c80_callee
    FUN_007320b0_callee["FUN_007320b0"]
    FUN_005c2420 -->|"call"| FUN_007320b0_callee
    FUN_00731a00_callee["FUN_00731a00"]
    FUN_005c2420 -->|"call"| FUN_00731a00_callee
    FUN_007316a0_callee["FUN_007316a0"]
    FUN_005c2420 -->|"call"| FUN_007316a0_callee
    FUN_007319c0_callee["FUN_007319c0"]
    FUN_005c2420 -->|"call"| FUN_007319c0_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005c2420 -->|"call"| thunk_FUN_008232d8_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c2420 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c2420 -->|"call"| _sscanf_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c2420 -->|"call"| thunk_FUN_005389b0_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c2420 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c2420 -->|"call"| _sscanf_callee
    FUN_005c1f50_callee["FUN_005c1f50"]
    FUN_005c2420 -->|"call"| FUN_005c1f50_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c2420 -->|"call"| thunk_FUN_005389b0_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c2420 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c2420 -->|"call"| _sscanf_callee
    _fclose_callee["_fclose"]
    FUN_005c2420 -->|"call"| _fclose_callee
    FUN_007316b0_callee["FUN_007316b0"]
    FUN_005c2420 -->|"call"| FUN_007316b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049ea90` | `—` | `0x49ea90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731c80` | `—` | `0x731c80` | `0x5c2481` | No | No |  |
| `FUN_007320b0` | `—` | `0x7320b0` | `0x5c248f` | No | No |  |
| `FUN_00731a00` | `—` | `0x731a00` | `0x5c2498` | No | No |  |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x5c249d` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x5c24a6` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x4ab240` | `0x5c24b1` | No | Yes | FUN_008232d8 |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c24dc` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c24f6` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c2509` | No | Yes | FUN_005389b0 |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c251c` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c2536` | No | No |  |
| `FUN_005c1f50` | `—` | `0x5c1f50` | `0x5c2560` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c2573` | No | Yes | FUN_005389b0 |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c2586` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c25a0` | No | No |  |
| `_fclose` | `—` | `0x4ab260` | `0x5c25c0` | No | Yes | _fclose |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x5c25c8` | No | No |  |
| `FUN_004a9cd0` | `—` | `0x4a9cd0` | `0x5c25d3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49eaa7` | FUN_0049ea90 | — | UNCONDITIONAL_CALL | Yes | Yes |
