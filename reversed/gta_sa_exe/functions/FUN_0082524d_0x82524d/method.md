# Function: `FUN_0082524d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82524d` |
| **Signature** | `undefined FUN_0082524d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x82524d\n0x82525e"]
    BB1["Block 1\n0x825264\n0x825266"]
    BB2["Block 2\n0x825268\n0x82526f"]
    BB3["Block 3\n0x825271\n0x825271"]
    BB4["Block 4\n0x825273\n0x825278"]
    BB5["Block 5\n0x82527a\n0x82527a"]
    BB6["Block 6\n0x82527c\n0x825281"]
    BB7["Block 7\n0x825283\n0x825283"]
    BB8["Block 8\n0x825285\n0x82528a"]
    BB9["Block 9\n0x82528c\n0x82528c"]
    BB10["Block 10\n0x82528e\n0x825291"]
    BB11["Block 11\n0x825297\n0x8252b3"]
    BB12["Block 12\n0x8252b5\n0x8252b5"]
    BB13["Block 13\n0x8252b7\n0x8252c2"]
    BB14["Block 14\n0x8252c4\n0x8252c4"]
    BB15["Block 15\n0x8252c6\n0x8252d1"]
    BB16["Block 16\n0x8252d3\n0x8252d3"]
    BB17["Block 17\n0x8252d5\n0x8252e0"]
    BB18["Block 18\n0x8252e2\n0x8252e2"]
    BB19["Block 19\n0x8252e4\n0x8252f5"]
    BB20["Block 20\n0x8252f7\n0x8252fa"]
    BB21["Block 21\n0x8252fc\n0x825301"]
    BB22["Block 22\n0x825303\n0x825309"]
    BB23["Block 23\n0x82530a\n0x82530e"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82524d | 0x82525e | 0 | 2 |
| 1 | 0x825264 | 0x825266 | 1 | 2 |
| 2 | 0x825268 | 0x82526f | 1 | 2 |
| 3 | 0x825271 | 0x825271 | 1 | 1 |
| 4 | 0x825273 | 0x825278 | 2 | 2 |
| 5 | 0x82527a | 0x82527a | 1 | 1 |
| 6 | 0x82527c | 0x825281 | 2 | 2 |
| 7 | 0x825283 | 0x825283 | 1 | 1 |
| 8 | 0x825285 | 0x82528a | 2 | 2 |
| 9 | 0x82528c | 0x82528c | 1 | 1 |
| 10 | 0x82528e | 0x825291 | 2 | 1 |
| 11 | 0x825297 | 0x8252b3 | 2 | 2 |
| 12 | 0x8252b5 | 0x8252b5 | 1 | 1 |
| 13 | 0x8252b7 | 0x8252c2 | 2 | 2 |
| 14 | 0x8252c4 | 0x8252c4 | 1 | 1 |
| 15 | 0x8252c6 | 0x8252d1 | 2 | 2 |
| 16 | 0x8252d3 | 0x8252d3 | 1 | 1 |
| 17 | 0x8252d5 | 0x8252e0 | 2 | 2 |
| 18 | 0x8252e2 | 0x8252e2 | 1 | 1 |
| 19 | 0x8252e4 | 0x8252f5 | 2 | 2 |
| 20 | 0x8252f7 | 0x8252fa | 1 | 2 |
| 21 | 0x8252fc | 0x825301 | 1 | 2 |
| 22 | 0x825303 | 0x825309 | 1 | 1 |
| 23 | 0x82530a | 0x82530e | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `p_Var3` | local | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000093, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x825183, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082524d["FUN_0082524d"]
    FUN_00825a79_caller["FUN_00825a79"]
    FUN_00825a79_caller --> FUN_0082524d
    ___updatetlocinfo_caller["___updatetlocinfo"]
    ___updatetlocinfo_caller --> FUN_0082524d
    __getptd_callee["__getptd"]
    FUN_0082524d -->|"call"| __getptd_callee
    FUN_00825183_callee["FUN_00825183"]
    FUN_0082524d -->|"call"| FUN_00825183_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00825a79` | `—` | `0x825a79` |
| `___updatetlocinfo` | `—` | `0x825456` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x82524e` | No | No |  |
| `FUN_00825183` | `—` | `0x825183` | `0x825304` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82546e` | ___updatetlocinfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825b9f` | FUN_00825a79 | — | UNCONDITIONAL_CALL | Yes | Yes |
