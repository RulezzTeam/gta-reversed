# Function: `FUN_00803e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x803e30` |
| **Signature** | `undefined FUN_00803e30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x803e30\n0x803e41"]
    BB1["Block 1\n0x803e47\n0x803e4a"]
    BB2["Block 2\n0x803f2d\n0x803f39"]
    BB3["Block 3\n0x803f3b\n0x803f67"]
    BB4["Block 4\n0x803f68\n0x803f7a"]
    BB5["Block 5\n0x803f7c\n0x803f7c"]
    BB6["Block 6\n0x803f7f\n0x803faa"]
    BB7["Block 7\n0x803e50\n0x803e53"]
    BB8["Block 8\n0x803e55\n0x803e81"]
    BB9["Block 9\n0x803e82\n0x803e8d"]
    BB10["Block 10\n0x803e8f\n0x803ebb"]
    BB11["Block 11\n0x803ebc\n0x803ebe"]
    BB12["Block 12\n0x803ec8\n0x803eda"]
    BB13["Block 13\n0x803edc\n0x803edf"]
    BB14["Block 14\n0x803ee1\n0x803f0c"]
    BB15["Block 15\n0x803f0e\n0x803f1c"]
    BB16["Block 16\n0x803f1e\n0x803f2c"]
    BB17["Block 17\n0x803fac\n0x803fba"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x803e30 | 0x803e41 | 0 | 2 |
| 1 | 0x803e47 | 0x803e4a | 1 | 2 |
| 2 | 0x803f2d | 0x803f39 | 2 | 2 |
| 3 | 0x803f3b | 0x803f67 | 1 | 0 |
| 4 | 0x803f68 | 0x803f7a | 1 | 2 |
| 5 | 0x803f7c | 0x803f7c | 1 | 1 |
| 6 | 0x803f7f | 0x803faa | 2 | 2 |
| 7 | 0x803e50 | 0x803e53 | 1 | 2 |
| 8 | 0x803e55 | 0x803e81 | 1 | 0 |
| 9 | 0x803e82 | 0x803e8d | 1 | 2 |
| 10 | 0x803e8f | 0x803ebb | 1 | 0 |
| 11 | 0x803ebc | 0x803ebe | 1 | 2 |
| 12 | 0x803ec8 | 0x803eda | 2 | 2 |
| 13 | 0x803edc | 0x803edf | 1 | 1 |
| 14 | 0x803ee1 | 0x803f0c | 2 | 2 |
| 15 | 0x803f0e | 0x803f1c | 2 | 2 |
| 16 | 0x803f1e | 0x803f2c | 1 | 0 |
| 17 | 0x803fac | 0x803fba | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar6` | local | 4 |
| `param_1` | param | 2 |
| `pbVar4` | local | 6 |
| `puVar3` | local | 2 |
| `uStack_4` | local | 6 |
| `uStack_8` | local | 9 |
| `uVar2` | local | 1 |
| `uVar5` | local | 6 |
| `uVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00803e30["FUN_00803e30"]
    FUN_007f4ae0_caller["FUN_007f4ae0"]
    FUN_007f4ae0_caller --> FUN_00803e30
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00803e30 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00803e30 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00803e30 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00803e30 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00803e30 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00803e30 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f4ae0` | `—` | `0x7f4ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x803e62` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x803e70` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x803e9c` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x803eaa` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x803f48` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x803f56` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f4322` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4ee9` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4efe` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4f91` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f534e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5363` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
