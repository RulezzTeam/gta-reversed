# Function: `FUN_005ddeb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ddeb0` |
| **Signature** | `undefined FUN_005ddeb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x5ddeb0\n0x5ddecb"]
    BB1["Block 1\n0x5dded1\n0x5ddeda"]
    BB2["Block 2\n0x5ddee0\n0x5ddee9"]
    BB3["Block 3\n0x5ddeef\n0x5ddef2"]
    BB4["Block 4\n0x5ddef8\n0x5ddefb"]
    BB5["Block 5\n0x5ddf01\n0x5ddf04"]
    BB6["Block 6\n0x5ddf0a\n0x5ddf11"]
    BB7["Block 7\n0x5ddf17\n0x5ddf1f"]
    BB8["Block 8\n0x5ddf24\n0x5ddf28"]
    BB9["Block 9\n0x5ddf2a\n0x5ddf3b"]
    BB10["Block 10\n0x5ddf3d\n0x5ddf43"]
    BB11["Block 11\n0x5ddf49\n0x5ddf4d"]
    BB12["Block 12\n0x5ddf4f\n0x5ddf60"]
    BB13["Block 13\n0x5ddf66\n0x5ddf6a"]
    BB14["Block 14\n0x5ddf70\n0x5ddf74"]
    BB15["Block 15\n0x5ddf76\n0x5ddf7b"]
    BB16["Block 16\n0x5ddf83\n0x5ddf85"]
    BB17["Block 17\n0x5ddf8b\n0x5ddf92"]
    BB18["Block 18\n0x5ddf94\n0x5ddf9b"]
    BB19["Block 19\n0x5ddfa1\n0x5ddffc"]
    BB20["Block 20\n0x5ddffe\n0x5de00d"]
    BB21["Block 21\n0x5de013\n0x5de01b"]
    BB22["Block 22\n0x5de01d\n0x5de01e"]
    BB23["Block 23\n0x5de023\n0x5de02c"]
    BB24["Block 24\n0x5de032\n0x5de039"]
    BB25["Block 25\n0x5de02f\n0x5de039"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB25
    BB1 -->|"branch true"| BB2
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
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB8
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB14
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ddeb0 | 0x5ddecb | 0 | 2 |
| 1 | 0x5dded1 | 0x5ddeda | 1 | 2 |
| 2 | 0x5ddee0 | 0x5ddee9 | 1 | 2 |
| 3 | 0x5ddeef | 0x5ddef2 | 1 | 2 |
| 4 | 0x5ddef8 | 0x5ddefb | 1 | 2 |
| 5 | 0x5ddf01 | 0x5ddf04 | 1 | 2 |
| 6 | 0x5ddf0a | 0x5ddf11 | 1 | 2 |
| 7 | 0x5ddf17 | 0x5ddf1f | 1 | 1 |
| 8 | 0x5ddf24 | 0x5ddf28 | 2 | 2 |
| 9 | 0x5ddf2a | 0x5ddf3b | 1 | 2 |
| 10 | 0x5ddf3d | 0x5ddf43 | 1 | 1 |
| 11 | 0x5ddf49 | 0x5ddf4d | 3 | 2 |
| 12 | 0x5ddf4f | 0x5ddf60 | 1 | 2 |
| 13 | 0x5ddf66 | 0x5ddf6a | 1 | 1 |
| 14 | 0x5ddf70 | 0x5ddf74 | 2 | 2 |
| 15 | 0x5ddf76 | 0x5ddf7b | 1 | 2 |
| 16 | 0x5ddf83 | 0x5ddf85 | 2 | 2 |
| 17 | 0x5ddf8b | 0x5ddf92 | 2 | 2 |
| 18 | 0x5ddf94 | 0x5ddf9b | 1 | 2 |
| 19 | 0x5ddfa1 | 0x5ddffc | 1 | 2 |
| 20 | 0x5ddffe | 0x5de00d | 1 | 1 |
| 21 | 0x5de013 | 0x5de01b | 2 | 2 |
| 22 | 0x5de01d | 0x5de01e | 1 | 1 |
| 23 | 0x5de023 | 0x5de02c | 3 | 0 |
| 24 | 0x5de032 | 0x5de039 | 1 | 0 |
| 25 | 0x5de02f | 0x5de039 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `fVar2` | local | 1 |
| `iStack_8` | local | 3 |
| `iVar3` | local | 3 |
| `iVar5` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 1 |
| `piVar6` | local | 3 |
| `piVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5ddeb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ddeb0["FUN_005ddeb0"]
    FUN_005ddeb0_caller["FUN_005ddeb0"]
    FUN_005ddeb0_caller --> FUN_005ddeb0
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_005ddeb0 -->|"call"| FUN_005df8f0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005ddeb0 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_005ddeb0 -->|"call"| FUN_00571b70_callee
    FUN_005ddeb0_callee["FUN_005ddeb0"]
    FUN_005ddeb0 -->|"call"| FUN_005ddeb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ddeb0` | `—` | `0x5ddeb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x5dded3` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5ddf3e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x5ddfb1` | No | No |  |
| `FUN_005ddeb0` | `—` | `0x5ddeb0` | `0x5de01e` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68dbae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de01e` | FUN_005ddeb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ddbf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e3af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
