# Function: `FUN_004adc10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4adc10` |
| **Signature** | `undefined FUN_004adc10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4adc10\n0x4adc31"]
    BB1["Block 1\n0x4adc50\n0x4adc55"]
    BB2["Block 2\n0x4adc5b\n0x4adc6a"]
    BB3["Block 3\n0x4adc71\n0x4adc7b"]
    BB4["Block 4\n0x4adca5\n0x4adcaf"]
    BB5["Block 5\n0x4adc98\n0x4adca2"]
    BB6["Block 6\n0x4adc8b\n0x4adc95"]
    BB7["Block 7\n0x4adc7e\n0x4adc88"]
    BB8["Block 8\n0x4adcb2\n0x4adcb7"]
    BB9["Block 9\n0x4adcb9\n0x4adcf1"]
    BB10["Block 10\n0x4adc38\n0x4adc3d"]
    BB11["Block 11\n0x4adc43\n0x4adc4d"]
    BB12["Block 12\n0x4adcf3\n0x4adcf7"]
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB12
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4adc10 | 0x4adc31 | 0 | 4 |
| 1 | 0x4adc50 | 0x4adc55 | 1 | 2 |
| 2 | 0x4adc5b | 0x4adc6a | 1 | 6 |
| 3 | 0x4adc71 | 0x4adc7b | 1 | 0 |
| 4 | 0x4adca5 | 0x4adcaf | 1 | 0 |
| 5 | 0x4adc98 | 0x4adca2 | 1 | 0 |
| 6 | 0x4adc8b | 0x4adc95 | 1 | 0 |
| 7 | 0x4adc7e | 0x4adc88 | 1 | 0 |
| 8 | 0x4adcb2 | 0x4adcb7 | 1 | 2 |
| 9 | 0x4adcb9 | 0x4adcf1 | 1 | 1 |
| 10 | 0x4adc38 | 0x4adc3d | 1 | 2 |
| 11 | 0x4adc43 | 0x4adc4d | 1 | 0 |
| 12 | 0x4adcf3 | 0x4adcf7 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_14` | local | 2 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x407180, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004adc10["FUN_004adc10"]
    FUN_004b3a20_caller["FUN_004b3a20"]
    FUN_004b3a20_caller --> FUN_004adc10
    FUN_00407180_callee["FUN_00407180"]
    FUN_004adc10 -->|"call"| FUN_00407180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b3a20` | `—` | `0x4b3a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407180` | `—` | `0x407180` | `0x4adce5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b3a31` | FUN_004b3a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
