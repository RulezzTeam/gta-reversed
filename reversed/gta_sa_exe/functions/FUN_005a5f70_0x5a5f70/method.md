# Function: `FUN_005a5f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a5f70` |
| **Signature** | `undefined FUN_005a5f70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5a5f70\n0x5a5f78"]
    BB1["Block 1\n0x5a6008\n0x5a600e"]
    BB2["Block 2\n0x5a602a\n0x5a6039"]
    BB3["Block 3\n0x5a6010\n0x5a6029"]
    BB4["Block 4\n0x5a5f7e\n0x5a5f8e"]
    BB5["Block 5\n0x5a5fa6\n0x5a5faa"]
    BB6["Block 6\n0x5a5f90\n0x5a5fa4"]
    BB7["Block 7\n0x5a5fb0\n0x5a5fbc"]
    BB8["Block 8\n0x5a5fc2\n0x5a5fc7"]
    BB9["Block 9\n0x5a5fbe\n0x5a5fc0"]
    BB10["Block 10\n0x5a5fca\n0x5a5fdd"]
    BB11["Block 11\n0x5a5fea\n0x5a5ff2"]
    BB12["Block 12\n0x5a5fdf\n0x5a5fe8"]
    BB13["Block 13\n0x5a5ff4\n0x5a6007"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a5f70 | 0x5a5f78 | 0 | 2 |
| 1 | 0x5a6008 | 0x5a600e | 1 | 2 |
| 2 | 0x5a602a | 0x5a6039 | 1 | 0 |
| 3 | 0x5a6010 | 0x5a6029 | 1 | 0 |
| 4 | 0x5a5f7e | 0x5a5f8e | 1 | 2 |
| 5 | 0x5a5fa6 | 0x5a5faa | 1 | 1 |
| 6 | 0x5a5f90 | 0x5a5fa4 | 1 | 1 |
| 7 | 0x5a5fb0 | 0x5a5fbc | 2 | 2 |
| 8 | 0x5a5fc2 | 0x5a5fc7 | 1 | 1 |
| 9 | 0x5a5fbe | 0x5a5fc0 | 1 | 1 |
| 10 | 0x5a5fca | 0x5a5fdd | 2 | 2 |
| 11 | 0x5a5fea | 0x5a5ff2 | 1 | 1 |
| 12 | 0x5a5fdf | 0x5a5fe8 | 1 | 1 |
| 13 | 0x5a5ff4 | 0x5a6007 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar2` | local | 3 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_4 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x5a4220, 8) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x40e3a0, 8) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x734940, 8) |
| call_arg | callee: (ram, 0x5a57b0, 8) |
| call_arg | callee: (ram, 0x5a5730, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5a4220, 8) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x40e3a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a5f70["FUN_005a5f70"]
    FUN_005a6040_caller["FUN_005a6040"]
    FUN_005a6040_caller --> FUN_005a5f70
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_005a5f70 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_005a4220_callee["FUN_005a4220"]
    FUN_005a5f70 -->|"call"| FUN_005a4220_callee
    thunk_FUN_015670a0_callee["thunk_FUN_015670a0"]
    FUN_005a5f70 -->|"call"| thunk_FUN_015670a0_callee
    FUN_00734940_callee["FUN_00734940"]
    FUN_005a5f70 -->|"call"| FUN_00734940_callee
    FUN_005a57b0_callee["FUN_005a57b0"]
    FUN_005a5f70 -->|"call"| FUN_005a57b0_callee
    FUN_005a5730_callee["FUN_005a5730"]
    FUN_005a5f70 -->|"call"| FUN_005a5730_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_005a5f70 -->|"call"| FUN_004089a0_callee
    FUN_005a4220_callee["FUN_005a4220"]
    FUN_005a5f70 -->|"call"| FUN_005a4220_callee
    thunk_FUN_015670a0_callee["thunk_FUN_015670a0"]
    FUN_005a5f70 -->|"call"| thunk_FUN_015670a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a6040` | `—` | `0x5a6040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x5a5f80` | No | Yes | FUN_0040ea15 |
| `FUN_005a4220` | `—` | `0x5a4220` | `0x5a5f91` | No | No |  |
| `thunk_FUN_015670a0` | `—` | `0x40e3a0` | `0x5a5f9f` | No | Yes | FUN_015670a0 |
| `FUN_00734940` | `—` | `0x734940` | `0x5a5fce` | No | No |  |
| `FUN_005a57b0` | `—` | `0x5a57b0` | `0x5a5fe0` | No | No |  |
| `FUN_005a5730` | `—` | `0x5a5730` | `0x5a5fea` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x5a5ffb` | No | No |  |
| `FUN_005a4220` | `—` | `0x5a4220` | `0x5a6011` | No | No |  |
| `thunk_FUN_015670a0` | `—` | `0x40e3a0` | `0x5a601f` | No | Yes | FUN_015670a0 |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 25 |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a608f` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a61ad` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6299` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a63c5` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a63ef` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6424` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6459` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a648d` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
