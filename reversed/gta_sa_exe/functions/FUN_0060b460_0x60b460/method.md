# Function: `FUN_0060b460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60b460` |
| **Signature** | `undefined FUN_0060b460(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x60b460\n0x60b476"]
    BB1["Block 1\n0x60b478\n0x60b478"]
    BB2["Block 2\n0x60b47d\n0x60b484"]
    BB3["Block 3\n0x60b486\n0x60b48b"]
    BB4["Block 4\n0x60b490\n0x60b4f6"]
    BB5["Block 5\n0x60b4f8\n0x60b4f8"]
    BB6["Block 6\n0x60b4fa\n0x60b504"]
    BB7["Block 7\n0x60b506\n0x60b508"]
    BB8["Block 8\n0x60b50d\n0x60b517"]
    BB9["Block 9\n0x60b519\n0x60b51f"]
    BB10["Block 10\n0x60b523\n0x60b537"]
    BB11["Block 11\n0x60b539\n0x60b539"]
    BB12["Block 12\n0x60b53d\n0x60b547"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60b460 | 0x60b476 | 0 | 2 |
| 1 | 0x60b478 | 0x60b478 | 1 | 1 |
| 2 | 0x60b47d | 0x60b484 | 2 | 2 |
| 3 | 0x60b486 | 0x60b48b | 1 | 1 |
| 4 | 0x60b490 | 0x60b4f6 | 2 | 2 |
| 5 | 0x60b4f8 | 0x60b4f8 | 1 | 1 |
| 6 | 0x60b4fa | 0x60b504 | 2 | 2 |
| 7 | 0x60b506 | 0x60b508 | 1 | 1 |
| 8 | 0x60b50d | 0x60b517 | 2 | 2 |
| 9 | 0x60b519 | 0x60b51f | 1 | 1 |
| 10 | 0x60b523 | 0x60b537 | 2 | 2 |
| 11 | 0x60b539 | 0x60b539 | 1 | 1 |
| 12 | 0x60b53d | 0x60b547 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73b360, 8) |
| call_arg | callee: (ram, 0x50ab10, 8) |
| call_arg | callee: (ram, 0x5e6280, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x609c80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x50ab10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060b460["FUN_0060b460"]
    FUN_0060d850_caller["FUN_0060d850"]
    FUN_0060d850_caller --> FUN_0060b460
    FUN_0043d7a8_caller["FUN_0043d7a8"]
    FUN_0043d7a8_caller --> FUN_0060b460
    FUN_0043d3b0_caller["FUN_0043d3b0"]
    FUN_0043d3b0_caller --> FUN_0060b460
    FUN_005e7cc2_caller["FUN_005e7cc2"]
    FUN_005e7cc2_caller --> FUN_0060b460
    FUN_0073b360_callee["FUN_0073b360"]
    FUN_0060b460 -->|"call"| FUN_0073b360_callee
    FUN_0050ab10_callee["FUN_0050ab10"]
    FUN_0060b460 -->|"call"| FUN_0050ab10_callee
    FUN_005e6280_callee["FUN_005e6280"]
    FUN_0060b460 -->|"call"| FUN_005e6280_callee
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_0060b460 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0060b460 -->|"call"| FUN_00743c60_callee
    FUN_00609c80_callee["FUN_00609c80"]
    FUN_0060b460 -->|"call"| FUN_00609c80_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0060b460 -->|"call"| FUN_004d68b0_callee
    FUN_0050ab10_callee["FUN_0050ab10"]
    FUN_0060b460 -->|"call"| FUN_0050ab10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060d850` | `—` | `0x60d850` |
| `FUN_0043d7a8` | `—` | `0x43d7a8` |
| `FUN_0043d3b0` | `—` | `0x43d3b0` |
| `FUN_005e7cc2` | `—` | `0x5e7cc2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0073b360` | `—` | `0x73b360` | `0x60b478` | No | No |  |
| `FUN_0050ab10` | `—` | `0x50ab10` | `0x60b48b` | No | No |  |
| `FUN_005e6280` | `—` | `0x5e6280` | `0x60b498` | No | No |  |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x60b4cc` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x60b4d3` | No | No |  |
| `FUN_00609c80` | `—` | `0x609c80` | `0x60b508` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x60b52c` | No | No |  |
| `FUN_0050ab10` | `—` | `0x50ab10` | `0x60b542` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e7d93` | FUN_005e7cc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60dc3a` | FUN_0060d850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d599` | FUN_0043d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d9d6` | FUN_0043d7a8 | — | UNCONDITIONAL_CALL | Yes | Yes |
