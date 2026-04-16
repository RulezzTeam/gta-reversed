# Function: `FUN_00806990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x806990` |
| **Signature** | `undefined FUN_00806990(void)` |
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
    BB0["Block 0\n0x806990\n0x80699d"]
    BB1["Block 1\n0x8069a3\n0x8069c0"]
    BB2["Block 2\n0x8069f1\n0x806a05"]
    BB3["Block 3\n0x806a07\n0x806a33"]
    BB4["Block 4\n0x806a34\n0x806a37"]
    BB5["Block 5\n0x8069c2\n0x8069c5"]
    BB6["Block 6\n0x8069c7\n0x8069d3"]
    BB7["Block 7\n0x8069d5\n0x8069db"]
    BB8["Block 8\n0x8069dc\n0x8069e8"]
    BB9["Block 9\n0x8069ea\n0x8069f0"]
    BB10["Block 10\n0x806a3a\n0x806a45"]
    BB11["Block 11\n0x806a47\n0x806a4e"]
    BB12["Block 12\n0x806a50\n0x806a51"]
    BB13["Block 13\n0x806a53\n0x806a64"]
    BB14["Block 14\n0x806a66\n0x806a69"]
    BB15["Block 15\n0x806a6c\n0x806a84"]
    BB16["Block 16\n0x806a86\n0x806a8b"]
    BB17["Block 17\n0x806a8d\n0x806a90"]
    BB18["Block 18\n0x806a93\n0x806aa7"]
    BB19["Block 19\n0x806aaa\n0x806ab2"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x806990 | 0x80699d | 0 | 2 |
| 1 | 0x8069a3 | 0x8069c0 | 1 | 2 |
| 2 | 0x8069f1 | 0x806a05 | 1 | 2 |
| 3 | 0x806a07 | 0x806a33 | 1 | 0 |
| 4 | 0x806a34 | 0x806a37 | 1 | 1 |
| 5 | 0x8069c2 | 0x8069c5 | 1 | 2 |
| 6 | 0x8069c7 | 0x8069d3 | 1 | 2 |
| 7 | 0x8069d5 | 0x8069db | 1 | 0 |
| 8 | 0x8069dc | 0x8069e8 | 2 | 2 |
| 9 | 0x8069ea | 0x8069f0 | 1 | 0 |
| 10 | 0x806a3a | 0x806a45 | 2 | 2 |
| 11 | 0x806a47 | 0x806a4e | 1 | 2 |
| 12 | 0x806a50 | 0x806a51 | 1 | 1 |
| 13 | 0x806a53 | 0x806a64 | 2 | 2 |
| 14 | 0x806a66 | 0x806a69 | 1 | 1 |
| 15 | 0x806a6c | 0x806a84 | 2 | 2 |
| 16 | 0x806a86 | 0x806a8b | 1 | 2 |
| 17 | 0x806a8d | 0x806a90 | 1 | 1 |
| 18 | 0x806a93 | 0x806aa7 | 3 | 2 |
| 19 | 0x806aaa | 0x806ab2 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 6 |
| `param_1` | param | 1 |
| `pcVar2` | local | 2 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |
| `uVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8064d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8065e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00806990["FUN_00806990"]
    FUN_005d9f80_caller["FUN_005d9f80"]
    FUN_005d9f80_caller --> FUN_00806990
    FUN_0080a1a0_caller["FUN_0080a1a0"]
    FUN_0080a1a0_caller --> FUN_00806990
    FUN_007cb2b0_caller["FUN_007cb2b0"]
    FUN_007cb2b0_caller --> FUN_00806990
    FUN_005d7aa0_caller["FUN_005d7aa0"]
    FUN_005d7aa0_caller --> FUN_00806990
    FUN_0074ead0_caller["FUN_0074ead0"]
    FUN_0074ead0_caller --> FUN_00806990
    FUN_0074eb80_caller["FUN_0074eb80"]
    FUN_0074eb80_caller --> FUN_00806990
    FUN_005d6750_caller["FUN_005d6750"]
    FUN_005d6750_caller --> FUN_00806990
    FUN_0080a0a0_caller["FUN_0080a0a0"]
    FUN_0080a0a0_caller --> FUN_00806990
    FUN_00815e60_caller["FUN_00815e60"]
    FUN_00815e60_caller --> FUN_00806990
    FUN_008064d0_callee["FUN_008064d0"]
    FUN_00806990 -->|"call"| FUN_008064d0_callee
    FUN_008065e0_callee["FUN_008065e0"]
    FUN_00806990 -->|"call"| FUN_008065e0_callee
    None_callee[""]
    FUN_00806990 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00806990 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00806990 -->|"call"| FUN_00808820_callee
    None_callee[""]
    FUN_00806990 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00806990 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d9f80` | `—` | `0x5d9f80` |
| `FUN_0080a1a0` | `—` | `0x80a1a0` |
| `FUN_007cb2b0` | `—` | `0x7cb2b0` |
| `FUN_005d7aa0` | `—` | `0x5d7aa0` |
| `FUN_0074ead0` | `—` | `0x74ead0` |
| `FUN_0074eb80` | `—` | `0x74eb80` |
| `FUN_005d6750` | `—` | `0x5d6750` |
| `FUN_0080a0a0` | `—` | `0x80a0a0` |
| `FUN_00815e60` | `—` | `0x815e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008064d0` | `—` | `0x8064d0` | `0x8069c9` | No | No |  |
| `FUN_008065e0` | `—` | `0x8065e0` | `0x8069de` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8069f7` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x806a15` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x806a23` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x806a67` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x806a8e` | Yes | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d676a` | FUN_005d6750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7ab6` | FUN_005d7aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9f8f` | FUN_005d9f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815e78` | FUN_00815e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815eff` | FUN_00815e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a0b5` | FUN_0080a0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a1b9` | FUN_0080a1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74eae5` | FUN_0074ead0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74eb95` | FUN_0074eb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb34d` | FUN_007cb2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
