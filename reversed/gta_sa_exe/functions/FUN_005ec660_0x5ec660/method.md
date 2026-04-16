# Function: `FUN_005ec660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ec660` |
| **Signature** | `undefined FUN_005ec660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x5ec660\n0x5ec669"]
    BB1["Block 1\n0x5ec66b\n0x5ec674"]
    BB2["Block 2\n0x5ec67a\n0x5ec67f"]
    BB3["Block 3\n0x5ec676\n0x5ec678"]
    BB4["Block 4\n0x5ec682\n0x5ec686"]
    BB5["Block 5\n0x5ec688\n0x5ec68c"]
    BB6["Block 6\n0x5ec68e\n0x5ec694"]
    BB7["Block 7\n0x5ec696\n0x5ec69b"]
    BB8["Block 8\n0x5ec69e\n0x5ec6a0"]
    BB9["Block 9\n0x5ec6aa\n0x5ec6bb"]
    BB10["Block 10\n0x5ec6c1\n0x5ec6c6"]
    BB11["Block 11\n0x5ec6bd\n0x5ec6bf"]
    BB12["Block 12\n0x5ec6c9\n0x5ec6ce"]
    BB13["Block 13\n0x5ec6d4\n0x5ec6d9"]
    BB14["Block 14\n0x5ec6d0\n0x5ec6d2"]
    BB15["Block 15\n0x5ec6dc\n0x5ec6e0"]
    BB16["Block 16\n0x5ec6e2\n0x5ec6ea"]
    BB17["Block 17\n0x5ec6f0\n0x5ec6f2"]
    BB18["Block 18\n0x5ec6f4\n0x5ec6fc"]
    BB19["Block 19\n0x5ec6fe\n0x5ec70c"]
    BB20["Block 20\n0x5ec70f\n0x5ec714"]
    BB21["Block 21\n0x5ec716\n0x5ec716"]
    BB22["Block 22\n0x5ec718\n0x5ec722"]
    BB23["Block 23\n0x5ec724\n0x5ec724"]
    BB24["Block 24\n0x5ec728\n0x5ec72e"]
    BB25["Block 25\n0x5ec731\n0x5ec736"]
    BB26["Block 26\n0x5ec6a2\n0x5ec6a7"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB26
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB5
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB26
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB17
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ec660 | 0x5ec669 | 0 | 2 |
| 1 | 0x5ec66b | 0x5ec674 | 1 | 2 |
| 2 | 0x5ec67a | 0x5ec67f | 1 | 1 |
| 3 | 0x5ec676 | 0x5ec678 | 1 | 1 |
| 4 | 0x5ec682 | 0x5ec686 | 2 | 2 |
| 5 | 0x5ec688 | 0x5ec68c | 2 | 2 |
| 6 | 0x5ec68e | 0x5ec694 | 1 | 2 |
| 7 | 0x5ec696 | 0x5ec69b | 1 | 0 |
| 8 | 0x5ec69e | 0x5ec6a0 | 1 | 2 |
| 9 | 0x5ec6aa | 0x5ec6bb | 1 | 2 |
| 10 | 0x5ec6c1 | 0x5ec6c6 | 1 | 1 |
| 11 | 0x5ec6bd | 0x5ec6bf | 1 | 1 |
| 12 | 0x5ec6c9 | 0x5ec6ce | 2 | 2 |
| 13 | 0x5ec6d4 | 0x5ec6d9 | 1 | 1 |
| 14 | 0x5ec6d0 | 0x5ec6d2 | 1 | 1 |
| 15 | 0x5ec6dc | 0x5ec6e0 | 2 | 2 |
| 16 | 0x5ec6e2 | 0x5ec6ea | 1 | 2 |
| 17 | 0x5ec6f0 | 0x5ec6f2 | 2 | 2 |
| 18 | 0x5ec6f4 | 0x5ec6fc | 1 | 2 |
| 19 | 0x5ec6fe | 0x5ec70c | 1 | 0 |
| 20 | 0x5ec70f | 0x5ec714 | 1 | 2 |
| 21 | 0x5ec716 | 0x5ec716 | 1 | 1 |
| 22 | 0x5ec718 | 0x5ec722 | 2 | 2 |
| 23 | 0x5ec724 | 0x5ec724 | 2 | 1 |
| 24 | 0x5ec728 | 0x5ec72e | 2 | 1 |
| 25 | 0x5ec731 | 0x5ec736 | 2 | 0 |
| 26 | 0x5ec6a2 | 0x5ec6a7 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 7 |
| `iVar7` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |
| `piVar5` | local | 3 |
| `puVar2` | local | 1 |
| `puVar4` | local | 3 |
| `puVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | undefined4 |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ec660["FUN_005ec660"]
    FUN_005ec980_caller["FUN_005ec980"]
    FUN_005ec980_caller --> FUN_005ec660
    None_callee[""]
    FUN_005ec660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005ec660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005ec660 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ec980` | `—` | `0x5ec980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ec6b3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ec704` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ec72e` | Yes | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ec9c3` | FUN_005ec980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec9d6` | FUN_005ec980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec9e9` | FUN_005ec980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec9fc` | FUN_005ec980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eca0f` | FUN_005ec980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eca22` | FUN_005ec980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eca35` | FUN_005ec980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eca48` | FUN_005ec980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eca5e` | FUN_005ec980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eca74` | FUN_005ec980 | — | UNCONDITIONAL_CALL | Yes | Yes |
