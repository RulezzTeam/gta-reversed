# Function: `FUN_006019b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6019b0` |
| **Signature** | `undefined FUN_006019b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x6019b0\n0x6019d1"]
    BB1["Block 1\n0x6019d3\n0x6019e5"]
    BB2["Block 2\n0x6019e7\n0x6019fc"]
    BB3["Block 3\n0x6019fe\n0x601a09"]
    BB4["Block 4\n0x601a0b\n0x601a20"]
    BB5["Block 5\n0x601a22\n0x601a32"]
    BB6["Block 6\n0x601a35\n0x601a40"]
    BB7["Block 7\n0x601a42\n0x601a57"]
    BB8["Block 8\n0x601a59\n0x601a64"]
    BB9["Block 9\n0x601a66\n0x601a71"]
    BB10["Block 10\n0x601a73\n0x601a88"]
    BB11["Block 11\n0x601a95\n0x601a95"]
    BB12["Block 12\n0x601a8a\n0x601a93"]
    BB13["Block 13\n0x601a97\n0x601a9e"]
    BB14["Block 14\n0x601aa1\n0x601abf"]
    BB15["Block 15\n0x601ac5\n0x601aca"]
    BB16["Block 16\n0x601ad0\n0x601b23"]
    BB17["Block 17\n0x601b2d\n0x601b2d"]
    BB18["Block 18\n0x601b25\n0x601b2b"]
    BB19["Block 19\n0x601b2f\n0x601b3e"]
    BB20["Block 20\n0x601b42\n0x601b42"]
    BB21["Block 21\n0x601b44\n0x601b6e"]
    BB22["Block 22\n0x601b6f\n0x601b7b"]
    BB23["Block 23\n0x601b7d\n0x601b85"]
    BB24["Block 24\n0x601b87\n0x601b8e"]
    BB25["Block 25\n0x601b90\n0x601b91"]
    BB26["Block 26\n0x601b96\n0x601ba7"]
    BB27["Block 27\n0x601b42\n0x601b42"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB27
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB27
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB27 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6019b0 | 0x6019d1 | 0 | 2 |
| 1 | 0x6019d3 | 0x6019e5 | 1 | 2 |
| 2 | 0x6019e7 | 0x6019fc | 1 | 2 |
| 3 | 0x6019fe | 0x601a09 | 1 | 2 |
| 4 | 0x601a0b | 0x601a20 | 1 | 2 |
| 5 | 0x601a22 | 0x601a32 | 1 | 1 |
| 6 | 0x601a35 | 0x601a40 | 6 | 2 |
| 7 | 0x601a42 | 0x601a57 | 1 | 2 |
| 8 | 0x601a59 | 0x601a64 | 1 | 2 |
| 9 | 0x601a66 | 0x601a71 | 1 | 2 |
| 10 | 0x601a73 | 0x601a88 | 1 | 2 |
| 11 | 0x601a95 | 0x601a95 | 2 | 1 |
| 12 | 0x601a8a | 0x601a93 | 1 | 1 |
| 13 | 0x601a97 | 0x601a9e | 2 | 1 |
| 14 | 0x601aa1 | 0x601abf | 4 | 2 |
| 15 | 0x601ac5 | 0x601aca | 1 | 2 |
| 16 | 0x601ad0 | 0x601b23 | 1 | 2 |
| 17 | 0x601b2d | 0x601b2d | 1 | 1 |
| 18 | 0x601b25 | 0x601b2b | 1 | 1 |
| 19 | 0x601b2f | 0x601b3e | 2 | 1 |
| 20 | 0x601b42 | 0x601b42 | 2 | 2 |
| 21 | 0x601b44 | 0x601b6e | 1 | 1 |
| 22 | 0x601b6f | 0x601b7b | 3 | 2 |
| 23 | 0x601b7d | 0x601b85 | 1 | 2 |
| 24 | 0x601b87 | 0x601b8e | 1 | 2 |
| 25 | 0x601b90 | 0x601b91 | 1 | 1 |
| 26 | 0x601b96 | 0x601ba7 | 4 | 0 |
| 27 | 0x601b42 | 0x601b42 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 14 |
| `iVar6` | local | 2 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 9 |
| `puVar5` | local | 6 |
| `puVar7` | local | 3 |
| `uStack_10` | local | 32 |
| `uStack_44` | local | 29 |
| `uStack_48` | local | 29 |
| `uStack_4c` | local | 29 |
| `uStack_50` | local | 33 |
| `uStack_54` | local | 33 |
| `uStack_58` | local | 33 |
| `uStack_8` | local | 32 |
| `uStack_c` | local | 32 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d050, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x7edd60, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f18a0, 8) |
| call_arg | callee: (ram, 0x4aa630, 8) |
| call_arg | callee: (ram, 0x6b7f90, 8) |
| call_arg | callee: (ram, 0x53d070, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006019b0["FUN_006019b0"]
    FUN_00563430_caller["FUN_00563430"]
    FUN_00563430_caller --> FUN_006019b0
    FUN_0053d050_callee["FUN_0053d050"]
    FUN_006019b0 -->|"call"| FUN_0053d050_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_006019b0 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_006019b0 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_006019b0 --->|"indirect"| None_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_006019b0 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_006019b0 --->|"indirect"| None_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_006019b0 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_006019b0 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_006019b0 --->|"indirect"| None_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_006019b0 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_006019b0 --->|"indirect"| None_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_006019b0 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_006019b0 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_006019b0 --->|"indirect"| None_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_006019b0 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_006019b0 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_006019b0 -->|"call"| FUN_00681810_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00563430` | `—` | `0x563430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053d050` | `—` | `0x53d050` | `0x6019be` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6019ca` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6019d7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6019e0` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6019eb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6019f7` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x601a02` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x601a0f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601a18` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x601a26` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601a32` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x601a39` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x601a46` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601a4f` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x601a5d` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x601a6a` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x601a77` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601a80` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x601a8e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601a9e` | Yes | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x601ad5` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x601adf` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x601ae7` | No | No |  |
| `FUN_007edd60` | `—` | `0x7edd60` | `0x601b14` | No | No |  |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x601b59` | No | No |  |
| `FUN_004aa630` | `—` | `0x4aa630` | `0x601b69` | No | No |  |
| `FUN_006b7f90` | `—` | `0x6b7f90` | `0x601b91` | No | No |  |
| `FUN_0053d070` | `—` | `0x53d070` | `0x601b9d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56345a` | FUN_00563430 | — | UNCONDITIONAL_CALL | Yes | Yes |
