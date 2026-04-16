# Function: `FUN_005cd350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cd350` |
| **Signature** | `undefined FUN_005cd350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x5cd350\n0x5cd38c"]
    BB1["Block 1\n0x5cd38e\n0x5cd39c"]
    BB2["Block 2\n0x5cd39f\n0x5cd3a4"]
    BB3["Block 3\n0x5cd3a6\n0x5cd3b2"]
    BB4["Block 4\n0x5cd3b4\n0x5cd3b4"]
    BB5["Block 5\n0x5cd3b9\n0x5cd3cc"]
    BB6["Block 6\n0x5cd3d2\n0x5cd3d9"]
    BB7["Block 7\n0x5cd3e0\n0x5cd418"]
    BB8["Block 8\n0x5cd425\n0x5cd42b"]
    BB9["Block 9\n0x5cd42d\n0x5cd42f"]
    BB10["Block 10\n0x5cd43c\n0x5cd440"]
    BB11["Block 11\n0x5cd442\n0x5cd444"]
    BB12["Block 12\n0x5cd467\n0x5cd469"]
    BB13["Block 13\n0x5cd46b\n0x5cd474"]
    BB14["Block 14\n0x5cd49c\n0x5cd4a7"]
    BB15["Block 15\n0x5cd4a9\n0x5cd4b2"]
    BB16["Block 16\n0x5cd4d0\n0x5cd4de"]
    BB17["Block 17\n0x5cd4b4\n0x5cd4ce"]
    BB18["Block 18\n0x5cd476\n0x5cd47c"]
    BB19["Block 19\n0x5cd47e\n0x5cd482"]
    BB20["Block 20\n0x5cd494\n0x5cd49a"]
    BB21["Block 21\n0x5cd484\n0x5cd492"]
    BB22["Block 22\n0x5cd446\n0x5cd44c"]
    BB23["Block 23\n0x5cd44e\n0x5cd452"]
    BB24["Block 24\n0x5cd45f\n0x5cd465"]
    BB25["Block 25\n0x5cd454\n0x5cd45a"]
    BB26["Block 26\n0x5cd4e1\n0x5cd508"]
    BB27["Block 27\n0x5cd431\n0x5cd437"]
    BB28["Block 28\n0x5cd41a\n0x5cd420"]
    BB29["Block 29\n0x5cd50b\n0x5cd51f"]
    BB30["Block 30\n0x5cd526\n0x5cd52c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB30
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB28
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB27
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB22
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB26
    BB17 -->|"fallthrough"| BB26
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cd350 | 0x5cd38c | 0 | 2 |
| 1 | 0x5cd38e | 0x5cd39c | 1 | 1 |
| 2 | 0x5cd39f | 0x5cd3a4 | 2 | 2 |
| 3 | 0x5cd3a6 | 0x5cd3b2 | 1 | 2 |
| 4 | 0x5cd3b4 | 0x5cd3b4 | 2 | 1 |
| 5 | 0x5cd3b9 | 0x5cd3cc | 2 | 2 |
| 6 | 0x5cd3d2 | 0x5cd3d9 | 1 | 1 |
| 7 | 0x5cd3e0 | 0x5cd418 | 2 | 2 |
| 8 | 0x5cd425 | 0x5cd42b | 1 | 2 |
| 9 | 0x5cd42d | 0x5cd42f | 1 | 2 |
| 10 | 0x5cd43c | 0x5cd440 | 2 | 2 |
| 11 | 0x5cd442 | 0x5cd444 | 1 | 2 |
| 12 | 0x5cd467 | 0x5cd469 | 1 | 2 |
| 13 | 0x5cd46b | 0x5cd474 | 1 | 2 |
| 14 | 0x5cd49c | 0x5cd4a7 | 3 | 2 |
| 15 | 0x5cd4a9 | 0x5cd4b2 | 1 | 2 |
| 16 | 0x5cd4d0 | 0x5cd4de | 2 | 1 |
| 17 | 0x5cd4b4 | 0x5cd4ce | 1 | 1 |
| 18 | 0x5cd476 | 0x5cd47c | 1 | 2 |
| 19 | 0x5cd47e | 0x5cd482 | 1 | 2 |
| 20 | 0x5cd494 | 0x5cd49a | 2 | 1 |
| 21 | 0x5cd484 | 0x5cd492 | 1 | 1 |
| 22 | 0x5cd446 | 0x5cd44c | 1 | 2 |
| 23 | 0x5cd44e | 0x5cd452 | 1 | 2 |
| 24 | 0x5cd45f | 0x5cd465 | 2 | 1 |
| 25 | 0x5cd454 | 0x5cd45a | 1 | 1 |
| 26 | 0x5cd4e1 | 0x5cd508 | 6 | 1 |
| 27 | 0x5cd431 | 0x5cd437 | 1 | 1 |
| 28 | 0x5cd41a | 0x5cd420 | 1 | 1 |
| 29 | 0x5cd50b | 0x5cd51f | 3 | 2 |
| 30 | 0x5cd526 | 0x5cd52c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `iStack_10` | local | 3 |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `param_1` | param | 1 |
| `piVar9` | local | 3 |
| `puVar4` | local | 1 |
| `puVar8` | local | 3 |
| `uStack_c` | local | 1 |
| `uVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000192, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x100001c6, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5cf8a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005cd350["FUN_005cd350"]
    FUN_005cc9d0_caller["FUN_005cc9d0"]
    FUN_005cc9d0_caller --> FUN_005cd350
    None_callee[""]
    FUN_005cd350 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cd350 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cd350 --->|"indirect"| None_callee
    FUN_005cf8a0_callee["FUN_005cf8a0"]
    FUN_005cd350 -->|"call"| FUN_005cf8a0_callee
    None_callee[""]
    FUN_005cd350 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cc9d0` | `—` | `0x5cc9d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cd362` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cd39a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cd4dc` | Yes | No |  |
| `FUN_005cf8a0` | `—` | `0x5cf8a0` | `0x5cd4f6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cd502` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cca9d` | FUN_005cc9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
