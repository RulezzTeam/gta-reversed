# Function: `FUN_007c88b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c88b0` |
| **Signature** | `undefined FUN_007c88b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7c88b0\n0x7c88d0"]
    BB1["Block 1\n0x7c88d6\n0x7c88df"]
    BB2["Block 2\n0x7c88e1\n0x7c88e6"]
    BB3["Block 3\n0x7c894f\n0x7c896f"]
    BB4["Block 4\n0x7c88e8\n0x7c88fa"]
    BB5["Block 5\n0x7c88fc\n0x7c8901"]
    BB6["Block 6\n0x7c8903\n0x7c8928"]
    BB7["Block 7\n0x7c8929\n0x7c8929"]
    BB8["Block 8\n0x7c892b\n0x7c8937"]
    BB9["Block 9\n0x7c8972\n0x7c8979"]
    BB10["Block 10\n0x7c8939\n0x7c894e"]
    BB11["Block 11\n0x7c8929\n0x7c8929"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c88b0 | 0x7c88d0 | 0 | 2 |
| 1 | 0x7c88d6 | 0x7c88df | 1 | 2 |
| 2 | 0x7c88e1 | 0x7c88e6 | 1 | 2 |
| 3 | 0x7c894f | 0x7c896f | 2 | 1 |
| 4 | 0x7c88e8 | 0x7c88fa | 1 | 2 |
| 5 | 0x7c88fc | 0x7c8901 | 1 | 2 |
| 6 | 0x7c8903 | 0x7c8928 | 1 | 1 |
| 7 | 0x7c8929 | 0x7c8929 | 2 | 2 |
| 8 | 0x7c892b | 0x7c8937 | 1 | 2 |
| 9 | 0x7c8972 | 0x7c8979 | 5 | 0 |
| 10 | 0x7c8939 | 0x7c894e | 1 | 0 |
| 11 | 0x7c8929 | 0x7c8929 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 3 |
| `iVar2` | local | 6 |
| `param_1` | param | 8 |
| `param_2` | param | 8 |
| `puVar3` | local | 1 |
| `puVar4` | local | 3 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x7ed540, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7ed540, 8) |
| call_arg | callee: (ram, 0x7c7560, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c88b0["FUN_007c88b0"]
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_007c88b0 -->|"call"| FUN_007ed2d0_callee
    FUN_007ed540_callee["FUN_007ed540"]
    FUN_007c88b0 -->|"call"| FUN_007ed540_callee
    None_callee[""]
    FUN_007c88b0 --->|"indirect"| None_callee
    FUN_007ed540_callee["FUN_007ed540"]
    FUN_007c88b0 -->|"call"| FUN_007ed540_callee
    FUN_007c7560_callee["FUN_007c7560"]
    FUN_007c88b0 -->|"call"| FUN_007c7560_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007c88b0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007c88b0 -->|"call"| FUN_00808820_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x7c88c6` | No | No |  |
| `FUN_007ed540` | `—` | `0x7ed540` | `0x7c88f0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7c8915` | Yes | No |  |
| `FUN_007ed540` | `—` | `0x7ed540` | `0x7c892c` | No | No |  |
| `FUN_007c7560` | `—` | `0x7c7560` | `0x7c893f` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7c895c` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7c896a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c7091` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
