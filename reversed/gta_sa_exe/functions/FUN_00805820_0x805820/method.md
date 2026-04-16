# Function: `FUN_00805820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x805820` |
| **Signature** | `undefined FUN_00805820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x805820\n0x805827"]
    BB1["Block 1\n0x805829\n0x805832"]
    BB2["Block 2\n0x805832\n0x805832"]
    BB3["Block 3\n0x805837\n0x805845"]
    BB4["Block 4\n0x805848\n0x805855"]
    BB5["Block 5\n0x805857\n0x80586d"]
    BB6["Block 6\n0x805874\n0x80588a"]
    BB7["Block 7\n0x80588d\n0x80588e"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x805820 | 0x805827 | 0 | 2 |
| 1 | 0x805829 | 0x805832 | 1 | 1 |
| 2 | 0x805832 | 0x805832 | 2 | 2 |
| 3 | 0x805837 | 0x805845 | 1 | 1 |
| 4 | 0x805848 | 0x805855 | 1 | 2 |
| 5 | 0x805857 | 0x80586d | 1 | 1 |
| 6 | 0x805874 | 0x80588a | 2 | 1 |
| 7 | 0x80588d | 0x80588e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8050c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00805820["FUN_00805820"]
    FUN_005d9f80_caller["FUN_005d9f80"]
    FUN_005d9f80_caller --> FUN_00805820
    FUN_007c86f0_caller["FUN_007c86f0"]
    FUN_007c86f0_caller --> FUN_00805820
    FUN_0080a140_caller["FUN_0080a140"]
    FUN_0080a140_caller --> FUN_00805820
    FUN_005d5fa0_caller["FUN_005d5fa0"]
    FUN_005d5fa0_caller --> FUN_00805820
    FUN_0080a110_caller["FUN_0080a110"]
    FUN_0080a110_caller --> FUN_00805820
    FUN_005d7380_caller["FUN_005d7380"]
    FUN_005d7380_caller --> FUN_00805820
    FUN_005d7aa0_caller["FUN_005d7aa0"]
    FUN_005d7aa0_caller --> FUN_00805820
    FUN_0074ec00_caller["FUN_0074ec00"]
    FUN_0074ec00_caller --> FUN_00805820
    FUN_00816190_caller["FUN_00816190"]
    FUN_00816190_caller --> FUN_00805820
    FUN_00815e60_caller["FUN_00815e60"]
    FUN_00815e60_caller --> FUN_00805820
    FUN_0080a1a0_caller["FUN_0080a1a0"]
    FUN_0080a1a0_caller --> FUN_00805820
    FUN_007cb2b0_caller["FUN_007cb2b0"]
    FUN_007cb2b0_caller --> FUN_00805820
    FUN_0074ead0_caller["FUN_0074ead0"]
    FUN_0074ead0_caller --> FUN_00805820
    FUN_0074eb80_caller["FUN_0074eb80"]
    FUN_0074eb80_caller --> FUN_00805820
    FUN_0074eb40_caller["FUN_0074eb40"]
    FUN_0074eb40_caller --> FUN_00805820
    FUN_005d6750_caller["FUN_005d6750"]
    FUN_005d6750_caller --> FUN_00805820
    FUN_0080a0a0_caller["FUN_0080a0a0"]
    FUN_0080a0a0_caller --> FUN_00805820
    FUN_008050c0_callee["FUN_008050c0"]
    FUN_00805820 -->|"call"| FUN_008050c0_callee
    None_callee[""]
    FUN_00805820 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00805820 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d9f80` | `—` | `0x5d9f80` |
| `FUN_007c86f0` | `—` | `0x7c86f0` |
| `FUN_0080a140` | `—` | `0x80a140` |
| `FUN_005d5fa0` | `—` | `0x5d5fa0` |
| `FUN_0080a110` | `—` | `0x80a110` |
| `FUN_005d7380` | `—` | `0x5d7380` |
| `FUN_005d7aa0` | `—` | `0x5d7aa0` |
| `FUN_0074ec00` | `—` | `0x74ec00` |
| `FUN_00816190` | `—` | `0x816190` |
| `FUN_00815e60` | `—` | `0x815e60` |
| `FUN_0080a1a0` | `—` | `0x80a1a0` |
| `FUN_007cb2b0` | `—` | `0x7cb2b0` |
| `FUN_0074ead0` | `—` | `0x74ead0` |
| `FUN_0074eb80` | `—` | `0x74eb80` |
| `FUN_0074eb40` | `—` | `0x74eb40` |
| `FUN_005d6750` | `—` | `0x5d6750` |
| `FUN_0080a0a0` | `—` | `0x80a0a0` |
| `FUN_005da130` | `—` | `0x5da130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008050c0` | `—` | `0x8050c0` | `0x805839` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80585d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x805884` | Yes | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5da214` | FUN_005da130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5faa` | FUN_005d5fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d738a` | FUN_005d7380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6813` | FUN_005d6750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7b2a` | FUN_005d7aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da003` | FUN_005d9f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815ea0` | FUN_00815e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815f27` | FUN_00815e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a126` | FUN_0080a110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a17f` | FUN_0080a140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a0fa` | FUN_0080a0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a22b` | FUN_0080a1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74eb5e` | FUN_0074eb40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ec79` | FUN_0074ec00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74eb31` | FUN_0074ead0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ebef` | FUN_0074eb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb376` | FUN_007cb2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c86fd` | FUN_007c86f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81619d` | FUN_00816190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8161b5` | FUN_00816190 | — | UNCONDITIONAL_CALL | Yes | Yes |
