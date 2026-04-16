# Function: `FUN_004b2850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b2850` |
| **Signature** | `undefined FUN_004b2850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4b2850\n0x4b285a"]
    BB1["Block 1\n0x4b285c\n0x4b2863"]
    BB2["Block 2\n0x4b2865\n0x4b2877"]
    BB3["Block 3\n0x4b2884\n0x4b2896"]
    BB4["Block 4\n0x4b28af\n0x4b28b8"]
    BB5["Block 5\n0x4b28ba\n0x4b28c6"]
    BB6["Block 6\n0x4b28cd\n0x4b28cd"]
    BB7["Block 7\n0x4b28c8\n0x4b28cb"]
    BB8["Block 8\n0x4b28d0\n0x4b28e1"]
    BB9["Block 9\n0x4b2898\n0x4b28ad"]
    BB10["Block 10\n0x4b28e4\n0x4b290b"]
    BB11["Block 11\n0x4b290d\n0x4b290d"]
    BB12["Block 12\n0x4b2915\n0x4b2944"]
    BB13["Block 13\n0x4b2879\n0x4b2881"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB13
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b2850 | 0x4b285a | 0 | 2 |
| 1 | 0x4b285c | 0x4b2863 | 1 | 2 |
| 2 | 0x4b2865 | 0x4b2877 | 2 | 2 |
| 3 | 0x4b2884 | 0x4b2896 | 1 | 2 |
| 4 | 0x4b28af | 0x4b28b8 | 1 | 2 |
| 5 | 0x4b28ba | 0x4b28c6 | 1 | 2 |
| 6 | 0x4b28cd | 0x4b28cd | 1 | 1 |
| 7 | 0x4b28c8 | 0x4b28cb | 1 | 1 |
| 8 | 0x4b28d0 | 0x4b28e1 | 2 | 1 |
| 9 | 0x4b2898 | 0x4b28ad | 1 | 1 |
| 10 | 0x4b28e4 | 0x4b290b | 2 | 2 |
| 11 | 0x4b290d | 0x4b290d | 1 | 1 |
| 12 | 0x4b2915 | 0x4b2944 | 3 | 0 |
| 13 | 0x4b2879 | 0x4b2881 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar2` | local | 3 |
| `fVar3` | local | 3 |
| `fVar6` | local | 2 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 5 |
| `param_2` | param | 1 |
| `pfVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004b2850["FUN_004b2850"]
    FUN_004ab900_caller["FUN_004ab900"]
    FUN_004ab900_caller --> FUN_004b2850
    None_callee[""]
    FUN_004b2850 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b2850 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b2850 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b2850 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b2850 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b2850 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ab900` | `—` | `0x4ab900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b285e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b2869` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b2890` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b28b3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b28be` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b2919` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b5280` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5328` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab937` | FUN_004ab900 | — | UNCONDITIONAL_CALL | Yes | Yes |
