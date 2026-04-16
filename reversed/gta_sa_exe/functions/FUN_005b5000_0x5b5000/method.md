# Function: `FUN_005b5000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b5000` |
| **Signature** | `undefined FUN_005b5000(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x5b5000\n0x5b502b"]
    BB1["Block 1\n0x5b502b\n0x5b502b"]
    BB2["Block 2\n0x5b5035\n0x5b504a"]
    BB3["Block 3\n0x5b5072\n0x5b5072"]
    BB4["Block 4\n0x5b504c\n0x5b5051"]
    BB5["Block 5\n0x5b5068\n0x5b5070"]
    BB6["Block 6\n0x5b5053\n0x5b5058"]
    BB7["Block 7\n0x5b51c2\n0x5b51d6"]
    BB8["Block 8\n0x5b505e\n0x5b5066"]
    BB9["Block 9\n0x5b507a\n0x5b5081"]
    BB10["Block 10\n0x5b5085\n0x5b5085"]
    BB11["Block 11\n0x5b5085\n0x5b5085"]
    BB12["Block 12\n0x5b5087\n0x5b509f"]
    BB13["Block 13\n0x5b50a1\n0x5b50a8"]
    BB14["Block 14\n0x5b50ac\n0x5b50b2"]
    BB15["Block 15\n0x5b50b4\n0x5b50c6"]
    BB16["Block 16\n0x5b50c8\n0x5b50e0"]
    BB17["Block 17\n0x5b50e6\n0x5b50ea"]
    BB18["Block 18\n0x5b50f0\n0x5b510c"]
    BB19["Block 19\n0x5b5112\n0x5b5126"]
    BB20["Block 20\n0x5b5128\n0x5b512f"]
    BB21["Block 21\n0x5b5131\n0x5b5140"]
    BB22["Block 22\n0x5b517a\n0x5b5186"]
    BB23["Block 23\n0x5b5142\n0x5b5143"]
    BB24["Block 24\n0x5b5161\n0x5b5178"]
    BB25["Block 25\n0x5b5145\n0x5b5146"]
    BB26["Block 26\n0x5b5148\n0x5b515f"]
    BB27["Block 27\n0x5b5189\n0x5b51a5"]
    BB28["Block 28\n0x5b51a8\n0x5b51bc"]
    BB29["Block 29\n0x5b51c2\n0x5b51d6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB29
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB29
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB28
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB28
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b5000 | 0x5b502b | 0 | 1 |
| 1 | 0x5b502b | 0x5b502b | 2 | 2 |
| 2 | 0x5b5035 | 0x5b504a | 1 | 2 |
| 3 | 0x5b5072 | 0x5b5072 | 1 | 1 |
| 4 | 0x5b504c | 0x5b5051 | 1 | 2 |
| 5 | 0x5b5068 | 0x5b5070 | 1 | 1 |
| 6 | 0x5b5053 | 0x5b5058 | 1 | 2 |
| 7 | 0x5b51c2 | 0x5b51d6 | 1 | 0 |
| 8 | 0x5b505e | 0x5b5066 | 1 | 1 |
| 9 | 0x5b507a | 0x5b5081 | 3 | 1 |
| 10 | 0x5b5085 | 0x5b5085 | 2 | 2 |
| 11 | 0x5b5085 | 0x5b5085 | 1 | 1 |
| 12 | 0x5b5087 | 0x5b509f | 1 | 2 |
| 13 | 0x5b50a1 | 0x5b50a8 | 1 | 1 |
| 14 | 0x5b50ac | 0x5b50b2 | 2 | 2 |
| 15 | 0x5b50b4 | 0x5b50c6 | 1 | 2 |
| 16 | 0x5b50c8 | 0x5b50e0 | 2 | 1 |
| 17 | 0x5b50e6 | 0x5b50ea | 2 | 2 |
| 18 | 0x5b50f0 | 0x5b510c | 1 | 2 |
| 19 | 0x5b5112 | 0x5b5126 | 1 | 2 |
| 20 | 0x5b5128 | 0x5b512f | 1 | 1 |
| 21 | 0x5b5131 | 0x5b5140 | 2 | 2 |
| 22 | 0x5b517a | 0x5b5186 | 1 | 1 |
| 23 | 0x5b5142 | 0x5b5143 | 1 | 2 |
| 24 | 0x5b5161 | 0x5b5178 | 1 | 1 |
| 25 | 0x5b5145 | 0x5b5146 | 1 | 2 |
| 26 | 0x5b5148 | 0x5b515f | 1 | 1 |
| 27 | 0x5b5189 | 0x5b51a5 | 4 | 1 |
| 28 | 0x5b51a8 | 0x5b51bc | 3 | 1 |
| 29 | 0x5b51c2 | 0x5b51d6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_28` | local | 16 |
| `iStack_30` | local | 18 |
| `iStack_38` | local | 6 |
| `iVar2` | local | 1 |
| `iVar3` | local | 8 |
| `param_1` | param | 4 |
| `param_2` | param | 5 |
| `param_3` | param | 1 |
| `piVar5` | local | 3 |
| `piVar6` | local | 3 |
| `ppvVar1` | local | 3 |
| `puStack_8` | local | 20 |
| `pvStack_c` | local | 20 |
| `uStack_34` | local | 15 |
| `uStack_4` | local | 21 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | uint |
| parameter | param_3 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100001b5, 4) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x4c5940, 8) |
| call_arg | callee: (ram, 0x410820, 8) |
| call_arg | callee: (ram, 0x40fc30, 8) |
| call_arg | callee: (ram, 0x40fb60, 8) |
| call_arg | callee: (ram, 0x537ce0, 8) |
| call_arg | callee: (ram, 0x537ee0, 8) |
| call_arg | callee: (ram, 0x537580, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c4bc0, 8) |
| call_arg | callee: (ram, 0x5b2c20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005b5000["FUN_005b5000"]
    FUN_015613a0_caller["FUN_015613a0"]
    FUN_015613a0_caller --> FUN_005b5000
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_005b5000 -->|"call"| FUN_0053cf30_callee
    FUN_004c5940_callee["FUN_004c5940"]
    FUN_005b5000 -->|"call"| FUN_004c5940_callee
    thunk_FUN_0156a260_callee["thunk_FUN_0156a260"]
    FUN_005b5000 -->|"call"| thunk_FUN_0156a260_callee
    FUN_0040fc30_callee["FUN_0040fc30"]
    FUN_005b5000 -->|"call"| FUN_0040fc30_callee
    thunk_FUN_0156c690_callee["thunk_FUN_0156c690"]
    FUN_005b5000 -->|"call"| thunk_FUN_0156c690_callee
    FUN_00537ce0_callee["FUN_00537ce0"]
    FUN_005b5000 -->|"call"| FUN_00537ce0_callee
    FUN_00537ee0_callee["FUN_00537ee0"]
    FUN_005b5000 -->|"call"| FUN_00537ee0_callee
    FUN_00537580_callee["FUN_00537580"]
    FUN_005b5000 -->|"call"| FUN_00537580_callee
    FUN_004c4bc0_callee["FUN_004c4bc0"]
    FUN_005b5000 -->|"call"| FUN_004c4bc0_callee
    FUN_005b2c20_callee["FUN_005b2c20"]
    FUN_005b5000 -->|"call"| FUN_005b2c20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_015613a0` | `—` | `0x15613a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5b50bc` | No | No |  |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x5b50d2` | No | No |  |
| `thunk_FUN_0156a260` | `—` | `0x410820` | `0x5b50fb` | No | Yes | FUN_0156a260 |
| `FUN_0040fc30` | `—` | `0x40fc30` | `0x5b5114` | No | No |  |
| `thunk_FUN_0156c690` | `—` | `0x40fb60` | `0x5b512a` | No | Yes | FUN_0156c690 |
| `FUN_00537ce0` | `—` | `0x537ce0` | `0x5b5157` | No | No |  |
| `FUN_00537ee0` | `—` | `0x537ee0` | `0x5b5170` | No | No |  |
| `FUN_00537580` | `—` | `0x537580` | `0x5b5181` | No | No |  |
| `FUN_004c4bc0` | `—` | `0x4c4bc0` | `0x5b5195` | No | No |  |
| `FUN_005b2c20` | `—` | `0x5b2c20` | `0x5b51a0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x15613d6` | FUN_015613a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
