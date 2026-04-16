# Function: `FUN_00616300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x616300` |
| **Signature** | `undefined FUN_00616300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x616300\n0x61630d"]
    BB1["Block 1\n0x616313\n0x616326"]
    BB2["Block 2\n0x616328\n0x61632b"]
    BB3["Block 3\n0x616330\n0x616334"]
    BB4["Block 4\n0x616336\n0x616336"]
    BB5["Block 5\n0x616337\n0x61633a"]
    BB6["Block 6\n0x61633c\n0x616343"]
    BB7["Block 7\n0x616349\n0x61635d"]
    BB8["Block 8\n0x616363\n0x61636b"]
    BB9["Block 9\n0x616370\n0x616380"]
    BB10["Block 10\n0x616382\n0x616387"]
    BB11["Block 11\n0x616389\n0x616392"]
    BB12["Block 12\n0x616394\n0x61639c"]
    BB13["Block 13\n0x61639e\n0x61639e"]
    BB14["Block 14\n0x6163a1\n0x6163a8"]
    BB15["Block 15\n0x6163af\n0x6163af"]
    BB16["Block 16\n0x6163aa\n0x6163ad"]
    BB17["Block 17\n0x6163b4\n0x6163e5"]
    BB18["Block 18\n0x6163e7\n0x6163ef"]
    BB19["Block 19\n0x6163f3\n0x6163f5"]
    BB20["Block 20\n0x6163fb\n0x616401"]
    BB21["Block 21\n0x616403\n0x616414"]
    BB22["Block 22\n0x61641a\n0x61641d"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB9
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x616300 | 0x61630d | 0 | 2 |
| 1 | 0x616313 | 0x616326 | 1 | 2 |
| 2 | 0x616328 | 0x61632b | 1 | 1 |
| 3 | 0x616330 | 0x616334 | 2 | 2 |
| 4 | 0x616336 | 0x616336 | 1 | 1 |
| 5 | 0x616337 | 0x61633a | 2 | 2 |
| 6 | 0x61633c | 0x616343 | 2 | 2 |
| 7 | 0x616349 | 0x61635d | 1 | 2 |
| 8 | 0x616363 | 0x61636b | 1 | 1 |
| 9 | 0x616370 | 0x616380 | 2 | 2 |
| 10 | 0x616382 | 0x616387 | 1 | 2 |
| 11 | 0x616389 | 0x616392 | 1 | 2 |
| 12 | 0x616394 | 0x61639c | 1 | 2 |
| 13 | 0x61639e | 0x61639e | 1 | 1 |
| 14 | 0x6163a1 | 0x6163a8 | 2 | 2 |
| 15 | 0x6163af | 0x6163af | 1 | 1 |
| 16 | 0x6163aa | 0x6163ad | 1 | 1 |
| 17 | 0x6163b4 | 0x6163e5 | 2 | 2 |
| 18 | 0x6163e7 | 0x6163ef | 1 | 1 |
| 19 | 0x6163f3 | 0x6163f5 | 5 | 2 |
| 20 | 0x6163fb | 0x616401 | 1 | 2 |
| 21 | 0x616403 | 0x616414 | 1 | 1 |
| 22 | 0x61641a | 0x61641d | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fStack_4` | local | 7 |
| `fVar1` | local | 1 |
| `iVar4` | local | 6 |
| `iVar7` | local | 6 |
| `iVar9` | local | 3 |
| `pfVar5` | local | 3 |
| `pfVar6` | local | 3 |
| `piVar2` | local | 1 |
| `puStack_8` | local | 7 |
| `puVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df100, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00616300["FUN_00616300"]
    FUN_00616650_caller["FUN_00616650"]
    FUN_00616650_caller --> FUN_00616300
    FUN_005df100_callee["FUN_005df100"]
    FUN_00616300 -->|"call"| FUN_005df100_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00616300 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00616300 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00616650` | `—` | `0x616650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df100` | `—` | `0x5df100` | `0x61638b` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x616404` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x616414` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x616698` | FUN_00616650 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb4c` | — | FUN_00616300 | — | READ | Yes | Yes |
