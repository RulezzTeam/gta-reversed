# Function: `FUN_005447b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5447b0` |
| **Signature** | `undefined FUN_005447b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5447b0\n0x5447ec"]
    BB1["Block 1\n0x5447ee\n0x54483a"]
    BB2["Block 2\n0x54483c\n0x54483f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5447b0 | 0x5447ec | 0 | 2 |
| 1 | 0x5447ee | 0x54483a | 1 | 1 |
| 2 | 0x54483c | 0x54483f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 4 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5603b0, 8) |
| call_arg | callee: (ram, 0x560390, 8) |
| call_arg | callee: (ram, 0x5603a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_005447b0["FUN_005447b0"]
    FUN_00544850_caller["FUN_00544850"]
    FUN_00544850_caller --> FUN_005447b0
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_005447b0
    FUN_006d6480_caller["FUN_006d6480"]
    FUN_006d6480_caller --> FUN_005447b0
    FUN_00553e49_caller["FUN_00553e49"]
    FUN_00553e49_caller --> FUN_005447b0
    FUN_005603b0_callee["FUN_005603b0"]
    FUN_005447b0 -->|"call"| FUN_005603b0_callee
    FUN_00560390_callee["FUN_00560390"]
    FUN_005447b0 -->|"call"| FUN_00560390_callee
    FUN_005603a0_callee["FUN_005603a0"]
    FUN_005447b0 -->|"call"| FUN_005603a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00544850` | `—` | `0x544850` |
| `FUN_007046e0` | `—` | `0x7046e0` |
| `FUN_006d6480` | `—` | `0x6d6480` |
| `FUN_00553e49` | `—` | `0x553e49` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005603b0` | `—` | `0x5603b0` | `0x5447bd` | No | No |  |
| `FUN_00560390` | `—` | `0x560390` | `0x5447c6` | No | No |  |
| `FUN_005603a0` | `—` | `0x5603a0` | `0x5447d3` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x544893` | FUN_00544850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553ecf` | FUN_00553e49 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d64c5` | FUN_006d6480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7048a5` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7048cb` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7048dc` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
