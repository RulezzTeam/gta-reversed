# Function: `FUN_008064d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8064d0` |
| **Signature** | `undefined FUN_008064d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x8064d0\n0x8064f8"]
    BB1["Block 1\n0x8065b2\n0x8065de"]
    BB2["Block 2\n0x8064fe\n0x806513"]
    BB3["Block 3\n0x806515\n0x806517"]
    BB4["Block 4\n0x80651a\n0x80651f"]
    BB5["Block 5\n0x806521\n0x806523"]
    BB6["Block 6\n0x806526\n0x806528"]
    BB7["Block 7\n0x80652a\n0x80652c"]
    BB8["Block 8\n0x80652e\n0x80653b"]
    BB9["Block 9\n0x80653d\n0x80653f"]
    BB10["Block 10\n0x806541\n0x80654e"]
    BB11["Block 11\n0x806550\n0x806552"]
    BB12["Block 12\n0x806554\n0x806561"]
    BB13["Block 13\n0x806563\n0x806565"]
    BB14["Block 14\n0x806567\n0x806574"]
    BB15["Block 15\n0x806576\n0x806578"]
    BB16["Block 16\n0x80657a\n0x806587"]
    BB17["Block 17\n0x806589\n0x80658b"]
    BB18["Block 18\n0x80658d\n0x80659a"]
    BB19["Block 19\n0x80659c\n0x80659e"]
    BB20["Block 20\n0x8065a0\n0x8065a4"]
    BB21["Block 21\n0x8065a6\n0x8065b1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB21
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8064d0 | 0x8064f8 | 0 | 2 |
| 1 | 0x8065b2 | 0x8065de | 1 | 0 |
| 2 | 0x8064fe | 0x806513 | 1 | 2 |
| 3 | 0x806515 | 0x806517 | 1 | 1 |
| 4 | 0x80651a | 0x80651f | 2 | 2 |
| 5 | 0x806521 | 0x806523 | 1 | 1 |
| 6 | 0x806526 | 0x806528 | 2 | 2 |
| 7 | 0x80652a | 0x80652c | 1 | 1 |
| 8 | 0x80652e | 0x80653b | 2 | 2 |
| 9 | 0x80653d | 0x80653f | 1 | 1 |
| 10 | 0x806541 | 0x80654e | 2 | 2 |
| 11 | 0x806550 | 0x806552 | 1 | 1 |
| 12 | 0x806554 | 0x806561 | 2 | 2 |
| 13 | 0x806563 | 0x806565 | 1 | 1 |
| 14 | 0x806567 | 0x806574 | 2 | 2 |
| 15 | 0x806576 | 0x806578 | 1 | 1 |
| 16 | 0x80657a | 0x806587 | 2 | 2 |
| 17 | 0x806589 | 0x80658b | 1 | 1 |
| 18 | 0x80658d | 0x80659a | 2 | 2 |
| 19 | 0x80659c | 0x80659e | 1 | 1 |
| 20 | 0x8065a0 | 0x8065a4 | 2 | 2 |
| 21 | 0x8065a6 | 0x8065b1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `iVar2` | local | 2 |
| `iVar3` | local | 4 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008064d0["FUN_008064d0"]
    FUN_00805f40_caller["FUN_00805f40"]
    FUN_00805f40_caller --> FUN_008064d0
    FUN_00806990_caller["FUN_00806990"]
    FUN_00806990_caller --> FUN_008064d0
    None_callee[""]
    FUN_008064d0 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_008064d0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_008064d0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00805f40` | `—` | `0x805f40` |
| `FUN_00806990` | `—` | `0x806990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8064ed` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x8065c0` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x8065ce` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x806087` | FUN_00805f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8062f9` | FUN_00805f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8069c9` | FUN_00806990 | — | UNCONDITIONAL_CALL | Yes | Yes |
