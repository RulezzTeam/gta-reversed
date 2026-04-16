# Function: `FUN_007cd8d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cd8d0` |
| **Signature** | `undefined FUN_007cd8d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x7cd8d0\n0x7cd8e5"]
    BB1["Block 1\n0x7cd8eb\n0x7cd91d"]
    BB2["Block 2\n0x7cd91f\n0x7cd937"]
    BB3["Block 3\n0x7cd940\n0x7cd940"]
    BB4["Block 4\n0x7cd939\n0x7cd93e"]
    BB5["Block 5\n0x7cd942\n0x7cd959"]
    BB6["Block 6\n0x7cd95b\n0x7cd95f"]
    BB7["Block 7\n0x7cd967\n0x7cd994"]
    BB8["Block 8\n0x7cd996\n0x7cd9a8"]
    BB9["Block 9\n0x7cd9ac\n0x7cd9b1"]
    BB10["Block 10\n0x7cd9b3\n0x7cd9c0"]
    BB11["Block 11\n0x7cd9c3\n0x7cd9d6"]
    BB12["Block 12\n0x7cd9d6\n0x7cd9d6"]
    BB13["Block 13\n0x7cd9d8\n0x7cd9ea"]
    BB14["Block 14\n0x7cd9ec\n0x7cd9ec"]
    BB15["Block 15\n0x7cd9ef\n0x7cd9fd"]
    BB16["Block 16\n0x7cd9ff\n0x7cd9ff"]
    BB17["Block 17\n0x7cda01\n0x7cda04"]
    BB18["Block 18\n0x7cda06\n0x7cda20"]
    BB19["Block 19\n0x7cda22\n0x7cda2b"]
    BB20["Block 20\n0x7cda2d\n0x7cda4e"]
    BB21["Block 21\n0x7cda50\n0x7cda55"]
    BB22["Block 22\n0x7cda57\n0x7cda5c"]
    BB23["Block 23\n0x7cda5e\n0x7cda6a"]
    BB24["Block 24\n0x7cda6c\n0x7cda6c"]
    BB25["Block 25\n0x7cda6f\n0x7cda75"]
    BB26["Block 26\n0x7cda77\n0x7cda7c"]
    BB27["Block 27\n0x7cda7e\n0x7cda8f"]
    BB28["Block 28\n0x7cda91\n0x7cda9c"]
    BB29["Block 29\n0x7cdaa2\n0x7cdaa6"]
    BB0 -->|"branch false"| BB29
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
    BB18 -->|"fallthrough"| BB12
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cd8d0 | 0x7cd8e5 | 0 | 2 |
| 1 | 0x7cd8eb | 0x7cd91d | 1 | 2 |
| 2 | 0x7cd91f | 0x7cd937 | 1 | 2 |
| 3 | 0x7cd940 | 0x7cd940 | 2 | 1 |
| 4 | 0x7cd939 | 0x7cd93e | 1 | 1 |
| 5 | 0x7cd942 | 0x7cd959 | 2 | 2 |
| 6 | 0x7cd95b | 0x7cd95f | 1 | 1 |
| 7 | 0x7cd967 | 0x7cd994 | 2 | 2 |
| 8 | 0x7cd996 | 0x7cd9a8 | 1 | 1 |
| 9 | 0x7cd9ac | 0x7cd9b1 | 2 | 2 |
| 10 | 0x7cd9b3 | 0x7cd9c0 | 1 | 1 |
| 11 | 0x7cd9c3 | 0x7cd9d6 | 2 | 1 |
| 12 | 0x7cd9d6 | 0x7cd9d6 | 2 | 2 |
| 13 | 0x7cd9d8 | 0x7cd9ea | 1 | 2 |
| 14 | 0x7cd9ec | 0x7cd9ec | 1 | 1 |
| 15 | 0x7cd9ef | 0x7cd9fd | 2 | 2 |
| 16 | 0x7cd9ff | 0x7cd9ff | 1 | 1 |
| 17 | 0x7cda01 | 0x7cda04 | 2 | 2 |
| 18 | 0x7cda06 | 0x7cda20 | 1 | 1 |
| 19 | 0x7cda22 | 0x7cda2b | 2 | 2 |
| 20 | 0x7cda2d | 0x7cda4e | 2 | 2 |
| 21 | 0x7cda50 | 0x7cda55 | 2 | 2 |
| 22 | 0x7cda57 | 0x7cda5c | 1 | 2 |
| 23 | 0x7cda5e | 0x7cda6a | 1 | 2 |
| 24 | 0x7cda6c | 0x7cda6c | 1 | 1 |
| 25 | 0x7cda6f | 0x7cda75 | 4 | 2 |
| 26 | 0x7cda77 | 0x7cda7c | 1 | 2 |
| 27 | 0x7cda7e | 0x7cda8f | 1 | 2 |
| 28 | 0x7cda91 | 0x7cda9c | 1 | 0 |
| 29 | 0x7cdaa2 | 0x7cdaa6 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 6 |
| `bVar7` | local | 3 |
| `fVar14` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar10` | local | 6 |
| `iVar12` | local | 3 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar8` | local | 1 |
| `iVar9` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `piVar13` | local | 3 |
| `puVar1` | local | 1 |
| `uVar11` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7cd5a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7cd5a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cd8d0["FUN_007cd8d0"]
    FUN_007cc4b0_caller["FUN_007cc4b0"]
    FUN_007cc4b0_caller --> FUN_007cd8d0
    FUN_007cd5a0_callee["FUN_007cd5a0"]
    FUN_007cd8d0 -->|"call"| FUN_007cd5a0_callee
    FUN_007cd5a0_callee["FUN_007cd5a0"]
    FUN_007cd8d0 -->|"call"| FUN_007cd5a0_callee
    None_callee[""]
    FUN_007cd8d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007cd8d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007cd8d0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cc4b0` | `—` | `0x7cc4b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007cd5a0` | `—` | `0x7cd5a0` | `0x7cd99d` | No | No |  |
| `FUN_007cd5a0` | `—` | `0x7cd5a0` | `0x7cd9b8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cda42` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cda63` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cda83` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cc4d2` | FUN_007cc4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
