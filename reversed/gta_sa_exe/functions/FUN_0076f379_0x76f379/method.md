# Function: `FUN_0076f379`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76f379` |
| **Signature** | `undefined FUN_0076f379(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x76f379\n0x76f386"]
    BB1["Block 1\n0x76f388\n0x76f479"]
    BB2["Block 2\n0x76f38f\n0x76f39a"]
    BB3["Block 3\n0x76f3a0\n0x76f3ac"]
    BB4["Block 4\n0x76f3b2\n0x76f3be"]
    BB5["Block 5\n0x76f3c4\n0x76f3ca"]
    BB6["Block 6\n0x76f3d0\n0x76f3d3"]
    BB7["Block 7\n0x76f3d9\n0x76f3e8"]
    BB8["Block 8\n0x76f3ee\n0x76f3f5"]
    BB9["Block 9\n0x76f3f7\n0x76f3fc"]
    BB10["Block 10\n0x76f3fe\n0x76f401"]
    BB11["Block 11\n0x76f403\n0x76f412"]
    BB12["Block 12\n0x76f414\n0x76f422"]
    BB13["Block 13\n0x76f473\n0x76f479"]
    BB14["Block 14\n0x76f424\n0x76f424"]
    BB15["Block 15\n0x76f428\n0x76f42f"]
    BB16["Block 16\n0x76f431\n0x76f43a"]
    BB17["Block 17\n0x76f43c\n0x76f443"]
    BB18["Block 18\n0x76f446\n0x76f446"]
    BB19["Block 19\n0x76f446\n0x76f446"]
    BB20["Block 20\n0x76f448\n0x76f453"]
    BB21["Block 21\n0x76f456\n0x76f456"]
    BB22["Block 22\n0x76f456\n0x76f456"]
    BB23["Block 23\n0x76f458\n0x76f465"]
    BB24["Block 24\n0x76f467\n0x76f479"]
    BB25["Block 25\n0x76f473\n0x76f479"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB25
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB25
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB25
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB25
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB25
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB25
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB25
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB25
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB25
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB19
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76f379 | 0x76f386 | 0 | 2 |
| 1 | 0x76f388 | 0x76f479 | 1 | 0 |
| 2 | 0x76f38f | 0x76f39a | 1 | 2 |
| 3 | 0x76f3a0 | 0x76f3ac | 1 | 2 |
| 4 | 0x76f3b2 | 0x76f3be | 1 | 2 |
| 5 | 0x76f3c4 | 0x76f3ca | 1 | 2 |
| 6 | 0x76f3d0 | 0x76f3d3 | 1 | 2 |
| 7 | 0x76f3d9 | 0x76f3e8 | 1 | 2 |
| 8 | 0x76f3ee | 0x76f3f5 | 1 | 2 |
| 9 | 0x76f3f7 | 0x76f3fc | 1 | 2 |
| 10 | 0x76f3fe | 0x76f401 | 1 | 2 |
| 11 | 0x76f403 | 0x76f412 | 1 | 2 |
| 12 | 0x76f414 | 0x76f422 | 1 | 2 |
| 13 | 0x76f473 | 0x76f479 | 1 | 0 |
| 14 | 0x76f424 | 0x76f424 | 1 | 1 |
| 15 | 0x76f428 | 0x76f42f | 2 | 2 |
| 16 | 0x76f431 | 0x76f43a | 1 | 2 |
| 17 | 0x76f43c | 0x76f443 | 1 | 1 |
| 18 | 0x76f446 | 0x76f446 | 2 | 2 |
| 19 | 0x76f446 | 0x76f446 | 1 | 1 |
| 20 | 0x76f448 | 0x76f453 | 1 | 1 |
| 21 | 0x76f456 | 0x76f456 | 2 | 2 |
| 22 | 0x76f456 | 0x76f456 | 1 | 1 |
| 23 | 0x76f458 | 0x76f465 | 1 | 2 |
| 24 | 0x76f467 | 0x76f479 | 1 | 0 |
| 25 | 0x76f473 | 0x76f479 | 12 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 9 |
| `param_2` | param | 8 |
| `pcVar3` | local | 7 |
| `pcVar4` | local | 4 |
| `pcVar5` | local | 6 |
| `uStack_c` | local | 13 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8226d6, 8) |
| call_arg | callee: (ram, 0x8226d6, 8) |
| call_arg | callee: (ram, 0x76f142, 8) |
| call_arg | callee: (ram, 0x76f142, 8) |
| call_arg | callee: (ram, 0x76e8c4, 8) |
| global_write | addr: (unique, 0x1000011e, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x766088, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076f379["FUN_0076f379"]
    FUN_0076f59e_caller["FUN_0076f59e"]
    FUN_0076f59e_caller --> FUN_0076f379
    _isalpha_callee["_isalpha"]
    FUN_0076f379 -->|"call"| _isalpha_callee
    _isalpha_callee["_isalpha"]
    FUN_0076f379 -->|"call"| _isalpha_callee
    FUN_0076f142_callee["FUN_0076f142"]
    FUN_0076f379 -->|"call"| FUN_0076f142_callee
    FUN_0076f142_callee["FUN_0076f142"]
    FUN_0076f379 -->|"call"| FUN_0076f142_callee
    FUN_0076e8c4_callee["FUN_0076e8c4"]
    FUN_0076f379 -->|"call"| FUN_0076e8c4_callee
    FUN_00766088_callee["FUN_00766088"]
    FUN_0076f379 -->|"call"| FUN_00766088_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076f59e` | `—` | `0x76f59e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_isalpha` | `—` | `0x8226d6` | `0x76f3a4` | No | No |  |
| `_isalpha` | `—` | `0x8226d6` | `0x76f3b6` | No | No |  |
| `FUN_0076f142` | `—` | `0x76f142` | `0x76f3e1` | No | No |  |
| `FUN_0076f142` | `—` | `0x76f142` | `0x76f40b` | No | No |  |
| `FUN_0076e8c4` | `—` | `0x76e8c4` | `0x76f41b` | No | No |  |
| `FUN_00766088` | `—` | `0x766088` | `0x76f45e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76f6a1` | FUN_0076f59e | — | UNCONDITIONAL_CALL | Yes | Yes |
