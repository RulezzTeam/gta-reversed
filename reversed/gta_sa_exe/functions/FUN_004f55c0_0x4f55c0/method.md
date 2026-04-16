# Function: `FUN_004f55c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f55c0` |
| **Signature** | `undefined FUN_004f55c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4f55c0\n0x4f55e1"]
    BB1["Block 1\n0x4f55e3\n0x4f55e3"]
    BB2["Block 2\n0x4f55e7\n0x4f55ea"]
    BB3["Block 3\n0x4f55f0\n0x4f55f4"]
    BB4["Block 4\n0x4f55fa\n0x4f55fc"]
    BB5["Block 5\n0x4f55fe\n0x4f560e"]
    BB6["Block 6\n0x4f5614\n0x4f5618"]
    BB7["Block 7\n0x4f561e\n0x4f564c"]
    BB8["Block 8\n0x4f564e\n0x4f56b5"]
    BB9["Block 9\n0x4f56b8\n0x4f56b8"]
    BB10["Block 10\n0x4f56c1\n0x4f56c5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f55c0 | 0x4f55e1 | 0 | 2 |
| 1 | 0x4f55e3 | 0x4f55e3 | 1 | 1 |
| 2 | 0x4f55e7 | 0x4f55ea | 2 | 2 |
| 3 | 0x4f55f0 | 0x4f55f4 | 1 | 2 |
| 4 | 0x4f55fa | 0x4f55fc | 1 | 2 |
| 5 | 0x4f55fe | 0x4f560e | 1 | 1 |
| 6 | 0x4f5614 | 0x4f5618 | 2 | 2 |
| 7 | 0x4f561e | 0x4f564c | 1 | 2 |
| 8 | 0x4f564e | 0x4f56b5 | 1 | 0 |
| 9 | 0x4f56b8 | 0x4f56b8 | 1 | 1 |
| 10 | 0x4f56c1 | 0x4f56c5 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar3` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f55c0["FUN_004f55c0"]
    FUN_004fd8f0_caller["FUN_004fd8f0"]
    FUN_004fd8f0_caller --> FUN_004f55c0
    FUN_004fd290_caller["FUN_004fd290"]
    FUN_004fd290_caller --> FUN_004f55c0
    FUN_004fee20_caller["FUN_004fee20"]
    FUN_004fee20_caller --> FUN_004f55c0
    FUN_004fbb10_caller["FUN_004fbb10"]
    FUN_004fbb10_caller --> FUN_004f55c0
    FUN_004fdfd0_caller["FUN_004fdfd0"]
    FUN_004fdfd0_caller --> FUN_004f55c0
    FUN_004fd0b0_caller["FUN_004fd0b0"]
    FUN_004fd0b0_caller --> FUN_004f55c0
    FUN_004ff900_caller["FUN_004ff900"]
    FUN_004ff900_caller --> FUN_004f55c0
    FUN_004f5700_caller["FUN_004f5700"]
    FUN_004f5700_caller --> FUN_004f55c0
    FUN_004fa7c0_caller["FUN_004fa7c0"]
    FUN_004fa7c0_caller --> FUN_004f55c0
    FUN_004faa80_caller["FUN_004faa80"]
    FUN_004faa80_caller --> FUN_004f55c0
    FUN_004ff7c0_caller["FUN_004ff7c0"]
    FUN_004ff7c0_caller --> FUN_004f55c0
    FUN_00500f50_caller["FUN_00500f50"]
    FUN_00500f50_caller --> FUN_004f55c0
    FUN_004f7a50_caller["FUN_004f7a50"]
    FUN_004f7a50_caller --> FUN_004f55c0
    FUN_00500dc0_caller["FUN_00500dc0"]
    FUN_00500dc0_caller --> FUN_004f55c0
    FUN_00501270_caller["FUN_00501270"]
    FUN_00501270_caller --> FUN_004f55c0
    FUN_004fcf40_caller["FUN_004fcf40"]
    FUN_004fcf40_caller --> FUN_004f55c0
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004f55c0 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004f55c0 -->|"call"| FUN_004ef1c0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004f55c0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004fd8f0` | `—` | `0x4fd8f0` |
| `FUN_004fd290` | `—` | `0x4fd290` |
| `FUN_004fee20` | `—` | `0x4fee20` |
| `FUN_004fbb10` | `—` | `0x4fbb10` |
| `FUN_004fdfd0` | `—` | `0x4fdfd0` |
| `FUN_004fd0b0` | `—` | `0x4fd0b0` |
| `FUN_004ff900` | `—` | `0x4ff900` |
| `FUN_004f5700` | `—` | `0x4f5700` |
| `FUN_004fa7c0` | `—` | `0x4fa7c0` |
| `FUN_004faa80` | `—` | `0x4faa80` |
| `FUN_004ff7c0` | `—` | `0x4ff7c0` |
| `FUN_00500f50` | `—` | `0x500f50` |
| `FUN_004f7a50` | `—` | `0x4f7a50` |
| `FUN_00500dc0` | `—` | `0x500dc0` |
| `FUN_00501270` | `—` | `0x501270` |
| `FUN_004fcf40` | `—` | `0x4fcf40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4f5602` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4f5609` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4f56a5` | No | No |  |

## Reference Graph

**Incoming:** 33 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f7b1a` | FUN_004f7a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd333` | FUN_004fd290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd9a3` | FUN_004fd8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe0f9` | FUN_004fdfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff209` | FUN_004fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff803` | FUN_004ff7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ffa45` | FUN_004ff900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5793` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5923` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5963` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5add` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5afa` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcfd3` | FUN_004fcf40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd049` | FUN_004fcf40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd063` | FUN_004fcf40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd11b` | FUN_004fd0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd133` | FUN_004fd0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fab47` | FUN_004faa80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa887` | FUN_004fa7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500e7b` | FUN_00500dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501253` | FUN_00500f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50146b` | FUN_00501270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbd39` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbed6` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc1f4` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc4e3` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc517` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc53a` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc5e8` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc693` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc754` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc760` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc778` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
