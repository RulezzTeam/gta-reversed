# Function: `FUN_00746480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x746480` |
| **Signature** | `undefined FUN_00746480(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x746480\n0x74648f"]
    BB1["Block 1\n0x746492\n0x746497"]
    BB2["Block 2\n0x746499\n0x7464aa"]
    BB3["Block 3\n0x7464b0\n0x7464b5"]
    BB4["Block 4\n0x7464b7\n0x7464c0"]
    BB5["Block 5\n0x7464c4\n0x7464c6"]
    BB6["Block 6\n0x7464c8\n0x7464ca"]
    BB7["Block 7\n0x7464cc\n0x7464ce"]
    BB8["Block 8\n0x7464d0\n0x7464d2"]
    BB9["Block 9\n0x7464d4\n0x7464db"]
    BB10["Block 10\n0x7464dd\n0x7464df"]
    BB11["Block 11\n0x7464e1\n0x7464e1"]
    BB12["Block 12\n0x7464e6\n0x7464e9"]
    BB13["Block 13\n0x7464eb\n0x746505"]
    BB14["Block 14\n0x746507\n0x74650f"]
    BB15["Block 15\n0x746511\n0x74651f"]
    BB16["Block 16\n0x746521\n0x746526"]
    BB17["Block 17\n0x746528\n0x746531"]
    BB18["Block 18\n0x746535\n0x746538"]
    BB19["Block 19\n0x74653a\n0x746540"]
    BB20["Block 20\n0x746542\n0x746546"]
    BB21["Block 21\n0x746548\n0x74654a"]
    BB22["Block 22\n0x74654c\n0x746555"]
    BB23["Block 23\n0x746560\n0x746566"]
    BB24["Block 24\n0x746557\n0x74655e"]
    BB25["Block 25\n0x746568\n0x74656a"]
    BB26["Block 26\n0x74656c\n0x74656f"]
    BB27["Block 27\n0x746571\n0x74657b"]
    BB28["Block 28\n0x74657e\n0x746586"]
    BB29["Block 29\n0x746588\n0x74659d"]
    BB30["Block 30\n0x74659e\n0x7465ab"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB3
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB30
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB28
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x746480 | 0x74648f | 0 | 1 |
| 1 | 0x746492 | 0x746497 | 2 | 2 |
| 2 | 0x746499 | 0x7464aa | 1 | 2 |
| 3 | 0x7464b0 | 0x7464b5 | 2 | 2 |
| 4 | 0x7464b7 | 0x7464c0 | 1 | 1 |
| 5 | 0x7464c4 | 0x7464c6 | 2 | 2 |
| 6 | 0x7464c8 | 0x7464ca | 1 | 2 |
| 7 | 0x7464cc | 0x7464ce | 2 | 2 |
| 8 | 0x7464d0 | 0x7464d2 | 2 | 2 |
| 9 | 0x7464d4 | 0x7464db | 1 | 1 |
| 10 | 0x7464dd | 0x7464df | 1 | 2 |
| 11 | 0x7464e1 | 0x7464e1 | 1 | 1 |
| 12 | 0x7464e6 | 0x7464e9 | 4 | 2 |
| 13 | 0x7464eb | 0x746505 | 2 | 1 |
| 14 | 0x746507 | 0x74650f | 2 | 2 |
| 15 | 0x746511 | 0x74651f | 1 | 2 |
| 16 | 0x746521 | 0x746526 | 2 | 2 |
| 17 | 0x746528 | 0x746531 | 1 | 1 |
| 18 | 0x746535 | 0x746538 | 2 | 2 |
| 19 | 0x74653a | 0x746540 | 1 | 2 |
| 20 | 0x746542 | 0x746546 | 2 | 2 |
| 21 | 0x746548 | 0x74654a | 2 | 2 |
| 22 | 0x74654c | 0x746555 | 1 | 2 |
| 23 | 0x746560 | 0x746566 | 1 | 1 |
| 24 | 0x746557 | 0x74655e | 1 | 1 |
| 25 | 0x746568 | 0x74656a | 1 | 2 |
| 26 | 0x74656c | 0x74656f | 1 | 2 |
| 27 | 0x746571 | 0x74657b | 1 | 1 |
| 28 | 0x74657e | 0x746586 | 6 | 2 |
| 29 | 0x746588 | 0x74659d | 1 | 0 |
| 30 | 0x74659e | 0x7465ab | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `bVar2` | local | 9 |
| `bVar3` | local | 10 |
| `iStack_c` | local | 6 |
| `iVar10` | local | 3 |
| `iVar5` | local | 1 |
| `iVar8` | local | 4 |
| `iVar9` | local | 8 |
| `in_EAX` | local | 3 |
| `param_1` | param | 1 |
| `pbVar4` | local | 6 |
| `piVar6` | local | 1 |
| `piVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x824257, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00746480["FUN_00746480"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00746480
    _malloc_callee["_malloc"]
    FUN_00746480 -->|"call"| _malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x824257` | `0x7464f0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748773` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
