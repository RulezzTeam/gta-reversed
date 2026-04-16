# Function: `FUN_0051a5d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51a5d0` |
| **Signature** | `undefined FUN_0051a5d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x51a5d0\n0x51a5e6"]
    BB1["Block 1\n0x51a5e8\n0x51a5f3"]
    BB2["Block 2\n0x51a5f5\n0x51a600"]
    BB3["Block 3\n0x51a60c\n0x51a65b"]
    BB4["Block 4\n0x51a6c4\n0x51a6e0"]
    BB5["Block 5\n0x51a65d\n0x51a6c1"]
    BB6["Block 6\n0x51a602\n0x51a609"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51a5d0 | 0x51a5e6 | 0 | 2 |
| 1 | 0x51a5e8 | 0x51a5f3 | 1 | 2 |
| 2 | 0x51a5f5 | 0x51a600 | 1 | 2 |
| 3 | 0x51a60c | 0x51a65b | 3 | 2 |
| 4 | 0x51a6c4 | 0x51a6e0 | 1 | 0 |
| 5 | 0x51a65d | 0x51a6c1 | 1 | 0 |
| 6 | 0x51a602 | 0x51a609 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_1 | float * |
| parameter | param_6 | float * |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x41b000, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0051a5d0["FUN_0051a5d0"]
    FUN_0051d470_caller["FUN_0051d470"]
    FUN_0051d470_caller --> FUN_0051a5d0
    FUN_00520190_caller["FUN_00520190"]
    FUN_00520190_caller --> FUN_0051a5d0
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0051a5d0 -->|"call"| FUN_0040fd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0051a5d0 -->|"call"| FUN_0040fd10_callee
    FUN_0041b000_callee["FUN_0041b000"]
    FUN_0051a5d0 -->|"call"| FUN_0041b000_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0051d470` | `—` | `0x51d470` |
| `FUN_00520190` | `—` | `0x520190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x51a620` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x51a634` | No | No |  |
| `FUN_0041b000` | `—` | `0x41b000` | `0x51a64d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5204c4` | FUN_00520190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d735` | FUN_0051d470 | — | UNCONDITIONAL_CALL | Yes | Yes |
