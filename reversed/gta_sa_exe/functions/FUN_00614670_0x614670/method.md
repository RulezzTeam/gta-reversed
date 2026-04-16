# Function: `FUN_00614670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x614670` |
| **Signature** | `undefined FUN_00614670(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x614670\n0x61467e"]
    BB1["Block 1\n0x614680\n0x61468b"]
    BB2["Block 2\n0x614715\n0x614717"]
    BB3["Block 3\n0x614691\n0x61469b"]
    BB4["Block 4\n0x6146a0\n0x6146a7"]
    BB5["Block 5\n0x6146a9\n0x6146bb"]
    BB6["Block 6\n0x6146bd\n0x6146c9"]
    BB7["Block 7\n0x6146cb\n0x6146cf"]
    BB8["Block 8\n0x6146d1\n0x6146ee"]
    BB9["Block 9\n0x6146f0\n0x6146f0"]
    BB10["Block 10\n0x6146f7\n0x61470a"]
    BB11["Block 11\n0x61470c\n0x614712"]
    BB12["Block 12\n0x614715\n0x614717"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB12
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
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
| 0 | 0x614670 | 0x61467e | 0 | 2 |
| 1 | 0x614680 | 0x61468b | 1 | 2 |
| 2 | 0x614715 | 0x614717 | 1 | 0 |
| 3 | 0x614691 | 0x61469b | 1 | 1 |
| 4 | 0x6146a0 | 0x6146a7 | 2 | 2 |
| 5 | 0x6146a9 | 0x6146bb | 1 | 2 |
| 6 | 0x6146bd | 0x6146c9 | 1 | 2 |
| 7 | 0x6146cb | 0x6146cf | 1 | 2 |
| 8 | 0x6146d1 | 0x6146ee | 2 | 2 |
| 9 | 0x6146f0 | 0x6146f0 | 1 | 1 |
| 10 | 0x6146f7 | 0x61470a | 5 | 2 |
| 11 | 0x61470c | 0x614712 | 1 | 1 |
| 12 | 0x614715 | 0x614717 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x612320, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59eb70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00614670["FUN_00614670"]
    FUN_00615dc0_caller["FUN_00615dc0"]
    FUN_00615dc0_caller --> FUN_00614670
    FUN_005d4a40_caller["FUN_005d4a40"]
    FUN_005d4a40_caller --> FUN_00614670
    FUN_00616420_caller["FUN_00616420"]
    FUN_00616420_caller --> FUN_00614670
    FUN_00612320_callee["FUN_00612320"]
    FUN_00614670 -->|"call"| FUN_00612320_callee
    FUN_0059eb70_callee["FUN_0059eb70"]
    FUN_00614670 -->|"call"| FUN_0059eb70_callee
    None_callee[""]
    FUN_00614670 --->|"indirect"| None_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00614670 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00614670 --->|"indirect"| None_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_00614670 -->|"call"| FUN_00563220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00615dc0` | `—` | `0x615dc0` |
| `FUN_005d4a40` | `—` | `0x5d4a40` |
| `FUN_00616420` | `—` | `0x616420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00612320` | `—` | `0x612320` | `0x614681` | No | No |  |
| `FUN_0059eb70` | `—` | `0x59eb70` | `0x61469b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6146b6` | Yes | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x6146f8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x614706` | Yes | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x61470d` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x615fe6` | FUN_00615dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616459` | FUN_00616420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4ac5` | FUN_005d4a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
