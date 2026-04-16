# Function: `FUN_00724d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x724d40` |
| **Signature** | `undefined FUN_00724d40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x724d40\n0x724d56"]
    BB1["Block 1\n0x724d58\n0x724d67"]
    BB2["Block 2\n0x724dfd\n0x724dff"]
    BB3["Block 3\n0x724d6d\n0x724d93"]
    BB4["Block 4\n0x724d95\n0x724da2"]
    BB5["Block 5\n0x724da4\n0x724dcd"]
    BB6["Block 6\n0x724dcf\n0x724ddb"]
    BB7["Block 7\n0x724dde\n0x724df6"]
    BB8["Block 8\n0x724dfd\n0x724dff"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x724d40 | 0x724d56 | 0 | 2 |
| 1 | 0x724d58 | 0x724d67 | 1 | 2 |
| 2 | 0x724dfd | 0x724dff | 1 | 0 |
| 3 | 0x724d6d | 0x724d93 | 2 | 2 |
| 4 | 0x724d95 | 0x724da2 | 1 | 2 |
| 5 | 0x724da4 | 0x724dcd | 1 | 2 |
| 6 | 0x724dcf | 0x724ddb | 1 | 1 |
| 7 | 0x724dde | 0x724df6 | 2 | 1 |
| 8 | 0x724dfd | 0x724dff | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fVar2` | local | 1 |
| `fVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 8 |
| `param_2` | param | 8 |
| `param_4` | param | 8 |
| `pfVar1` | local | 1 |
| `sVar4` | local | 2 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_4 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x410ce0, 8) |
| call_arg | callee: (ram, 0x5696c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00724d40["FUN_00724d40"]
    FUN_00725120_caller["FUN_00725120"]
    FUN_00725120_caller --> FUN_00724d40
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00724d40 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00724d40 -->|"call"| FUN_00821b40_callee
    FUN_00410ce0_callee["FUN_00410ce0"]
    FUN_00724d40 -->|"call"| FUN_00410ce0_callee
    FUN_005696c0_callee["FUN_005696c0"]
    FUN_00724d40 -->|"call"| FUN_005696c0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00724d40 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00724d40 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00725120` | `—` | `0x725120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x724d4a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x724d5b` | No | No |  |
| `FUN_00410ce0` | `—` | `0x410ce0` | `0x724d98` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x724dbf` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x724de2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x724df1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72591c` | FUN_00725120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725a6c` | FUN_00725120 | — | UNCONDITIONAL_CALL | Yes | Yes |
