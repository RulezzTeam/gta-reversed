# Function: `FUN_007fee20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fee20` |
| **Signature** | `undefined FUN_007fee20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7fee20\n0x7fee32"]
    BB1["Block 1\n0x7fefa6\n0x7fefab"]
    BB2["Block 2\n0x7ff028\n0x7ff056"]
    BB3["Block 3\n0x7fefad\n0x7fefb2"]
    BB4["Block 4\n0x7feff6\n0x7ff027"]
    BB5["Block 5\n0x7fefb4\n0x7fefb9"]
    BB6["Block 6\n0x7fefe5\n0x7feff1"]
    BB7["Block 7\n0x7fee38\n0x7fee38"]
    BB8["Block 8\n0x7fef45\n0x7fefa5"]
    BB9["Block 9\n0x7fee3e\n0x7fee43"]
    BB10["Block 10\n0x7feef9\n0x7feefe"]
    BB11["Block 11\n0x7fef04\n0x7fef44"]
    BB12["Block 12\n0x7fee49\n0x7fee49"]
    BB13["Block 13\n0x7feec2\n0x7feef8"]
    BB14["Block 14\n0x7fee4b\n0x7fee4d"]
    BB15["Block 15\n0x7fee9e\n0x7feeb7"]
    BB16["Block 16\n0x7ff057\n0x7ff06a"]
    BB17["Block 17\n0x7feebd\n0x7feec1"]
    BB18["Block 18\n0x7fee4f\n0x7fee54"]
    BB19["Block 19\n0x7fefbb\n0x7fefe4"]
    BB20["Block 20\n0x7fee5a\n0x7fee71"]
    BB21["Block 21\n0x7fee73\n0x7fee9d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB21
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fee20 | 0x7fee32 | 0 | 2 |
| 1 | 0x7fefa6 | 0x7fefab | 1 | 2 |
| 2 | 0x7ff028 | 0x7ff056 | 1 | 0 |
| 3 | 0x7fefad | 0x7fefb2 | 1 | 2 |
| 4 | 0x7feff6 | 0x7ff027 | 1 | 0 |
| 5 | 0x7fefb4 | 0x7fefb9 | 1 | 2 |
| 6 | 0x7fefe5 | 0x7feff1 | 1 | 1 |
| 7 | 0x7fee38 | 0x7fee38 | 1 | 2 |
| 8 | 0x7fef45 | 0x7fefa5 | 1 | 0 |
| 9 | 0x7fee3e | 0x7fee43 | 1 | 2 |
| 10 | 0x7feef9 | 0x7feefe | 1 | 2 |
| 11 | 0x7fef04 | 0x7fef44 | 1 | 0 |
| 12 | 0x7fee49 | 0x7fee49 | 1 | 2 |
| 13 | 0x7feec2 | 0x7feef8 | 1 | 0 |
| 14 | 0x7fee4b | 0x7fee4d | 1 | 2 |
| 15 | 0x7fee9e | 0x7feeb7 | 1 | 2 |
| 16 | 0x7ff057 | 0x7ff06a | 1 | 0 |
| 17 | 0x7feebd | 0x7feec1 | 1 | 0 |
| 18 | 0x7fee4f | 0x7fee54 | 1 | 2 |
| 19 | 0x7fefbb | 0x7fefe4 | 3 | 0 |
| 20 | 0x7fee5a | 0x7fee71 | 1 | 1 |
| 21 | 0x7fee73 | 0x7fee9d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | byte * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7fee20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fee20["FUN_007fee20"]
    FUN_007fee20_caller["FUN_007fee20"]
    FUN_007fee20_caller --> FUN_007fee20
    FUN_004caea0_caller["FUN_004caea0"]
    FUN_004caea0_caller --> FUN_007fee20
    FUN_007fee20_callee["FUN_007fee20"]
    FUN_007fee20 -->|"call"| FUN_007fee20_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007fee20 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007fee20 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007fee20` | `—` | `0x7fee20` |
| `FUN_004caea0` | `—` | `0x4caea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fee20` | `—` | `0x7fee20` | `0x7feead` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7fefc8` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7fefd6` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4caeed` | FUN_004caea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7feead` | FUN_007fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cafcc` | FUN_004caea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb39a` | FUN_004caea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7345` | FUN_007f72e0 | — | DATA | No | Yes |
