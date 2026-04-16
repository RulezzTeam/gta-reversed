# Function: `FUN_00705c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x705c80` |
| **Signature** | `undefined FUN_00705c80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x705c80\n0x705cb3"]
    BB1["Block 1\n0x705cb5\n0x705cf0"]
    BB2["Block 2\n0x705cf2\n0x705cf2"]
    BB3["Block 3\n0x705cf9\n0x705d14"]
    BB4["Block 4\n0x705d15\n0x705d19"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x705c80 | 0x705cb3 | 0 | 2 |
| 1 | 0x705cb5 | 0x705cf0 | 1 | 2 |
| 2 | 0x705cf2 | 0x705cf2 | 1 | 1 |
| 3 | 0x705cf9 | 0x705d14 | 2 | 1 |
| 4 | 0x705d15 | 0x705d19 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_4` | local | 6 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ee340, 8) |
| call_arg | callee: (ram, 0x7ee190, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7491c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x705660, 8) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00705c80["FUN_00705c80"]
    FUN_00706600_caller["FUN_00706600"]
    FUN_00706600_caller --> FUN_00705c80
    FUN_007ee340_callee["FUN_007ee340"]
    FUN_00705c80 -->|"call"| FUN_007ee340_callee
    FUN_007ee190_callee["FUN_007ee190"]
    FUN_00705c80 -->|"call"| FUN_007ee190_callee
    FUN_007491c0_callee["FUN_007491c0"]
    FUN_00705c80 -->|"call"| FUN_007491c0_callee
    FUN_00705660_callee["FUN_00705660"]
    FUN_00705c80 -->|"call"| FUN_00705660_callee
    FUN_007ee180_callee["FUN_007ee180"]
    FUN_00705c80 -->|"call"| FUN_007ee180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00706600` | `—` | `0x706600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ee340` | `—` | `0x7ee340` | `0x705ca1` | No | No |  |
| `FUN_007ee190` | `—` | `0x7ee190` | `0x705ca9` | No | No |  |
| `FUN_007491c0` | `—` | `0x7491c0` | `0x705ce3` | No | No |  |
| `FUN_00705660` | `—` | `0x705660` | `0x705d02` | No | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x705d0a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x706671` | FUN_00706600 | — | UNCONDITIONAL_CALL | Yes | Yes |
