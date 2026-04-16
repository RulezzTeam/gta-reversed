# Function: `FUN_014627fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14627fc` |
| **Signature** | `undefined FUN_014627fc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x14627fc\n0x146282f"]
    BB1["Block 1\n0x1462838\n0x146283f"]
    BB2["Block 2\n0x1462848\n0x1462892"]
    BB3["Block 3\n0x146289b\n0x146289b"]
    BB4["Block 4\n0x1462894\n0x1462899"]
    BB5["Block 5\n0x1462841\n0x1462846"]
    BB6["Block 6\n0x1462831\n0x1462836"]
    BB7["Block 7\n0x146289d\n0x14628a0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14627fc | 0x146282f | 0 | 2 |
| 1 | 0x1462838 | 0x146283f | 1 | 2 |
| 2 | 0x1462848 | 0x1462892 | 1 | 2 |
| 3 | 0x146289b | 0x146289b | 1 | 1 |
| 4 | 0x1462894 | 0x1462899 | 1 | 1 |
| 5 | 0x1462841 | 0x1462846 | 1 | 1 |
| 6 | 0x1462831 | 0x1462836 | 1 | 1 |
| 7 | 0x146289d | 0x14628a0 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_18` | local | 2 |
| `iStack_8` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_1c` | local | 2 |
| `uStack_20` | local | 2 |
| `uStack_c` | local | 3 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | uint |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1461adc, 8) |
| call_arg | callee: (const, 0x24548b36, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014627fc["FUN_014627fc"]
    FUN_01461adc_callee["FUN_01461adc"]
    FUN_014627fc -->|"call"| FUN_01461adc_callee
    None_callee[""]
    FUN_014627fc --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01461adc` | `—` | `0x1461adc` | `0x1462823` | No | No |  |
| `(const, 0x24548b36, 4)` | `—` | `(const, 0x24548b36, 4)` | `0x1462882` | Yes | No |  |
