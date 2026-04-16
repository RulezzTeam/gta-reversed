# Function: `FUN_00825183`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825183` |
| **Signature** | `undefined FUN_00825183(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x825183\n0x825194"]
    BB1["Block 1\n0x825196\n0x825198"]
    BB2["Block 2\n0x82519a\n0x82519f"]
    BB3["Block 3\n0x8251f9\n0x825202"]
    BB4["Block 4\n0x825204\n0x825206"]
    BB5["Block 5\n0x825208\n0x82520a"]
    BB6["Block 6\n0x82521c\n0x825225"]
    BB7["Block 7\n0x825227\n0x825229"]
    BB8["Block 8\n0x82522b\n0x825231"]
    BB9["Block 9\n0x825243\n0x825244"]
    BB10["Block 10\n0x825233\n0x82523c"]
    BB11["Block 11\n0x82520c\n0x82520d"]
    BB12["Block 12\n0x8251a1\n0x8251a6"]
    BB13["Block 13\n0x8251a8\n0x8251aa"]
    BB14["Block 14\n0x8251ac\n0x8251b2"]
    BB15["Block 15\n0x8251c4\n0x8251c9"]
    BB16["Block 16\n0x8251cb\n0x8251cd"]
    BB17["Block 17\n0x8251cf\n0x8251d5"]
    BB18["Block 18\n0x8251e7\n0x8251ea"]
    BB19["Block 19\n0x8251d7\n0x8251d8"]
    BB20["Block 20\n0x8251b4\n0x8251b5"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x825183 | 0x825194 | 0 | 2 |
| 1 | 0x825196 | 0x825198 | 1 | 2 |
| 2 | 0x82519a | 0x82519f | 1 | 2 |
| 3 | 0x8251f9 | 0x825202 | 3 | 2 |
| 4 | 0x825204 | 0x825206 | 1 | 2 |
| 5 | 0x825208 | 0x82520a | 1 | 2 |
| 6 | 0x82521c | 0x825225 | 3 | 2 |
| 7 | 0x825227 | 0x825229 | 1 | 2 |
| 8 | 0x82522b | 0x825231 | 1 | 2 |
| 9 | 0x825243 | 0x825244 | 3 | 0 |
| 10 | 0x825233 | 0x82523c | 1 | 0 |
| 11 | 0x82520c | 0x82520d | 1 | 0 |
| 12 | 0x8251a1 | 0x8251a6 | 1 | 2 |
| 13 | 0x8251a8 | 0x8251aa | 1 | 2 |
| 14 | 0x8251ac | 0x8251b2 | 1 | 2 |
| 15 | 0x8251c4 | 0x8251c9 | 3 | 2 |
| 16 | 0x8251cb | 0x8251cd | 1 | 2 |
| 17 | 0x8251cf | 0x8251d5 | 1 | 2 |
| 18 | 0x8251e7 | 0x8251ea | 3 | 0 |
| 19 | 0x8251d7 | 0x8251d8 | 1 | 0 |
| 20 | 0x8251b4 | 0x8251b5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82fbe7, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00825183["FUN_00825183"]
    FUN_00825a79_caller["FUN_00825a79"]
    FUN_00825a79_caller --> FUN_00825183
    FUN_0082524d_caller["FUN_0082524d"]
    FUN_0082524d_caller --> FUN_00825183
    _free_callee["_free"]
    FUN_00825183 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00825183 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00825183 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00825183 -->|"call"| _free_callee
    FUN_0082fbe7_callee["FUN_0082fbe7"]
    FUN_00825183 -->|"call"| FUN_0082fbe7_callee
    _free_callee["_free"]
    FUN_00825183 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00825183 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00825a79` | `—` | `0x825a79` |
| `FUN_0082524d` | `—` | `0x82524d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x82413f` | `0x8251b5` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x8251d8` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x8251ea` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x82520d` | No | No |  |
| `FUN_0082fbe7` | `—` | `0x82fbe7` | `0x825234` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x82523c` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x825244` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x825304` | FUN_0082524d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825b93` | FUN_00825a79 | — | UNCONDITIONAL_CALL | Yes | Yes |
