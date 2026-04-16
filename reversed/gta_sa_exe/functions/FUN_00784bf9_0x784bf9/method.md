# Function: `FUN_00784bf9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x784bf9` |
| **Signature** | `undefined FUN_00784bf9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x784bf9\n0x784c07"]
    BB1["Block 1\n0x784c97\n0x784ca9"]
    BB2["Block 2\n0x784c0d\n0x784c0f"]
    BB3["Block 3\n0x784c18\n0x784c18"]
    BB4["Block 4\n0x784c11\n0x784c16"]
    BB5["Block 5\n0x784c1f\n0x784c33"]
    BB6["Block 6\n0x784c48\n0x784c58"]
    BB7["Block 7\n0x784c5a\n0x784c5a"]
    BB8["Block 8\n0x784c5c\n0x784c5e"]
    BB9["Block 9\n0x784c61\n0x784c61"]
    BB10["Block 10\n0x784c63\n0x784c78"]
    BB11["Block 11\n0x784c7a\n0x784c7a"]
    BB12["Block 12\n0x784c7c\n0x784c7e"]
    BB13["Block 13\n0x784c81\n0x784c81"]
    BB14["Block 14\n0x784c83\n0x784c86"]
    BB15["Block 15\n0x784c81\n0x784c81"]
    BB16["Block 16\n0x784c7a\n0x784c7a"]
    BB17["Block 17\n0x784c61\n0x784c61"]
    BB18["Block 18\n0x784c5a\n0x784c5a"]
    BB19["Block 19\n0x784c35\n0x784c3a"]
    BB20["Block 20\n0x784c3c\n0x784c3e"]
    BB21["Block 21\n0x784c43\n0x784c46"]
    BB22["Block 22\n0x784cac\n0x784cae"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB22
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB18
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB18
    BB8 -->|"fallthrough"| BB17
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB16
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"fallthrough"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x784bf9 | 0x784c07 | 0 | 2 |
| 1 | 0x784c97 | 0x784ca9 | 1 | 1 |
| 2 | 0x784c0d | 0x784c0f | 1 | 2 |
| 3 | 0x784c18 | 0x784c18 | 1 | 1 |
| 4 | 0x784c11 | 0x784c16 | 1 | 1 |
| 5 | 0x784c1f | 0x784c33 | 2 | 2 |
| 6 | 0x784c48 | 0x784c58 | 1 | 1 |
| 7 | 0x784c5a | 0x784c5a | 2 | 2 |
| 8 | 0x784c5c | 0x784c5e | 1 | 1 |
| 9 | 0x784c61 | 0x784c61 | 2 | 2 |
| 10 | 0x784c63 | 0x784c78 | 1 | 1 |
| 11 | 0x784c7a | 0x784c7a | 2 | 2 |
| 12 | 0x784c7c | 0x784c7e | 1 | 1 |
| 13 | 0x784c81 | 0x784c81 | 2 | 2 |
| 14 | 0x784c83 | 0x784c86 | 1 | 0 |
| 15 | 0x784c81 | 0x784c81 | 1 | 1 |
| 16 | 0x784c7a | 0x784c7a | 1 | 1 |
| 17 | 0x784c61 | 0x784c61 | 1 | 1 |
| 18 | 0x784c5a | 0x784c5a | 1 | 1 |
| 19 | 0x784c35 | 0x784c3a | 1 | 2 |
| 20 | 0x784c3c | 0x784c3e | 1 | 1 |
| 21 | 0x784c43 | 0x784c46 | 2 | 1 |
| 22 | 0x784cac | 0x784cae | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 4 |
| `iVar2` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 7 |
| `puVar4` | local | 6 |
| `puVar5` | local | 6 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x784b99, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000010a, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000f2, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00784bf9["FUN_00784bf9"]
    FUN_00784ecf_caller["FUN_00784ecf"]
    FUN_00784ecf_caller --> FUN_00784bf9
    FUN_00784fd7_caller["FUN_00784fd7"]
    FUN_00784fd7_caller --> FUN_00784bf9
    operator_new_callee["operator_new"]
    FUN_00784bf9 -->|"call"| operator_new_callee
    FUN_00784b99_callee["FUN_00784b99"]
    FUN_00784bf9 -->|"call"| FUN_00784b99_callee
    _free_callee["_free"]
    FUN_00784bf9 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00784ecf` | `—` | `0x784ecf` |
| `FUN_00784fd7` | `—` | `0x784fd7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x784c26` | No | No |  |
| `FUN_00784b99` | `—` | `0x784b99` | `0x784c3e` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x784c86` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x784f1c` | FUN_00784ecf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785018` | FUN_00784fd7 | — | UNCONDITIONAL_CALL | Yes | Yes |
