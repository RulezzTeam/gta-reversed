# Function: `FUN_0072df70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72df70` |
| **Signature** | `undefined FUN_0072df70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x72df70\n0x72df7c"]
    BB1["Block 1\n0x72df7e\n0x72df81"]
    BB2["Block 2\n0x72df83\n0x72dfab"]
    BB3["Block 3\n0x72dfb1\n0x72dfb4"]
    BB4["Block 4\n0x72dfba\n0x72e06c"]
    BB5["Block 5\n0x72e06d\n0x72e06f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72df70 | 0x72df7c | 0 | 2 |
| 1 | 0x72df7e | 0x72df81 | 1 | 2 |
| 2 | 0x72df83 | 0x72dfab | 2 | 1 |
| 3 | 0x72dfb1 | 0x72dfb4 | 2 | 2 |
| 4 | 0x72dfba | 0x72e06c | 1 | 1 |
| 5 | 0x72e06d | 0x72e06f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 3 |
| `uVar2` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_8 | uint |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72db50, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100000bb, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100000bf, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100000c3, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100000c7, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100000cb, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100000cf, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100000d3, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100000d7, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072df70["FUN_0072df70"]
    FUN_005b4b40_caller["FUN_005b4b40"]
    FUN_005b4b40_caller --> FUN_0072df70
    FUN_0072db50_callee["FUN_0072db50"]
    FUN_0072df70 -->|"call"| FUN_0072db50_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072df70 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072df70 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072df70 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072df70 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072df70 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072df70 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072df70 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072df70 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b4b40` | `—` | `0x5b4b40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072db50` | `—` | `0x72db50` | `0x72dfa3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72dfd2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72dfe9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72dffb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72e00d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72e01d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72e02f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72e041` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72e051` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b4c64` | FUN_005b4b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
