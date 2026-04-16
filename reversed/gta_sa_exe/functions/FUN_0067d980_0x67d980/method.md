# Function: `FUN_0067d980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67d980` |
| **Signature** | `undefined FUN_0067d980(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x67d980\n0x67d9a6"]
    BB1["Block 1\n0x67db5a\n0x67db5f"]
    BB2["Block 2\n0x67db7a\n0x67db92"]
    BB3["Block 3\n0x67db94\n0x67dbb4"]
    BB4["Block 4\n0x67db9d\n0x67dbb4"]
    BB5["Block 5\n0x67db61\n0x67db66"]
    BB6["Block 6\n0x67dba1\n0x67dbb4"]
    BB7["Block 7\n0x67db68\n0x67db6c"]
    BB8["Block 8\n0x67d9ac\n0x67d9ac"]
    BB9["Block 9\n0x67d9b2\n0x67d9b7"]
    BB10["Block 10\n0x67da25\n0x67da42"]
    BB11["Block 11\n0x67da56\n0x67da56"]
    BB12["Block 12\n0x67da44\n0x67da54"]
    BB13["Block 13\n0x67da58\n0x67da65"]
    BB14["Block 14\n0x67da67\n0x67da76"]
    BB15["Block 15\n0x67dba1\n0x67dbb4"]
    BB16["Block 16\n0x67da7c\n0x67dbb4"]
    BB17["Block 17\n0x67d9b9\n0x67d9bc"]
    BB18["Block 18\n0x67dba1\n0x67dbb4"]
    BB19["Block 19\n0x67d9c2\n0x67d9db"]
    BB20["Block 20\n0x67d9ea\n0x67d9ea"]
    BB21["Block 21\n0x67d9dd\n0x67d9e8"]
    BB22["Block 22\n0x67d9ec\n0x67d9f9"]
    BB23["Block 23\n0x67dba1\n0x67dbb4"]
    BB24["Block 24\n0x67d9ff\n0x67da09"]
    BB25["Block 25\n0x67dba1\n0x67dbb4"]
    BB26["Block 26\n0x67da0f\n0x67da17"]
    BB27["Block 27\n0x67dba1\n0x67dbb4"]
    BB28["Block 28\n0x67da1d\n0x67dbb4"]
    BB29["Block 29\n0x67da84\n0x67da89"]
    BB30["Block 30\n0x67da8f\n0x67da99"]
    BB31["Block 31\n0x67da9f\n0x67dab4"]
    BB32["Block 32\n0x67dabb\n0x67dabb"]
    BB33["Block 33\n0x67dab6\n0x67dab9"]
    BB34["Block 34\n0x67dabe\n0x67dacf"]
    BB35["Block 35\n0x67dad1\n0x67dad1"]
    BB36["Block 36\n0x67dad6\n0x67daf8"]
    BB37["Block 37\n0x67dafe\n0x67dbb4"]
    BB38["Block 38\n0x67db9d\n0x67dbb4"]
    BB39["Block 39\n0x67db23\n0x67db3d"]
    BB40["Block 40\n0x67db3f\n0x67dbb4"]
    BB41["Block 41\n0x67db76\n0x67dbb4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB38
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB27
    BB7 -->|"fallthrough"| BB41
    BB8 -->|"branch false"| BB29
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB27
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB27
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB39
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67d980 | 0x67d9a6 | 0 | 2 |
| 1 | 0x67db5a | 0x67db5f | 1 | 2 |
| 2 | 0x67db7a | 0x67db92 | 1 | 2 |
| 3 | 0x67db94 | 0x67dbb4 | 1 | 0 |
| 4 | 0x67db9d | 0x67dbb4 | 1 | 0 |
| 5 | 0x67db61 | 0x67db66 | 1 | 2 |
| 6 | 0x67dba1 | 0x67dbb4 | 1 | 0 |
| 7 | 0x67db68 | 0x67db6c | 1 | 1 |
| 8 | 0x67d9ac | 0x67d9ac | 1 | 2 |
| 9 | 0x67d9b2 | 0x67d9b7 | 1 | 2 |
| 10 | 0x67da25 | 0x67da42 | 1 | 2 |
| 11 | 0x67da56 | 0x67da56 | 1 | 1 |
| 12 | 0x67da44 | 0x67da54 | 1 | 1 |
| 13 | 0x67da58 | 0x67da65 | 2 | 2 |
| 14 | 0x67da67 | 0x67da76 | 1 | 2 |
| 15 | 0x67dba1 | 0x67dbb4 | 1 | 0 |
| 16 | 0x67da7c | 0x67dbb4 | 2 | 0 |
| 17 | 0x67d9b9 | 0x67d9bc | 1 | 2 |
| 18 | 0x67dba1 | 0x67dbb4 | 1 | 0 |
| 19 | 0x67d9c2 | 0x67d9db | 1 | 2 |
| 20 | 0x67d9ea | 0x67d9ea | 1 | 1 |
| 21 | 0x67d9dd | 0x67d9e8 | 1 | 1 |
| 22 | 0x67d9ec | 0x67d9f9 | 2 | 2 |
| 23 | 0x67dba1 | 0x67dbb4 | 1 | 0 |
| 24 | 0x67d9ff | 0x67da09 | 1 | 2 |
| 25 | 0x67dba1 | 0x67dbb4 | 1 | 0 |
| 26 | 0x67da0f | 0x67da17 | 1 | 2 |
| 27 | 0x67dba1 | 0x67dbb4 | 1 | 0 |
| 28 | 0x67da1d | 0x67dbb4 | 1 | 0 |
| 29 | 0x67da84 | 0x67da89 | 1 | 2 |
| 30 | 0x67da8f | 0x67da99 | 1 | 2 |
| 31 | 0x67da9f | 0x67dab4 | 1 | 2 |
| 32 | 0x67dabb | 0x67dabb | 1 | 1 |
| 33 | 0x67dab6 | 0x67dab9 | 1 | 1 |
| 34 | 0x67dabe | 0x67dacf | 2 | 2 |
| 35 | 0x67dad1 | 0x67dad1 | 1 | 1 |
| 36 | 0x67dad6 | 0x67daf8 | 2 | 2 |
| 37 | 0x67dafe | 0x67dbb4 | 1 | 0 |
| 38 | 0x67db9d | 0x67dbb4 | 1 | 0 |
| 39 | 0x67db23 | 0x67db3d | 2 | 2 |
| 40 | 0x67db3f | 0x67dbb4 | 1 | 0 |
| 41 | 0x67db76 | 0x67dbb4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 6 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 4 |
| `puStack_8` | local | 17 |
| `puVar4` | local | 9 |
| `pvStack_c` | local | 19 |
| `uStack_4` | local | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x678c80, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x679aa0, 8) |
| call_arg | callee: (ram, 0x5f7f10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x67a110, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x100001b5, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x653060, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0067d980["FUN_0067d980"]
    FUN_0067fc00_caller["FUN_0067fc00"]
    FUN_0067fc00_caller --> FUN_0067d980
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0067d980 -->|"call"| FUN_0061a5a0_callee
    FUN_00678c80_callee["FUN_00678c80"]
    FUN_0067d980 -->|"call"| FUN_00678c80_callee
    None_callee[""]
    FUN_0067d980 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0067d980 -->|"call"| FUN_0061a5a0_callee
    FUN_00679aa0_callee["FUN_00679aa0"]
    FUN_0067d980 -->|"call"| FUN_00679aa0_callee
    FUN_005f7f10_callee["FUN_005f7f10"]
    FUN_0067d980 -->|"call"| FUN_005f7f10_callee
    None_callee[""]
    FUN_0067d980 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0067d980 -->|"call"| FUN_0061a5a0_callee
    FUN_0067a110_callee["FUN_0067a110"]
    FUN_0067d980 -->|"call"| FUN_0067a110_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0067d980 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0067d980 -->|"call"| FUN_0061a3b0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0067d980 -->|"call"| FUN_0061a5a0_callee
    FUN_00653060_callee["FUN_00653060"]
    FUN_0067d980 -->|"call"| FUN_00653060_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067fc00` | `—` | `0x67fc00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67d9c4` | No | No |  |
| `FUN_00678c80` | `—` | `0x678c80` | `0x67d9e1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67da01` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67da27` | No | No |  |
| `FUN_00679aa0` | `—` | `0x679aa0` | `0x67da4d` | No | No |  |
| `FUN_005f7f10` | `—` | `0x5f7f10` | `0x67da6c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67da91` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67dae2` | No | No |  |
| `FUN_0067a110` | `—` | `0x67a110` | `0x67db1c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67db25` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x67db41` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67db7c` | No | No |  |
| `FUN_00653060` | `—` | `0x653060` | `0x67db96` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67fcba` | FUN_0067fc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67fccb` | FUN_0067fc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67fcfc` | FUN_0067fc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67fd1a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
