# Function: `FUN_007f2f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2f70` |
| **Signature** | `undefined FUN_007f2f70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2f70\n0x7f2f7a"]
    BB1["Block 1\n0x7f2f7c\n0x7f2f81"]
    BB2["Block 2\n0x7f2f86\n0x7f2fa0"]
    BB3["Block 3\n0x7f3106\n0x7f3125"]
    BB4["Block 4\n0x7f2fa6\n0x7f2fb5"]
    BB5["Block 5\n0x7f30dd\n0x7f3105"]
    BB6["Block 6\n0x7f2fbb\n0x7f2fcb"]
    BB7["Block 7\n0x7f3127\n0x7f312e"]
    BB8["Block 8\n0x7f2fd1\n0x7f2ff2"]
    BB9["Block 9\n0x7f30a3\n0x7f30dc"]
    BB10["Block 10\n0x7f2ff8\n0x7f3004"]
    BB11["Block 11\n0x7f3006\n0x7f3006"]
    BB12["Block 12\n0x7f3008\n0x7f3038"]
    BB13["Block 13\n0x7f307b\n0x7f3087"]
    BB14["Block 14\n0x7f308d\n0x7f308d"]
    BB15["Block 15\n0x7f308f\n0x7f30a2"]
    BB16["Block 16\n0x7f308d\n0x7f308d"]
    BB17["Block 17\n0x7f303a\n0x7f307a"]
    BB18["Block 18\n0x7f3006\n0x7f3006"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB16
    BB18 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2f70 | 0x7f2f7a | 0 | 2 |
| 1 | 0x7f2f7c | 0x7f2f81 | 1 | 1 |
| 2 | 0x7f2f86 | 0x7f2fa0 | 2 | 2 |
| 3 | 0x7f3106 | 0x7f3125 | 1 | 1 |
| 4 | 0x7f2fa6 | 0x7f2fb5 | 1 | 2 |
| 5 | 0x7f30dd | 0x7f3105 | 1 | 0 |
| 6 | 0x7f2fbb | 0x7f2fcb | 1 | 2 |
| 7 | 0x7f3127 | 0x7f312e | 2 | 0 |
| 8 | 0x7f2fd1 | 0x7f2ff2 | 1 | 2 |
| 9 | 0x7f30a3 | 0x7f30dc | 1 | 0 |
| 10 | 0x7f2ff8 | 0x7f3004 | 1 | 1 |
| 11 | 0x7f3006 | 0x7f3006 | 2 | 2 |
| 12 | 0x7f3008 | 0x7f3038 | 1 | 2 |
| 13 | 0x7f307b | 0x7f3087 | 1 | 1 |
| 14 | 0x7f308d | 0x7f308d | 2 | 2 |
| 15 | 0x7f308f | 0x7f30a2 | 1 | 0 |
| 16 | 0x7f308d | 0x7f308d | 1 | 1 |
| 17 | 0x7f303a | 0x7f307a | 1 | 0 |
| 18 | 0x7f3006 | 0x7f3006 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar3` | local | 4 |
| `param_1` | param | 1 |
| `puVar2` | local | 1 |
| `puVar4` | local | 6 |
| `puVar5` | local | 6 |
| `uStack_4` | local | 6 |
| `uStack_8` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f9c20, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f2ab0, 8) |
| call_arg | callee: (ram, 0x7f2ab0, 8) |
| call_arg | callee: (ram, 0x7f2ab0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0xc97b00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f2f70["FUN_007f2f70"]
    FUN_00619c90_caller["FUN_00619c90"]
    FUN_00619c90_caller --> FUN_007f2f70
    FUN_007f9c20_callee["FUN_007f9c20"]
    FUN_007f2f70 -->|"call"| FUN_007f9c20_callee
    None_callee[""]
    FUN_007f2f70 --->|"indirect"| None_callee
    FUN_007f2ab0_callee["FUN_007f2ab0"]
    FUN_007f2f70 -->|"call"| FUN_007f2ab0_callee
    FUN_007f2ab0_callee["FUN_007f2ab0"]
    FUN_007f2f70 -->|"call"| FUN_007f2ab0_callee
    FUN_007f2ab0_callee["FUN_007f2ab0"]
    FUN_007f2f70 -->|"call"| FUN_007f2ab0_callee
    None_callee[""]
    FUN_007f2f70 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007f2f70 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007f2f70 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007f2f70 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007f2f70 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007f2f70 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007f2f70 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619c90` | `—` | `0x619c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f9c20` | `—` | `0x7f9c20` | `0x7f2fbb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f2fe2` | Yes | No |  |
| `FUN_007f2ab0` | `—` | `0x7f2ab0` | `0x7f301d` | No | No |  |
| `FUN_007f2ab0` | `—` | `0x7f2ab0` | `0x7f302e` | No | No |  |
| `FUN_007f2ab0` | `—` | `0x7f2ab0` | `0x7f304b` | No | No |  |
| `(ram, 0xc97b00, 4)` | `—` | `(ram, 0xc97b00, 4)` | `0x7f3090` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7f30bd` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7f30cb` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7f30e6` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7f30f4` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7f310f` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7f311d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x619cf4` | FUN_00619c90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007f2f70 | — | READ | Yes | Yes |
