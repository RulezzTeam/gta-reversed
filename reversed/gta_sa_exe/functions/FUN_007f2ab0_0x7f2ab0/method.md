# Function: `FUN_007f2ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2ab0` |
| **Signature** | `undefined FUN_007f2ab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2ab0\n0x7f2ad9"]
    BB1["Block 1\n0x7f2b65\n0x7f2b6e"]
    BB2["Block 2\n0x7f2adf\n0x7f2ae7"]
    BB3["Block 3\n0x7f2b2a\n0x7f2b36"]
    BB4["Block 4\n0x7f2b37\n0x7f2b3e"]
    BB5["Block 5\n0x7f2b24\n0x7f2b36"]
    BB6["Block 6\n0x7f2b01\n0x7f2b0c"]
    BB7["Block 7\n0x7f2b0e\n0x7f2b22"]
    BB8["Block 8\n0x7f2b40\n0x7f2b42"]
    BB9["Block 9\n0x7f2b65\n0x7f2b6e"]
    BB10["Block 10\n0x7f2b44\n0x7f2b6e"]
    BB11["Block 11\n0x7f2aee\n0x7f2b00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB9
    BB2 -->|"switch case"| BB11
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB10
    BB4 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2ab0 | 0x7f2ad9 | 0 | 2 |
| 1 | 0x7f2b65 | 0x7f2b6e | 1 | 0 |
| 2 | 0x7f2adf | 0x7f2ae7 | 1 | 6 |
| 3 | 0x7f2b2a | 0x7f2b36 | 1 | 0 |
| 4 | 0x7f2b37 | 0x7f2b3e | 1 | 1 |
| 5 | 0x7f2b24 | 0x7f2b36 | 1 | 0 |
| 6 | 0x7f2b01 | 0x7f2b0c | 1 | 2 |
| 7 | 0x7f2b0e | 0x7f2b22 | 1 | 1 |
| 8 | 0x7f2b40 | 0x7f2b42 | 2 | 2 |
| 9 | 0x7f2b65 | 0x7f2b6e | 1 | 0 |
| 10 | 0x7f2b44 | 0x7f2b6e | 3 | 0 |
| 11 | 0x7f2aee | 0x7f2b00 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f2ab0["FUN_007f2ab0"]
    FUN_007f2c00_caller["FUN_007f2c00"]
    FUN_007f2c00_caller --> FUN_007f2ab0
    FUN_007f2e70_caller["FUN_007f2e70"]
    FUN_007f2e70_caller --> FUN_007f2ab0
    FUN_007f2f00_caller["FUN_007f2f00"]
    FUN_007f2f00_caller --> FUN_007f2ab0
    FUN_007f2d20_caller["FUN_007f2d20"]
    FUN_007f2d20_caller --> FUN_007f2ab0
    FUN_007f2f70_caller["FUN_007f2f70"]
    FUN_007f2f70_caller --> FUN_007f2ab0
    FUN_007f2cc0_caller["FUN_007f2cc0"]
    FUN_007f2cc0_caller --> FUN_007f2ab0
    FUN_007f2c60_caller["FUN_007f2c60"]
    FUN_007f2c60_caller --> FUN_007f2ab0
    FUN_007f2c90_caller["FUN_007f2c90"]
    FUN_007f2c90_caller --> FUN_007f2ab0
    FUN_007f2cf0_caller["FUN_007f2cf0"]
    FUN_007f2cf0_caller --> FUN_007f2ab0
    FUN_007f2c30_caller["FUN_007f2c30"]
    FUN_007f2c30_caller --> FUN_007f2ab0
    FUN_007f2d50_caller["FUN_007f2d50"]
    FUN_007f2d50_caller --> FUN_007f2ab0
    FUN_007f2e20_caller["FUN_007f2e20"]
    FUN_007f2e20_caller --> FUN_007f2ab0
    None_callee[""]
    FUN_007f2ab0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f2ab0 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007f2ab0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007f2ab0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f2c00` | `—` | `0x7f2c00` |
| `FUN_007f2e70` | `—` | `0x7f2e70` |
| `FUN_007f2f00` | `—` | `0x7f2f00` |
| `FUN_007f2d20` | `—` | `0x7f2d20` |
| `FUN_007f2f70` | `—` | `0x7f2f70` |
| `FUN_007f2cc0` | `—` | `0x7f2cc0` |
| `FUN_007f2c60` | `—` | `0x7f2c60` |
| `FUN_007f2c90` | `—` | `0x7f2c90` |
| `FUN_007f2cf0` | `—` | `0x7f2cf0` |
| `FUN_007f2c30` | `—` | `0x7f2c30` |
| `FUN_007f2d50` | `—` | `0x7f2d50` |
| `FUN_007f2e20` | `—` | `0x7f2e20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f2acf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f2b19` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7f2b4f` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7f2b5d` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f2cd6` | FUN_007f2cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2d09` | FUN_007f2cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2d36` | FUN_007f2d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2c1e` | FUN_007f2c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2c49` | FUN_007f2c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2c76` | FUN_007f2c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2ca5` | FUN_007f2c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2d65` | FUN_007f2d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2e32` | FUN_007f2e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2e51` | FUN_007f2e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2f12` | FUN_007f2f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2e82` | FUN_007f2e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2ebe` | FUN_007f2e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2ee6` | FUN_007f2e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f301d` | FUN_007f2f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f302e` | FUN_007f2f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f304b` | FUN_007f2f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
