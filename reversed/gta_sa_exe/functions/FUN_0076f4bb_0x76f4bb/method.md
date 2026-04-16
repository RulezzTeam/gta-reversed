# Function: `FUN_0076f4bb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76f4bb` |
| **Signature** | `undefined FUN_0076f4bb(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x76f4bb\n0x76f4cd"]
    BB1["Block 1\n0x76f595\n0x76f59b"]
    BB2["Block 2\n0x76f4d3\n0x76f4d8"]
    BB3["Block 3\n0x76f4dc\n0x76f4df"]
    BB4["Block 4\n0x76f595\n0x76f59b"]
    BB5["Block 5\n0x76f4e5\n0x76f4e9"]
    BB6["Block 6\n0x76f595\n0x76f59b"]
    BB7["Block 7\n0x76f4ef\n0x76f4ef"]
    BB8["Block 8\n0x76f4da\n0x76f4da"]
    BB9["Block 9\n0x76f4f2\n0x76f4f8"]
    BB10["Block 10\n0x76f510\n0x76f512"]
    BB11["Block 11\n0x76f4fa\n0x76f4fe"]
    BB12["Block 12\n0x76f500\n0x76f502"]
    BB13["Block 13\n0x76f504\n0x76f506"]
    BB14["Block 14\n0x76f508\n0x76f50c"]
    BB15["Block 15\n0x76f50e\n0x76f50e"]
    BB16["Block 16\n0x76f50f\n0x76f50f"]
    BB17["Block 17\n0x76f514\n0x76f516"]
    BB18["Block 18\n0x76f526\n0x76f529"]
    BB19["Block 19\n0x76f52b\n0x76f530"]
    BB20["Block 20\n0x76f518\n0x76f524"]
    BB21["Block 21\n0x76f535\n0x76f541"]
    BB22["Block 22\n0x76f544\n0x76f559"]
    BB23["Block 23\n0x76f55b\n0x76f569"]
    BB24["Block 24\n0x76f569\n0x76f569"]
    BB25["Block 25\n0x76f570\n0x76f58b"]
    BB26["Block 26\n0x76f58d\n0x76f59b"]
    BB27["Block 27\n0x76f595\n0x76f59b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB27
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB27
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB27
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB10
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76f4bb | 0x76f4cd | 0 | 2 |
| 1 | 0x76f595 | 0x76f59b | 1 | 0 |
| 2 | 0x76f4d3 | 0x76f4d8 | 1 | 2 |
| 3 | 0x76f4dc | 0x76f4df | 1 | 2 |
| 4 | 0x76f595 | 0x76f59b | 1 | 0 |
| 5 | 0x76f4e5 | 0x76f4e9 | 1 | 2 |
| 6 | 0x76f595 | 0x76f59b | 1 | 0 |
| 7 | 0x76f4ef | 0x76f4ef | 1 | 1 |
| 8 | 0x76f4da | 0x76f4da | 1 | 1 |
| 9 | 0x76f4f2 | 0x76f4f8 | 2 | 1 |
| 10 | 0x76f510 | 0x76f512 | 2 | 2 |
| 11 | 0x76f4fa | 0x76f4fe | 1 | 2 |
| 12 | 0x76f500 | 0x76f502 | 1 | 2 |
| 13 | 0x76f504 | 0x76f506 | 1 | 2 |
| 14 | 0x76f508 | 0x76f50c | 1 | 2 |
| 15 | 0x76f50e | 0x76f50e | 1 | 1 |
| 16 | 0x76f50f | 0x76f50f | 3 | 1 |
| 17 | 0x76f514 | 0x76f516 | 3 | 2 |
| 18 | 0x76f526 | 0x76f529 | 1 | 2 |
| 19 | 0x76f52b | 0x76f530 | 1 | 1 |
| 20 | 0x76f518 | 0x76f524 | 1 | 1 |
| 21 | 0x76f535 | 0x76f541 | 2 | 1 |
| 22 | 0x76f544 | 0x76f559 | 2 | 2 |
| 23 | 0x76f55b | 0x76f569 | 1 | 1 |
| 24 | 0x76f569 | 0x76f569 | 2 | 2 |
| 25 | 0x76f570 | 0x76f58b | 1 | 1 |
| 26 | 0x76f58d | 0x76f59b | 1 | 0 |
| 27 | 0x76f595 | 0x76f59b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `cVar6` | local | 3 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 6 |
| `pcVar1` | local | 3 |
| `pcVar3` | local | 1 |
| `pcVar7` | local | 8 |
| `pcVar9` | local | 3 |
| `puVar4` | local | 3 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76eb84, 8) |
| call_arg | callee: (ram, 0x76e3b3, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x76f1e3, 8) |
| global_write | addr: (unique, 0x10000075, 4) |
| global_write | addr: (unique, 0x10000075, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076f4bb["FUN_0076f4bb"]
    FUN_0076f59e_caller["FUN_0076f59e"]
    FUN_0076f59e_caller --> FUN_0076f4bb
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076f4bb -->|"call"| FUN_0076eb84_callee
    FUN_0076e3b3_callee["FUN_0076e3b3"]
    FUN_0076f4bb -->|"call"| FUN_0076e3b3_callee
    FUN_0076f1e3_callee["FUN_0076f1e3"]
    FUN_0076f4bb -->|"call"| FUN_0076f1e3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076f59e` | `—` | `0x76f59e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76f53c` | No | No |  |
| `FUN_0076e3b3` | `—` | `0x76e3b3` | `0x76f550` | No | No |  |
| `FUN_0076f1e3` | `—` | `0x76f1e3` | `0x76f577` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76f67d` | FUN_0076f59e | — | UNCONDITIONAL_CALL | Yes | Yes |
