# Function: `FUN_005975c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5975c0` |
| **Signature** | `undefined FUN_005975c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5975c0\n0x5975d2"]
    BB1["Block 1\n0x597636\n0x597639"]
    BB2["Block 2\n0x597687\n0x59768a"]
    BB3["Block 3\n0x5976d7\n0x5976da"]
    BB4["Block 4\n0x5976dc\n0x597732"]
    BB5["Block 5\n0x597737\n0x59773b"]
    BB6["Block 6\n0x59768c\n0x5976d4"]
    BB7["Block 7\n0x59763b\n0x597684"]
    BB8["Block 8\n0x5975d4\n0x597633"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5975c0 | 0x5975d2 | 0 | 2 |
| 1 | 0x597636 | 0x597639 | 1 | 2 |
| 2 | 0x597687 | 0x59768a | 1 | 2 |
| 3 | 0x5976d7 | 0x5976da | 1 | 2 |
| 4 | 0x5976dc | 0x597732 | 1 | 1 |
| 5 | 0x597737 | 0x59773b | 2 | 0 |
| 6 | 0x59768c | 0x5976d4 | 1 | 0 |
| 7 | 0x59763b | 0x597684 | 1 | 0 |
| 8 | 0x5975d4 | 0x597633 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x591e40, 8) |
| call_arg | callee: (ram, 0x591e40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x591e40, 8) |
| call_arg | callee: (ram, 0x591e40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x591e40, 8) |
| call_arg | callee: (ram, 0x591e40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x591e40, 8) |
| call_arg | callee: (ram, 0x591e40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005975c0["FUN_005975c0"]
    FUN_00597740_caller["FUN_00597740"]
    FUN_00597740_caller --> FUN_005975c0
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_005975c0 -->|"call"| FUN_00591e40_callee
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_005975c0 -->|"call"| FUN_00591e40_callee
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_005975c0 -->|"call"| FUN_00591e40_callee
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_005975c0 -->|"call"| FUN_00591e40_callee
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_005975c0 -->|"call"| FUN_00591e40_callee
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_005975c0 -->|"call"| FUN_00591e40_callee
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_005975c0 -->|"call"| FUN_00591e40_callee
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_005975c0 -->|"call"| FUN_00591e40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00597740` | `—` | `0x597740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00591e40` | `—` | `0x591e40` | `0x597610` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x59762a` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x59765d` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x59767b` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x5976ad` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x5976cb` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x597718` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x597732` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x597956` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
