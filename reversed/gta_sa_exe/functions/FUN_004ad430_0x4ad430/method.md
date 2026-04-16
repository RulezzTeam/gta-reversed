# Function: `FUN_004ad430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ad430` |
| **Signature** | `undefined FUN_004ad430(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4ad430\n0x4ad458"]
    BB1["Block 1\n0x4ad465\n0x4ad46e"]
    BB2["Block 2\n0x4ad45a\n0x4ad463"]
    BB3["Block 3\n0x4ad471\n0x4ad478"]
    BB4["Block 4\n0x4ad47a\n0x4ad483"]
    BB5["Block 5\n0x4ad485\n0x4ad48c"]
    BB6["Block 6\n0x4ad4c1\n0x4ad4c3"]
    BB7["Block 7\n0x4ad4c5\n0x4ad4ce"]
    BB8["Block 8\n0x4ad4d0\n0x4ad4d4"]
    BB9["Block 9\n0x4ad541\n0x4ad544"]
    BB10["Block 10\n0x4ad4d6\n0x4ad4df"]
    BB11["Block 11\n0x4ad4e1\n0x4ad4ed"]
    BB12["Block 12\n0x4ad4ef\n0x4ad4f3"]
    BB13["Block 13\n0x4ad541\n0x4ad544"]
    BB14["Block 14\n0x4ad4f5\n0x4ad4fe"]
    BB15["Block 15\n0x4ad541\n0x4ad544"]
    BB16["Block 16\n0x4ad500\n0x4ad507"]
    BB17["Block 17\n0x4ad541\n0x4ad544"]
    BB18["Block 18\n0x4ad509\n0x4ad515"]
    BB19["Block 19\n0x4ad541\n0x4ad544"]
    BB20["Block 20\n0x4ad517\n0x4ad51d"]
    BB21["Block 21\n0x4ad541\n0x4ad544"]
    BB22["Block 22\n0x4ad51f\n0x4ad522"]
    BB23["Block 23\n0x4ad541\n0x4ad544"]
    BB24["Block 24\n0x4ad48e\n0x4ad49c"]
    BB25["Block 25\n0x4ad541\n0x4ad544"]
    BB26["Block 26\n0x4ad4a2\n0x4ad4a8"]
    BB27["Block 27\n0x4ad541\n0x4ad544"]
    BB28["Block 28\n0x4ad4ae\n0x4ad4b1"]
    BB29["Block 29\n0x4ad541\n0x4ad544"]
    BB30["Block 30\n0x4ad4b7\n0x4ad4b9"]
    BB31["Block 31\n0x4ad541\n0x4ad544"]
    BB32["Block 32\n0x4ad524\n0x4ad544"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB31
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB32
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB31
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB31
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB31
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB31
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB31
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB31
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB31
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ad430 | 0x4ad458 | 0 | 2 |
| 1 | 0x4ad465 | 0x4ad46e | 1 | 1 |
| 2 | 0x4ad45a | 0x4ad463 | 1 | 1 |
| 3 | 0x4ad471 | 0x4ad478 | 2 | 2 |
| 4 | 0x4ad47a | 0x4ad483 | 1 | 2 |
| 5 | 0x4ad485 | 0x4ad48c | 1 | 2 |
| 6 | 0x4ad4c1 | 0x4ad4c3 | 3 | 2 |
| 7 | 0x4ad4c5 | 0x4ad4ce | 1 | 2 |
| 8 | 0x4ad4d0 | 0x4ad4d4 | 1 | 2 |
| 9 | 0x4ad541 | 0x4ad544 | 1 | 0 |
| 10 | 0x4ad4d6 | 0x4ad4df | 1 | 2 |
| 11 | 0x4ad4e1 | 0x4ad4ed | 1 | 2 |
| 12 | 0x4ad4ef | 0x4ad4f3 | 4 | 2 |
| 13 | 0x4ad541 | 0x4ad544 | 1 | 0 |
| 14 | 0x4ad4f5 | 0x4ad4fe | 1 | 2 |
| 15 | 0x4ad541 | 0x4ad544 | 1 | 0 |
| 16 | 0x4ad500 | 0x4ad507 | 1 | 2 |
| 17 | 0x4ad541 | 0x4ad544 | 1 | 0 |
| 18 | 0x4ad509 | 0x4ad515 | 1 | 2 |
| 19 | 0x4ad541 | 0x4ad544 | 1 | 0 |
| 20 | 0x4ad517 | 0x4ad51d | 1 | 2 |
| 21 | 0x4ad541 | 0x4ad544 | 1 | 0 |
| 22 | 0x4ad51f | 0x4ad522 | 1 | 2 |
| 23 | 0x4ad541 | 0x4ad544 | 1 | 0 |
| 24 | 0x4ad48e | 0x4ad49c | 1 | 2 |
| 25 | 0x4ad541 | 0x4ad544 | 1 | 0 |
| 26 | 0x4ad4a2 | 0x4ad4a8 | 1 | 2 |
| 27 | 0x4ad541 | 0x4ad544 | 1 | 0 |
| 28 | 0x4ad4ae | 0x4ad4b1 | 1 | 2 |
| 29 | 0x4ad541 | 0x4ad544 | 1 | 0 |
| 30 | 0x4ad4b7 | 0x4ad4b9 | 1 | 2 |
| 31 | 0x4ad541 | 0x4ad544 | 1 | 0 |
| 32 | 0x4ad524 | 0x4ad544 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `cVar4` | local | 6 |
| `fVar3` | local | 3 |
| `fVar5` | local | 1 |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5f7f40, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x601d10, 8) |
| call_arg | callee: (ram, 0x5f7f40, 8) |
| call_arg | callee: (ram, 0x404330, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ad430["FUN_004ad430"]
    FUN_004b5ac0_caller["FUN_004b5ac0"]
    FUN_004b5ac0_caller --> FUN_004ad430
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004ad430 -->|"call"| FUN_005df8f0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004ad430 -->|"call"| FUN_005df8f0_callee
    FUN_005f7f40_callee["FUN_005f7f40"]
    FUN_004ad430 -->|"call"| FUN_005f7f40_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004ad430 -->|"call"| FUN_005df8f0_callee
    FUN_00601d10_callee["FUN_00601d10"]
    FUN_004ad430 -->|"call"| FUN_00601d10_callee
    FUN_005f7f40_callee["FUN_005f7f40"]
    FUN_004ad430 -->|"call"| FUN_005f7f40_callee
    FUN_00404330_callee["FUN_00404330"]
    FUN_004ad430 -->|"call"| FUN_00404330_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4ad451` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4ad485` | No | No |  |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x4ad492` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4ad4c7` | No | No |  |
| `FUN_00601d10` | `—` | `0x601d10` | `0x4ad4e3` | No | No |  |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x4ad50b` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x4ad536` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b5b10` | FUN_004b5ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
