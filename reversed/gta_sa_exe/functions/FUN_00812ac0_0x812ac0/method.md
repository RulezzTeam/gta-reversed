# Function: `FUN_00812ac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x812ac0` |
| **Signature** | `undefined FUN_00812ac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x812ac0\n0x812ad0"]
    BB1["Block 1\n0x812b9e\n0x812bd1"]
    BB2["Block 2\n0x812ad6\n0x812af1"]
    BB3["Block 3\n0x812af3\n0x812af7"]
    BB4["Block 4\n0x812af9\n0x812aff"]
    BB5["Block 5\n0x812b01\n0x812b08"]
    BB6["Block 6\n0x812b0a\n0x812b54"]
    BB7["Block 7\n0x812b57\n0x812b9c"]
    BB8["Block 8\n0x812bd4\n0x812bdb"]
    BB9["Block 9\n0x812bdd\n0x812bf1"]
    BB10["Block 10\n0x812bf7\n0x812c02"]
    BB11["Block 11\n0x812c04\n0x812c15"]
    BB12["Block 12\n0x812c1b\n0x812c24"]
    BB13["Block 13\n0x812c51\n0x812c6a"]
    BB14["Block 14\n0x812c26\n0x812c4f"]
    BB15["Block 15\n0x812c70\n0x812c75"]
    BB16["Block 16\n0x812c77\n0x812c82"]
    BB17["Block 17\n0x812c85\n0x812c85"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x812ac0 | 0x812ad0 | 0 | 2 |
| 1 | 0x812b9e | 0x812bd1 | 1 | 1 |
| 2 | 0x812ad6 | 0x812af1 | 1 | 2 |
| 3 | 0x812af3 | 0x812af7 | 1 | 2 |
| 4 | 0x812af9 | 0x812aff | 1 | 2 |
| 5 | 0x812b01 | 0x812b08 | 1 | 2 |
| 6 | 0x812b0a | 0x812b54 | 1 | 1 |
| 7 | 0x812b57 | 0x812b9c | 5 | 1 |
| 8 | 0x812bd4 | 0x812bdb | 2 | 2 |
| 9 | 0x812bdd | 0x812bf1 | 1 | 1 |
| 10 | 0x812bf7 | 0x812c02 | 2 | 2 |
| 11 | 0x812c04 | 0x812c15 | 1 | 1 |
| 12 | 0x812c1b | 0x812c24 | 2 | 2 |
| 13 | 0x812c51 | 0x812c6a | 1 | 1 |
| 14 | 0x812c26 | 0x812c4f | 1 | 1 |
| 15 | 0x812c70 | 0x812c75 | 2 | 2 |
| 16 | 0x812c77 | 0x812c82 | 1 | 1 |
| 17 | 0x812c85 | 0x812c85 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar1` | local | 1 |
| `piVar3` | local | 6 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | byte |
| parameter | param_4 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fde70, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fa390, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fde70, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fc200, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fc200, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00812ac0["FUN_00812ac0"]
    FUN_00813a10_caller["FUN_00813a10"]
    FUN_00813a10_caller --> FUN_00812ac0
    FUN_00812d40_caller["FUN_00812d40"]
    FUN_00812d40_caller --> FUN_00812ac0
    FUN_00814460_caller["FUN_00814460"]
    FUN_00814460_caller --> FUN_00812ac0
    FUN_007fde70_callee["FUN_007fde70"]
    FUN_00812ac0 -->|"call"| FUN_007fde70_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812ac0 -->|"call"| FUN_007fc340_callee
    FUN_007fa390_callee["FUN_007fa390"]
    FUN_00812ac0 -->|"call"| FUN_007fa390_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812ac0 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812ac0 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812ac0 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812ac0 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812ac0 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812ac0 -->|"call"| FUN_007fc340_callee
    FUN_007fde70_callee["FUN_007fde70"]
    FUN_00812ac0 -->|"call"| FUN_007fde70_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812ac0 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812ac0 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812ac0 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812ac0 -->|"call"| FUN_007fc340_callee
    None_callee[""]
    FUN_00812ac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00812ac0 --->|"indirect"| None_callee
    FUN_007fc200_callee["FUN_007fc200"]
    FUN_00812ac0 -->|"call"| FUN_007fc200_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00813a10` | `—` | `0x813a10` |
| `FUN_00812d40` | `—` | `0x812d40` |
| `FUN_00814460` | `—` | `0x814460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x812adb` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812b10` | No | No |  |
| `FUN_007fa390` | `—` | `0x7fa390` | `0x812b4f` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812b5d` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812b68` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812b73` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812b7e` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812b89` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812b94` | No | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x812ba0` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812bab` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812bb6` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812bc1` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812bcc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x812bf1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x812c15` | Yes | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x812c26` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x812c49` | Yes | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x812c51` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x812c6a` | Yes | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812c7d` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 220 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x815df5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8149c6` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814260` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813a02` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 4 | 0 |
