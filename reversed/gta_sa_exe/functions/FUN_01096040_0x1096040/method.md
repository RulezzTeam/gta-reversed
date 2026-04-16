# Function: `FUN_01096040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1096040` |
| **Signature** | `undefined FUN_01096040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x1096040\n0x109605d"]
    BB1["Block 1\n0x109605f\n0x1096063"]
    BB2["Block 2\n0x1096065\n0x109606a"]
    BB3["Block 3\n0x109606f\n0x10960cf"]
    BB4["Block 4\n0x10962e6\n0x10962e6"]
    BB5["Block 5\n0x10960d5\n0x10960df"]
    BB6["Block 6\n0x10960e6\n0x10960fc"]
    BB7["Block 7\n0x10960fe\n0x10962ee"]
    BB8["Block 8\n0x1096108\n0x1096114"]
    BB9["Block 9\n0x10962c2\n0x10962ee"]
    BB10["Block 10\n0x109611a\n0x1096121"]
    BB11["Block 11\n0x1096123\n0x1096133"]
    BB12["Block 12\n0x1096135\n0x1096145"]
    BB13["Block 13\n0x1096147\n0x1096157"]
    BB14["Block 14\n0x1096159\n0x1096159"]
    BB15["Block 15\n0x1096160\n0x109621f"]
    BB16["Block 16\n0x1096265\n0x1096299"]
    BB17["Block 17\n0x1096221\n0x1096263"]
    BB18["Block 18\n0x109629f\n0x10962dc"]
    BB19["Block 19\n0x10962e2\n0x10962e4"]
    BB20["Block 20\n0x10962eb\n0x10962ee"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB20
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB20
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB6
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1096040 | 0x109605d | 0 | 2 |
| 1 | 0x109605f | 0x1096063 | 1 | 2 |
| 2 | 0x1096065 | 0x109606a | 2 | 1 |
| 3 | 0x109606f | 0x10960cf | 1 | 2 |
| 4 | 0x10962e6 | 0x10962e6 | 1 | 1 |
| 5 | 0x10960d5 | 0x10960df | 1 | 1 |
| 6 | 0x10960e6 | 0x10960fc | 2 | 2 |
| 7 | 0x10960fe | 0x10962ee | 1 | 0 |
| 8 | 0x1096108 | 0x1096114 | 1 | 2 |
| 9 | 0x10962c2 | 0x10962ee | 1 | 0 |
| 10 | 0x109611a | 0x1096121 | 1 | 2 |
| 11 | 0x1096123 | 0x1096133 | 1 | 2 |
| 12 | 0x1096135 | 0x1096145 | 1 | 2 |
| 13 | 0x1096147 | 0x1096157 | 1 | 2 |
| 14 | 0x1096159 | 0x1096159 | 1 | 1 |
| 15 | 0x1096160 | 0x109621f | 5 | 2 |
| 16 | 0x1096265 | 0x1096299 | 1 | 1 |
| 17 | 0x1096221 | 0x1096263 | 1 | 1 |
| 18 | 0x109629f | 0x10962dc | 2 | 2 |
| 19 | 0x10962e2 | 0x10962e4 | 1 | 1 |
| 20 | 0x10962eb | 0x10962ee | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `abStack_330` | local | 3 |
| `bVar1` | local | 4 |
| `cVar2` | local | 1 |
| `iStack_33c` | local | 3 |
| `iStack_348` | local | 4 |
| `iStack_34c` | local | 3 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_340` | local | 3 |
| `uStack_8` | local | 2 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1095290, 8) |
| call_arg | callee: (ram, 0x155783a, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01096040["FUN_01096040"]
    FUN_01095290_callee["FUN_01095290"]
    FUN_01096040 -->|"call"| FUN_01095290_callee
    None_callee[""]
    FUN_01096040 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01095290` | `—` | `0x1095290` | `0x1096090` | No | No |  |
| `(ram, 0x155783a, 4)` | `—` | `(ram, 0x155783a, 4)` | `0x10960ba` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x153fbe4` | — | — | DATA | No | Yes |
