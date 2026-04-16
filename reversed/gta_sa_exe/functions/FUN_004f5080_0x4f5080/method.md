# Function: `FUN_004f5080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f5080` |
| **Signature** | `undefined FUN_004f5080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4f5080\n0x4f5089"]
    BB1["Block 1\n0x4f5183\n0x4f518d"]
    BB2["Block 2\n0x4f518f\n0x4f5195"]
    BB3["Block 3\n0x4f5197\n0x4f519e"]
    BB4["Block 4\n0x4f51a0\n0x4f51a9"]
    BB5["Block 5\n0x4f51ab\n0x4f51d5"]
    BB6["Block 6\n0x4f51d8\n0x4f51e7"]
    BB7["Block 7\n0x4f508f\n0x4f5109"]
    BB8["Block 8\n0x4f510b\n0x4f5120"]
    BB9["Block 9\n0x4f5122\n0x4f5139"]
    BB10["Block 10\n0x4f513c\n0x4f514d"]
    BB11["Block 11\n0x4f5169\n0x4f5180"]
    BB12["Block 12\n0x4f514f\n0x4f5166"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f5080 | 0x4f5089 | 0 | 2 |
| 1 | 0x4f5183 | 0x4f518d | 1 | 2 |
| 2 | 0x4f518f | 0x4f5195 | 1 | 2 |
| 3 | 0x4f5197 | 0x4f519e | 1 | 2 |
| 4 | 0x4f51a0 | 0x4f51a9 | 1 | 2 |
| 5 | 0x4f51ab | 0x4f51d5 | 1 | 0 |
| 6 | 0x4f51d8 | 0x4f51e7 | 4 | 0 |
| 7 | 0x4f508f | 0x4f5109 | 1 | 2 |
| 8 | 0x4f510b | 0x4f5120 | 1 | 2 |
| 9 | 0x4f5122 | 0x4f5139 | 1 | 0 |
| 10 | 0x4f513c | 0x4f514d | 2 | 2 |
| 11 | 0x4f5169 | 0x4f5180 | 1 | 0 |
| 12 | 0x4f514f | 0x4f5166 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x5403f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x540080, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f5080["FUN_004f5080"]
    FUN_005003a0_caller["FUN_005003a0"]
    FUN_005003a0_caller --> FUN_004f5080
    FUN_004faa80_caller["FUN_004faa80"]
    FUN_004faa80_caller --> FUN_004f5080
    FUN_004fd290_caller["FUN_004fd290"]
    FUN_004fd290_caller --> FUN_004f5080
    FUN_004fbb10_caller["FUN_004fbb10"]
    FUN_004fbb10_caller --> FUN_004f5080
    FUN_004ff320_caller["FUN_004ff320"]
    FUN_004ff320_caller --> FUN_004f5080
    FUN_004fe420_caller["FUN_004fe420"]
    FUN_004fe420_caller --> FUN_004f5080
    FUN_00501650_caller["FUN_00501650"]
    FUN_00501650_caller --> FUN_004f5080
    FUN_004fa7c0_caller["FUN_004fa7c0"]
    FUN_004fa7c0_caller --> FUN_004f5080
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004f5080 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004f5080 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004f5080 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004f5080 -->|"call"| FUN_00821b40_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004f5080 -->|"call"| FUN_005e0170_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_004f5080 -->|"call"| FUN_00609560_callee
    FUN_005403f0_callee["FUN_005403f0"]
    FUN_004f5080 -->|"call"| FUN_005403f0_callee
    FUN_00540080_callee["FUN_00540080"]
    FUN_004f5080 -->|"call"| FUN_00540080_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005003a0` | `—` | `0x5003a0` |
| `FUN_004faa80` | `—` | `0x4faa80` |
| `FUN_004fd290` | `—` | `0x4fd290` |
| `FUN_004fbb10` | `—` | `0x4fbb10` |
| `FUN_004ff320` | `—` | `0x4ff320` |
| `FUN_004fe420` | `—` | `0x4fe420` |
| `FUN_00501650` | `—` | `0x501650` |
| `FUN_004fa7c0` | `—` | `0x4fa7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4f50ef` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4f512e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4f515b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4f5175` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4f51a2` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x4f51b1` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x4f51ba` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x4f51c9` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fd3a3` | FUN_004fd290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe528` | FUN_004fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff3ca` | FUN_004ff320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500482` | FUN_005003a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbb49` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50168a` | FUN_00501650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fab88` | FUN_004faa80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa8c8` | FUN_004fa7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa43088` | — | FUN_004f5080 | — | READ | Yes | Yes |
