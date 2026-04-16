# Function: `FUN_00cc4270`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc4270` |
| **Signature** | `undefined FUN_00cc4270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0xcc4270\n0xcc4287"]
    BB1["Block 1\n0xcc4293\n0xcc42a7"]
    BB2["Block 2\n0xcc42bc\n0xcc42eb"]
    BB3["Block 3\n0xcc4306\n0xcc4311"]
    BB4["Block 4\n0xcc4313\n0xcc431e"]
    BB5["Block 5\n0xcc434a\n0xcc4357"]
    BB6["Block 6\n0xcc437d\n0xcc4381"]
    BB7["Block 7\n0xcc4383\n0xcc4386"]
    BB8["Block 8\n0xcc438c\n0xcc4398"]
    BB9["Block 9\n0xcc4359\n0xcc436a"]
    BB10["Block 10\n0xcc436c\n0xcc4379"]
    BB11["Block 11\n0xcc4320\n0xcc433e"]
    BB12["Block 12\n0xcc4340\n0xcc4346"]
    BB13["Block 13\n0xcc4393\n0xcc4393"]
    BB14["Block 14\n0xcc42ed\n0xcc42f1"]
    BB15["Block 15\n0xcc42f3\n0xcc42f6"]
    BB16["Block 16\n0xcc42fc\n0xcc4301"]
    BB17["Block 17\n0xcc42a9\n0xcc42b7"]
    BB18["Block 18\n0xcc4289\n0xcc428e"]
    BB19["Block 19\n0xcc4395\n0xcc4398"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB17
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc4270 | 0xcc4287 | 0 | 2 |
| 1 | 0xcc4293 | 0xcc42a7 | 1 | 2 |
| 2 | 0xcc42bc | 0xcc42eb | 1 | 2 |
| 3 | 0xcc4306 | 0xcc4311 | 1 | 2 |
| 4 | 0xcc4313 | 0xcc431e | 1 | 2 |
| 5 | 0xcc434a | 0xcc4357 | 2 | 2 |
| 6 | 0xcc437d | 0xcc4381 | 1 | 2 |
| 7 | 0xcc4383 | 0xcc4386 | 1 | 1 |
| 8 | 0xcc438c | 0xcc4398 | 2 | 0 |
| 9 | 0xcc4359 | 0xcc436a | 1 | 2 |
| 10 | 0xcc436c | 0xcc4379 | 1 | 1 |
| 11 | 0xcc4320 | 0xcc433e | 1 | 2 |
| 12 | 0xcc4340 | 0xcc4346 | 1 | 1 |
| 13 | 0xcc4393 | 0xcc4393 | 4 | 1 |
| 14 | 0xcc42ed | 0xcc42f1 | 1 | 2 |
| 15 | 0xcc42f3 | 0xcc42f6 | 1 | 1 |
| 16 | 0xcc42fc | 0xcc4301 | 2 | 1 |
| 17 | 0xcc42a9 | 0xcc42b7 | 1 | 1 |
| 18 | 0xcc4289 | 0xcc428e | 1 | 1 |
| 19 | 0xcc4395 | 0xcc4398 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155762a, 4) |
| call_arg | callee: (ram, 0x1139580, 8) |
| call_arg | callee: (ram, 0x1139650, 8) |
| call_arg | callee: (ram, 0x1139650, 8) |
| call_arg | callee: (ram, 0xcc4110, 8) |
| call_arg | callee: (ram, 0xcc41b0, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x100000ba, 4) |
| global_write | addr: (unique, 0x100000be, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x100000b2, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc4270["FUN_00cc4270"]
    FUN_00cc06d0_caller["FUN_00cc06d0"]
    FUN_00cc06d0_caller --> FUN_00cc4270
    None_callee[""]
    FUN_00cc4270 --->|"indirect"| None_callee
    thunk_FUN_01139598_callee["thunk_FUN_01139598"]
    FUN_00cc4270 -->|"call"| thunk_FUN_01139598_callee
    thunk_FUN_01139668_callee["thunk_FUN_01139668"]
    FUN_00cc4270 -->|"call"| thunk_FUN_01139668_callee
    thunk_FUN_01139668_callee["thunk_FUN_01139668"]
    FUN_00cc4270 -->|"call"| thunk_FUN_01139668_callee
    FUN_00cc4110_callee["FUN_00cc4110"]
    FUN_00cc4270 -->|"call"| FUN_00cc4110_callee
    FUN_00cc41b0_callee["FUN_00cc41b0"]
    FUN_00cc4270 -->|"call"| FUN_00cc41b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc06d0` | `—` | `0xcc06d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0xcc427a` | Yes | No |  |
| `thunk_FUN_01139598` | `—` | `0x1139580` | `0xcc429b` | No | Yes | FUN_01139598 |
| `thunk_FUN_01139668` | `—` | `0x1139650` | `0xcc42ad` | No | Yes | FUN_01139668 |
| `thunk_FUN_01139668` | `—` | `0x1139650` | `0xcc42c0` | No | Yes | FUN_01139668 |
| `FUN_00cc4110` | `—` | `0xcc4110` | `0xcc42c9` | No | No |  |
| `FUN_00cc41b0` | `—` | `0xcc41b0` | `0xcc42dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc06e9` | FUN_00cc06d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
