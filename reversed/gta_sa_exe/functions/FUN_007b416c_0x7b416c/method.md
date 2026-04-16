# Function: `FUN_007b416c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b416c` |
| **Signature** | `undefined FUN_007b416c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7b416c\n0x7b4185"]
    BB1["Block 1\n0x7b4187\n0x7b4187"]
    BB2["Block 2\n0x7b418a\n0x7b4198"]
    BB3["Block 3\n0x7b419a\n0x7b41a1"]
    BB4["Block 4\n0x7b41a3\n0x7b41ac"]
    BB5["Block 5\n0x7b41ae\n0x7b41b5"]
    BB6["Block 6\n0x7b41d0\n0x7b41d3"]
    BB7["Block 7\n0x7b41b7\n0x7b41ba"]
    BB8["Block 8\n0x7b41df\n0x7b41ef"]
    BB9["Block 9\n0x7b4213\n0x7b4216"]
    BB10["Block 10\n0x7b4218\n0x7b421f"]
    BB11["Block 11\n0x7b41f1\n0x7b4203"]
    BB12["Block 12\n0x7b4222\n0x7b422d"]
    BB13["Block 13\n0x7b422f\n0x7b425c"]
    BB14["Block 14\n0x7b425e\n0x7b4267"]
    BB15["Block 15\n0x7b4269\n0x7b4272"]
    BB16["Block 16\n0x7b4274\n0x7b4297"]
    BB17["Block 17\n0x7b4293\n0x7b4297"]
    BB18["Block 18\n0x7b4293\n0x7b4297"]
    BB19["Block 19\n0x7b4293\n0x7b4297"]
    BB20["Block 20\n0x7b4293\n0x7b4297"]
    BB21["Block 21\n0x7b4285\n0x7b4297"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB21
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB21
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB21
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b416c | 0x7b4185 | 0 | 2 |
| 1 | 0x7b4187 | 0x7b4187 | 1 | 1 |
| 2 | 0x7b418a | 0x7b4198 | 2 | 2 |
| 3 | 0x7b419a | 0x7b41a1 | 1 | 2 |
| 4 | 0x7b41a3 | 0x7b41ac | 2 | 2 |
| 5 | 0x7b41ae | 0x7b41b5 | 2 | 2 |
| 6 | 0x7b41d0 | 0x7b41d3 | 1 | 2 |
| 7 | 0x7b41b7 | 0x7b41ba | 1 | 2 |
| 8 | 0x7b41df | 0x7b41ef | 2 | 2 |
| 9 | 0x7b4213 | 0x7b4216 | 1 | 2 |
| 10 | 0x7b4218 | 0x7b421f | 1 | 1 |
| 11 | 0x7b41f1 | 0x7b4203 | 1 | 2 |
| 12 | 0x7b4222 | 0x7b422d | 2 | 2 |
| 13 | 0x7b422f | 0x7b425c | 1 | 2 |
| 14 | 0x7b425e | 0x7b4267 | 1 | 2 |
| 15 | 0x7b4269 | 0x7b4272 | 1 | 2 |
| 16 | 0x7b4274 | 0x7b4297 | 1 | 0 |
| 17 | 0x7b4293 | 0x7b4297 | 1 | 0 |
| 18 | 0x7b4293 | 0x7b4297 | 1 | 0 |
| 19 | 0x7b4293 | 0x7b4297 | 1 | 0 |
| 20 | 0x7b4293 | 0x7b4297 | 1 | 0 |
| 21 | 0x7b4285 | 0x7b4297 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `piStack_c` | local | 8 |
| `piVar3` | local | 4 |
| `uStack_8` | local | 13 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7b3be1, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7affb1, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b416c["FUN_007b416c"]
    FUN_007a55eb_caller["FUN_007a55eb"]
    FUN_007a55eb_caller --> FUN_007b416c
    FUN_007a832d_caller["FUN_007a832d"]
    FUN_007a832d_caller --> FUN_007b416c
    None_callee[""]
    FUN_007b416c --->|"indirect"| None_callee
    FUN_007b3be1_callee["FUN_007b3be1"]
    FUN_007b416c -->|"call"| FUN_007b3be1_callee
    None_callee[""]
    FUN_007b416c --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b416c --->|"indirect"| None_callee
    FUN_007affb1_callee["FUN_007affb1"]
    FUN_007b416c -->|"call"| FUN_007affb1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007b416c -->|"call"| FUN_007899a1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a55eb` | `—` | `0x7a55eb` |
| `FUN_007a832d` | `—` | `0x7a832d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b41fe` | Yes | No |  |
| `FUN_007b3be1` | `—` | `0x7b3be1` | `0x7b4226` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b4257` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b4262` | Yes | No |  |
| `FUN_007affb1` | `—` | `0x7affb1` | `0x7b426b` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7b4286` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a579d` | FUN_007a55eb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8922` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
