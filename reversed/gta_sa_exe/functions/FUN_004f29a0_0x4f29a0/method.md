# Function: `FUN_004f29a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f29a0` |
| **Signature** | `undefined FUN_004f29a0(void)` |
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
    BB0["Block 0\n0x4f29a0\n0x4f29ba"]
    BB1["Block 1\n0x4f29bc\n0x4f29d6"]
    BB2["Block 2\n0x4f29d8\n0x4f29e2"]
    BB3["Block 3\n0x4f29e5\n0x4f29ef"]
    BB4["Block 4\n0x4f29f2\n0x4f29fa"]
    BB5["Block 5\n0x4f29fc\n0x4f2a16"]
    BB6["Block 6\n0x4f2a18\n0x4f2a22"]
    BB7["Block 7\n0x4f2a25\n0x4f2a2f"]
    BB8["Block 8\n0x4f2a32\n0x4f2a36"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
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
| 0 | 0x4f29a0 | 0x4f29ba | 0 | 2 |
| 1 | 0x4f29bc | 0x4f29d6 | 1 | 2 |
| 2 | 0x4f29d8 | 0x4f29e2 | 1 | 1 |
| 3 | 0x4f29e5 | 0x4f29ef | 2 | 1 |
| 4 | 0x4f29f2 | 0x4f29fa | 2 | 2 |
| 5 | 0x4f29fc | 0x4f2a16 | 1 | 2 |
| 6 | 0x4f2a18 | 0x4f2a22 | 1 | 1 |
| 7 | 0x4f2a25 | 0x4f2a2f | 2 | 1 |
| 8 | 0x4f2a32 | 0x4f2a36 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef880, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ef880, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f29a0["FUN_004f29a0"]
    FUN_004e2a90_caller["FUN_004e2a90"]
    FUN_004e2a90_caller --> FUN_004f29a0
    FUN_004fa630_caller["FUN_004fa630"]
    FUN_004fa630_caller --> FUN_004f29a0
    FUN_005052f0_caller["FUN_005052f0"]
    FUN_005052f0_caller --> FUN_004f29a0
    FUN_004f8367_caller["FUN_004f8367"]
    FUN_004f8367_caller --> FUN_004f29a0
    FUN_004ef880_callee["FUN_004ef880"]
    FUN_004f29a0 -->|"call"| FUN_004ef880_callee
    FUN_004ef880_callee["FUN_004ef880"]
    FUN_004f29a0 -->|"call"| FUN_004ef880_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e2a90` | `—` | `0x4e2a90` |
| `FUN_004fa630` | `—` | `0x4fa630` |
| `FUN_005052f0` | `—` | `0x5052f0` |
| `FUN_004f8367` | `—` | `0x4f8367` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef880` | `—` | `0x4ef880` | `0x4f29c9` | No | No |  |
| `FUN_004ef880` | `—` | `0x4ef880` | `0x4f2a09` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f83f6` | FUN_004f8367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa6e5` | FUN_004fa630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2b7c` | FUN_004e2a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505784` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505902` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
