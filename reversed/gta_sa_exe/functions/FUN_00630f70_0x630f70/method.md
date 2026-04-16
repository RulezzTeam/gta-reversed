# Function: `FUN_00630f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x630f70` |
| **Signature** | `undefined FUN_00630f70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x630f70\n0x630fa7"]
    BB1["Block 1\n0x630fa9\n0x630fb1"]
    BB2["Block 2\n0x630fd0\n0x630fea"]
    BB3["Block 3\n0x630fb3\n0x630fcd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x630f70 | 0x630fa7 | 0 | 2 |
| 1 | 0x630fa9 | 0x630fb1 | 1 | 2 |
| 2 | 0x630fd0 | 0x630fea | 2 | 0 |
| 3 | 0x630fb3 | 0x630fcd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dec00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5a81b0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00630f70["FUN_00630f70"]
    FUN_00637970_caller["FUN_00637970"]
    FUN_00637970_caller --> FUN_00630f70
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_00630f70 -->|"call"| FUN_005dec00_callee
    None_callee[""]
    FUN_00630f70 --->|"indirect"| None_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00630f70 -->|"call"| FUN_0056e210_callee
    FUN_005a81b0_callee["FUN_005a81b0"]
    FUN_00630f70 -->|"call"| FUN_005a81b0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00630f70 -->|"call"| FUN_004d4610_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00630f70 -->|"call"| FUN_004d4610_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00637970` | `—` | `0x637970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x630f7c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x630f85` | Yes | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x630f9d` | No | No |  |
| `FUN_005a81b0` | `—` | `0x5a81b0` | `0x630fa9` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x630fc0` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x630fdd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x637980` | FUN_00637970 | — | UNCONDITIONAL_CALL | Yes | Yes |
