# Function: `FUN_0067a390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67a390` |
| **Signature** | `undefined FUN_0067a390(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x67a390\n0x67a3a0"]
    BB1["Block 1\n0x67a3a7\n0x67a3a7"]
    BB2["Block 2\n0x67a3a2\n0x67a3a5"]
    BB3["Block 3\n0x67a3aa\n0x67a3c5"]
    BB4["Block 4\n0x67a3cb\n0x67a3ef"]
    BB5["Block 5\n0x67a475\n0x67a4b1"]
    BB6["Block 6\n0x67a4b3\n0x67a4c6"]
    BB7["Block 7\n0x67a437\n0x67a473"]
    BB8["Block 8\n0x67a3f6\n0x67a432"]
    BB9["Block 9\n0x67a4c8\n0x67a4d7"]
    BB10["Block 10\n0x67a4db\n0x67a507"]
    BB11["Block 11\n0x67a509\n0x67a50c"]
    BB12["Block 12\n0x67a50e\n0x67a515"]
    BB13["Block 13\n0x67a517\n0x67a525"]
    BB14["Block 14\n0x67a52a\n0x67a55c"]
    BB15["Block 15\n0x67a56a\n0x67a56a"]
    BB16["Block 16\n0x67a55e\n0x67a568"]
    BB17["Block 17\n0x67a56d\n0x67a56d"]
    BB18["Block 18\n0x67a571\n0x67a59c"]
    BB19["Block 19\n0x67a59f\n0x67a5a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB19
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67a390 | 0x67a3a0 | 0 | 2 |
| 1 | 0x67a3a7 | 0x67a3a7 | 1 | 1 |
| 2 | 0x67a3a2 | 0x67a3a5 | 1 | 1 |
| 3 | 0x67a3aa | 0x67a3c5 | 2 | 2 |
| 4 | 0x67a3cb | 0x67a3ef | 1 | 6 |
| 5 | 0x67a475 | 0x67a4b1 | 1 | 1 |
| 6 | 0x67a4b3 | 0x67a4c6 | 1 | 1 |
| 7 | 0x67a437 | 0x67a473 | 1 | 1 |
| 8 | 0x67a3f6 | 0x67a432 | 1 | 1 |
| 9 | 0x67a4c8 | 0x67a4d7 | 1 | 1 |
| 10 | 0x67a4db | 0x67a507 | 5 | 2 |
| 11 | 0x67a509 | 0x67a50c | 1 | 2 |
| 12 | 0x67a50e | 0x67a515 | 1 | 2 |
| 13 | 0x67a517 | 0x67a525 | 1 | 1 |
| 14 | 0x67a52a | 0x67a55c | 2 | 2 |
| 15 | 0x67a56a | 0x67a56a | 1 | 1 |
| 16 | 0x67a55e | 0x67a568 | 1 | 1 |
| 17 | 0x67a56d | 0x67a56d | 2 | 1 |
| 18 | 0x67a571 | 0x67a59c | 3 | 1 |
| 19 | 0x67a59f | 0x67a5a4 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 1 |
| `fStack_10` | local | 7 |
| `fStack_14` | local | 7 |
| `fStack_18` | local | 7 |
| `fStack_1c` | local | 6 |
| `fStack_24` | local | 6 |
| `fVar1` | local | 2 |
| `fVar5` | local | 7 |
| `fVar6` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0067a390["FUN_0067a390"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_0067a390
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0067a390 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0067a390 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0067a390 -->|"call"| FUN_0059c890_callee
    None_callee[""]
    FUN_0067a390 -->|"call"| None_callee
    None_callee[""]
    FUN_0067a390 -->|"call"| None_callee
    None_callee[""]
    FUN_0067a390 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x67a519` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x67a525` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x67a538` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x67a566` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x67a575` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x67a589` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5273a1` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
