# Function: `FUN_010892d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10892d0` |
| **Signature** | `undefined FUN_010892d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x10892d0\n0x10892f3"]
    BB1["Block 1\n0x10892fc\n0x1089316"]
    BB2["Block 2\n0x1089326\n0x1089336"]
    BB3["Block 3\n0x1089338\n0x108933c"]
    BB4["Block 4\n0x108933e\n0x1089342"]
    BB5["Block 5\n0x1089344\n0x1089348"]
    BB6["Block 6\n0x108934a\n0x108934e"]
    BB7["Block 7\n0x108935e\n0x1089362"]
    BB8["Block 8\n0x108936d\n0x1089371"]
    BB9["Block 9\n0x108937c\n0x1089380"]
    BB10["Block 10\n0x1089382\n0x1089382"]
    BB11["Block 11\n0x1089373\n0x108937a"]
    BB12["Block 12\n0x1089364\n0x108936b"]
    BB13["Block 13\n0x1089389\n0x108939d"]
    BB14["Block 14\n0x1089350\n0x108935c"]
    BB15["Block 15\n0x1089318\n0x1089324"]
    BB16["Block 16\n0x10892f5\n0x10892f7"]
    BB17["Block 17\n0x10893a0\n0x10893a3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB2
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10892d0 | 0x10892f3 | 0 | 2 |
| 1 | 0x10892fc | 0x1089316 | 1 | 2 |
| 2 | 0x1089326 | 0x1089336 | 2 | 2 |
| 3 | 0x1089338 | 0x108933c | 1 | 2 |
| 4 | 0x108933e | 0x1089342 | 1 | 2 |
| 5 | 0x1089344 | 0x1089348 | 1 | 2 |
| 6 | 0x108934a | 0x108934e | 1 | 2 |
| 7 | 0x108935e | 0x1089362 | 2 | 2 |
| 8 | 0x108936d | 0x1089371 | 1 | 2 |
| 9 | 0x108937c | 0x1089380 | 1 | 2 |
| 10 | 0x1089382 | 0x1089382 | 1 | 1 |
| 11 | 0x1089373 | 0x108937a | 1 | 1 |
| 12 | 0x1089364 | 0x108936b | 1 | 1 |
| 13 | 0x1089389 | 0x108939d | 4 | 1 |
| 14 | 0x1089350 | 0x108935c | 4 | 1 |
| 15 | 0x1089318 | 0x1089324 | 1 | 1 |
| 16 | 0x10892f5 | 0x10892f7 | 1 | 1 |
| 17 | 0x10893a0 | 0x10893a3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_24` | local | 6 |
| `iStack_8` | local | 7 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `uStack_c` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155797e, 4) |
| call_arg | callee: (ram, 0x1557986, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x155797a, 4) |
| call_arg | callee: (ram, 0x155767e, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010892d0["FUN_010892d0"]
    FUN_01088560_caller["FUN_01088560"]
    FUN_01088560_caller --> FUN_010892d0
    None_callee[""]
    FUN_010892d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010892d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010892d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010892d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010892d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010892d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010892d0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01088560` | `—` | `0x1088560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155797e, 4)` | `—` | `(ram, 0x155797e, 4)` | `0x10892e6` | Yes | No |  |
| `(ram, 0x1557986, 4)` | `—` | `(ram, 0x1557986, 4)` | `0x1089309` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x108931c` | Yes | No |  |
| `(ram, 0x155797a, 4)` | `—` | `(ram, 0x155797a, 4)` | `0x108932e` | Yes | No |  |
| `(ram, 0x155767e, 4)` | `—` | `(ram, 0x155767e, 4)` | `0x1089352` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x108938d` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x1089397` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x108856a` | FUN_01088560 | — | UNCONDITIONAL_CALL | Yes | Yes |
