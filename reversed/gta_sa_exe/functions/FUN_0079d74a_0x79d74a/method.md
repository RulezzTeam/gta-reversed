# Function: `FUN_0079d74a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79d74a` |
| **Signature** | `undefined FUN_0079d74a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x79d74a\n0x79d769"]
    BB1["Block 1\n0x79d76b\n0x79d76d"]
    BB2["Block 2\n0x79d772\n0x79d7a9"]
    BB3["Block 3\n0x79d7b0\n0x79d7b0"]
    BB4["Block 4\n0x79d7bd\n0x79d7c8"]
    BB5["Block 5\n0x79d7ca\n0x79d7ca"]
    BB6["Block 6\n0x79d7d1\n0x79d7d7"]
    BB7["Block 7\n0x79d7d9\n0x79d7d9"]
    BB8["Block 8\n0x79d7dc\n0x79d7df"]
    BB9["Block 9\n0x79d7e1\n0x79d7e1"]
    BB10["Block 10\n0x79d7e8\n0x79d7ef"]
    BB11["Block 11\n0x79d7f1\n0x79d7f6"]
    BB12["Block 12\n0x79d7ff\n0x79d809"]
    BB13["Block 13\n0x79d817\n0x79d817"]
    BB14["Block 14\n0x79d80b\n0x79d815"]
    BB15["Block 15\n0x79d81a\n0x79d81f"]
    BB16["Block 16\n0x79d82b\n0x79d845"]
    BB17["Block 17\n0x79d84b\n0x79d85f"]
    BB18["Block 18\n0x79d865\n0x79d87d"]
    BB19["Block 19\n0x79d889\n0x79d8a6"]
    BB20["Block 20\n0x79d87f\n0x79d884"]
    BB21["Block 21\n0x79d8a8\n0x79d8be"]
    BB22["Block 22\n0x79d8c1\n0x79d8c1"]
    BB23["Block 23\n0x79d8c1\n0x79d8c1"]
    BB24["Block 24\n0x79d8c3\n0x79d8c8"]
    BB25["Block 25\n0x79d8cb\n0x79d8cb"]
    BB26["Block 26\n0x79d8cb\n0x79d8cb"]
    BB27["Block 27\n0x79d8cd\n0x79d8e0"]
    BB28["Block 28\n0x79d8e3\n0x79d8e3"]
    BB29["Block 29\n0x79d8e3\n0x79d8e3"]
    BB30["Block 30\n0x79d8e5\n0x79d8e7"]
    BB31["Block 31\n0x79d8ea\n0x79d8ea"]
    BB32["Block 32\n0x79d8ea\n0x79d8ea"]
    BB33["Block 33\n0x79d8f1\n0x79d8f1"]
    BB34["Block 34\n0x79d8f3\n0x79d900"]
    BB35["Block 35\n0x79d902\n0x79d912"]
    BB36["Block 36\n0x79d914\n0x79d91b"]
    BB37["Block 37\n0x79d91e\n0x79d92a"]
    BB38["Block 38\n0x79d92c\n0x79d931"]
    BB39["Block 39\n0x79d933\n0x79d935"]
    BB40["Block 40\n0x79d821\n0x79d826"]
    BB41["Block 41\n0x79d7f8\n0x79d7fa"]
    BB42["Block 42\n0x79d93e\n0x79d940"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB42
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB3
    BB11 -->|"branch false"| BB41
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB40
    BB16 -->|"branch false"| BB38
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB38
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB38
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB23
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB26
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB29
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB33
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79d74a | 0x79d769 | 0 | 2 |
| 1 | 0x79d76b | 0x79d76d | 1 | 1 |
| 2 | 0x79d772 | 0x79d7a9 | 1 | 2 |
| 3 | 0x79d7b0 | 0x79d7b0 | 2 | 2 |
| 4 | 0x79d7bd | 0x79d7c8 | 1 | 2 |
| 5 | 0x79d7ca | 0x79d7ca | 1 | 1 |
| 6 | 0x79d7d1 | 0x79d7d7 | 2 | 2 |
| 7 | 0x79d7d9 | 0x79d7d9 | 1 | 1 |
| 8 | 0x79d7dc | 0x79d7df | 2 | 2 |
| 9 | 0x79d7e1 | 0x79d7e1 | 1 | 1 |
| 10 | 0x79d7e8 | 0x79d7ef | 2 | 1 |
| 11 | 0x79d7f1 | 0x79d7f6 | 2 | 2 |
| 12 | 0x79d7ff | 0x79d809 | 1 | 2 |
| 13 | 0x79d817 | 0x79d817 | 1 | 1 |
| 14 | 0x79d80b | 0x79d815 | 1 | 1 |
| 15 | 0x79d81a | 0x79d81f | 2 | 2 |
| 16 | 0x79d82b | 0x79d845 | 1 | 2 |
| 17 | 0x79d84b | 0x79d85f | 1 | 2 |
| 18 | 0x79d865 | 0x79d87d | 1 | 2 |
| 19 | 0x79d889 | 0x79d8a6 | 1 | 2 |
| 20 | 0x79d87f | 0x79d884 | 2 | 1 |
| 21 | 0x79d8a8 | 0x79d8be | 1 | 1 |
| 22 | 0x79d8c1 | 0x79d8c1 | 2 | 2 |
| 23 | 0x79d8c1 | 0x79d8c1 | 1 | 1 |
| 24 | 0x79d8c3 | 0x79d8c8 | 1 | 1 |
| 25 | 0x79d8cb | 0x79d8cb | 2 | 2 |
| 26 | 0x79d8cb | 0x79d8cb | 1 | 1 |
| 27 | 0x79d8cd | 0x79d8e0 | 1 | 1 |
| 28 | 0x79d8e3 | 0x79d8e3 | 2 | 2 |
| 29 | 0x79d8e3 | 0x79d8e3 | 1 | 1 |
| 30 | 0x79d8e5 | 0x79d8e7 | 1 | 1 |
| 31 | 0x79d8ea | 0x79d8ea | 2 | 2 |
| 32 | 0x79d8ea | 0x79d8ea | 1 | 1 |
| 33 | 0x79d8f1 | 0x79d8f1 | 2 | 2 |
| 34 | 0x79d8f3 | 0x79d900 | 1 | 1 |
| 35 | 0x79d902 | 0x79d912 | 1 | 2 |
| 36 | 0x79d914 | 0x79d91b | 1 | 1 |
| 37 | 0x79d91e | 0x79d92a | 2 | 1 |
| 38 | 0x79d92c | 0x79d931 | 4 | 2 |
| 39 | 0x79d933 | 0x79d935 | 1 | 1 |
| 40 | 0x79d821 | 0x79d826 | 1 | 1 |
| 41 | 0x79d7f8 | 0x79d7fa | 1 | 1 |
| 42 | 0x79d93e | 0x79d940 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar11` | local | 7 |
| `iStack_8` | local | 5 |
| `iVar2` | local | 12 |
| `iVar5` | local | 3 |
| `iVar7` | local | 6 |
| `iVar8` | local | 4 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 3 |
| `puVar10` | local | 12 |
| `puVar9` | local | 12 |
| `pvVar4` | local | 1 |
| `uVar3` | local | 4 |
| `uVar6` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| call_arg | callee: (ram, 0x784ecf, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000234, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000258, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0079d74a["FUN_0079d74a"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_0079d74a
    operator_new_callee["operator_new"]
    FUN_0079d74a -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_0079d74a -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_0079d74a -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_0079d74a -->|"call"| FUN_007854e4_callee
    FUN_00784ecf_callee["FUN_00784ecf"]
    FUN_0079d74a -->|"call"| FUN_00784ecf_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0079d74a -->|"call"| FUN_00784f26_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_0079d74a -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_0079d74a -->|"call"| FUN_00784bd1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x79d801` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x79d80d` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x79d83c` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x79d856` | No | No |  |
| `FUN_00784ecf` | `—` | `0x784ecf` | `0x79d875` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x79d89b` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x79d916` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x79d935` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5b35` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
