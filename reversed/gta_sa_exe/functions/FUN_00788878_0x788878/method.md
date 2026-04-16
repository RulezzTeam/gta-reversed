# Function: `FUN_00788878`

| Property | Value |
| -------- | ----- |
| **Address** | `0x788878` |
| **Signature** | `undefined FUN_00788878(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x788878\n0x788894"]
    BB1["Block 1\n0x78889a\n0x78889d"]
    BB2["Block 2\n0x78889f\n0x7888ca"]
    BB3["Block 3\n0x788a03\n0x788a07"]
    BB4["Block 4\n0x7888d0\n0x7888e7"]
    BB5["Block 5\n0x7888e9\n0x7888ff"]
    BB6["Block 6\n0x788901\n0x788916"]
    BB7["Block 7\n0x788a03\n0x788a07"]
    BB8["Block 8\n0x78891c\n0x788920"]
    BB9["Block 9\n0x788922\n0x788926"]
    BB10["Block 10\n0x78892c\n0x78894b"]
    BB11["Block 11\n0x788951\n0x78896c"]
    BB12["Block 12\n0x788972\n0x788978"]
    BB13["Block 13\n0x78897b\n0x788987"]
    BB14["Block 14\n0x788989\n0x78898c"]
    BB15["Block 15\n0x788991\n0x78899b"]
    BB16["Block 16\n0x78899d\n0x7889a0"]
    BB17["Block 17\n0x7889a2\n0x7889a5"]
    BB18["Block 18\n0x7889a7\n0x7889b9"]
    BB19["Block 19\n0x7889bb\n0x7889be"]
    BB20["Block 20\n0x7889c1\n0x7889cd"]
    BB21["Block 21\n0x7889cf\n0x7889d9"]
    BB22["Block 22\n0x7889db\n0x7889de"]
    BB23["Block 23\n0x7889e0\n0x7889f0"]
    BB24["Block 24\n0x788a03\n0x788a07"]
    BB25["Block 25\n0x7889f2\n0x7889fb"]
    BB26["Block 26\n0x788a01\n0x788a07"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB24
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB24
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB26
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB26
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB25
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB20
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x788878 | 0x788894 | 0 | 2 |
| 1 | 0x78889a | 0x78889d | 1 | 2 |
| 2 | 0x78889f | 0x7888ca | 2 | 2 |
| 3 | 0x788a03 | 0x788a07 | 1 | 0 |
| 4 | 0x7888d0 | 0x7888e7 | 1 | 2 |
| 5 | 0x7888e9 | 0x7888ff | 2 | 2 |
| 6 | 0x788901 | 0x788916 | 2 | 2 |
| 7 | 0x788a03 | 0x788a07 | 1 | 0 |
| 8 | 0x78891c | 0x788920 | 1 | 2 |
| 9 | 0x788922 | 0x788926 | 2 | 2 |
| 10 | 0x78892c | 0x78894b | 1 | 2 |
| 11 | 0x788951 | 0x78896c | 2 | 2 |
| 12 | 0x788972 | 0x788978 | 1 | 1 |
| 13 | 0x78897b | 0x788987 | 2 | 2 |
| 14 | 0x788989 | 0x78898c | 1 | 2 |
| 15 | 0x788991 | 0x78899b | 2 | 2 |
| 16 | 0x78899d | 0x7889a0 | 1 | 2 |
| 17 | 0x7889a2 | 0x7889a5 | 2 | 2 |
| 18 | 0x7889a7 | 0x7889b9 | 1 | 2 |
| 19 | 0x7889bb | 0x7889be | 1 | 1 |
| 20 | 0x7889c1 | 0x7889cd | 2 | 2 |
| 21 | 0x7889cf | 0x7889d9 | 1 | 2 |
| 22 | 0x7889db | 0x7889de | 3 | 2 |
| 23 | 0x7889e0 | 0x7889f0 | 1 | 2 |
| 24 | 0x788a03 | 0x788a07 | 1 | 0 |
| 25 | 0x7889f2 | 0x7889fb | 5 | 2 |
| 26 | 0x788a01 | 0x788a07 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 3 |
| `param_1` | param | 9 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piStack_10` | local | 9 |
| `piStack_c` | local | 16 |
| `piVar1` | local | 1 |
| `uStack_8` | local | 8 |
| `uVar5` | local | 8 |
| `uVar6` | local | 5 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_2 | int |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7887fd, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7858e9, 8) |
| call_arg | callee: (ram, 0x788878, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x788878, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00788878["FUN_00788878"]
    FUN_00788878_caller["FUN_00788878"]
    FUN_00788878_caller --> FUN_00788878
    FUN_0078fa8a_caller["FUN_0078fa8a"]
    FUN_0078fa8a_caller --> FUN_00788878
    FUN_007887fd_callee["FUN_007887fd"]
    FUN_00788878 -->|"call"| FUN_007887fd_callee
    FUN_007858e9_callee["FUN_007858e9"]
    FUN_00788878 -->|"call"| FUN_007858e9_callee
    FUN_00788878_callee["FUN_00788878"]
    FUN_00788878 -->|"call"| FUN_00788878_callee
    FUN_00788878_callee["FUN_00788878"]
    FUN_00788878 -->|"call"| FUN_00788878_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00788878` | `—` | `0x788878` |
| `FUN_0078fa8a` | `—` | `0x78fa8a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007887fd` | `—` | `0x7887fd` | `0x7888c3` | No | No |  |
| `FUN_007858e9` | `—` | `0x7858e9` | `0x7888f5` | No | No |  |
| `FUN_00788878` | `—` | `0x788878` | `0x78890f` | No | No |  |
| `FUN_00788878` | `—` | `0x788878` | `0x7889e9` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78890f` | FUN_00788878 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7889e9` | FUN_00788878 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fbdf` | FUN_0078fa8a | — | UNCONDITIONAL_CALL | Yes | Yes |
