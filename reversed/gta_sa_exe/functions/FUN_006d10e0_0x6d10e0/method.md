# Function: `FUN_006d10e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d10e0` |
| **Signature** | `undefined FUN_006d10e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6d10e0\n0x6d10f7"]
    BB1["Block 1\n0x6d1148\n0x6d114c"]
    BB2["Block 2\n0x6d10f9\n0x6d1102"]
    BB3["Block 3\n0x6d1133\n0x6d1145"]
    BB4["Block 4\n0x6d1104\n0x6d1130"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d10e0 | 0x6d10f7 | 0 | 2 |
| 1 | 0x6d1148 | 0x6d114c | 1 | 0 |
| 2 | 0x6d10f9 | 0x6d1102 | 1 | 2 |
| 3 | 0x6d1133 | 0x6d1145 | 1 | 0 |
| 4 | 0x6d1104 | 0x6d1130 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4c8970, 8) |
| call_arg | callee: (ram, 0x6fdea0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4c8980, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d10e0["FUN_006d10e0"]
    FUN_006d6a40_caller["FUN_006d6a40"]
    FUN_006d6a40_caller --> FUN_006d10e0
    FUN_004c8970_callee["FUN_004c8970"]
    FUN_006d10e0 -->|"call"| FUN_004c8970_callee
    FUN_006fdea0_callee["FUN_006fdea0"]
    FUN_006d10e0 -->|"call"| FUN_006fdea0_callee
    FUN_004c8980_callee["FUN_004c8980"]
    FUN_006d10e0 -->|"call"| FUN_004c8980_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d6a40` | `—` | `0x6d6a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c8970` | `—` | `0x4c8970` | `0x6d10fb` | No | No |  |
| `FUN_006fdea0` | `—` | `0x6fdea0` | `0x6d1111` | No | No |  |
| `FUN_004c8980` | `—` | `0x4c8980` | `0x6d1123` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d6a58` | FUN_006d6a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
