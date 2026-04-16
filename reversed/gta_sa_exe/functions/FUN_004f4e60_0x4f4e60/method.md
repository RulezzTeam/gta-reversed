# Function: `FUN_004f4e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f4e60` |
| **Signature** | `undefined FUN_004f4e60(void)` |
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
    BB0["Block 0\n0x4f4e60\n0x4f4e72"]
    BB1["Block 1\n0x4f4e74\n0x4f4e82"]
    BB2["Block 2\n0x4f4e83\n0x4f4e8e"]
    BB3["Block 3\n0x4f4e90\n0x4f4e95"]
    BB4["Block 4\n0x4f4e9b\n0x4f4eb1"]
    BB5["Block 5\n0x4f4eb2\n0x4f4eb3"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f4e60 | 0x4f4e72 | 0 | 2 |
| 1 | 0x4f4e74 | 0x4f4e82 | 1 | 1 |
| 2 | 0x4f4e83 | 0x4f4e8e | 2 | 2 |
| 3 | 0x4f4e90 | 0x4f4e95 | 1 | 2 |
| 4 | 0x4f4e9b | 0x4f4eb1 | 2 | 1 |
| 5 | 0x4f4eb2 | 0x4f4eb3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `sVar1` | local | 4 |
| `sVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f4e60["FUN_004f4e60"]
    FUN_004f5700_caller["FUN_004f5700"]
    FUN_004f5700_caller --> FUN_004f4e60
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_004f4e60 -->|"call"| FUN_004f4d10_callee
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_004f4e60 -->|"call"| FUN_004f4d10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f5700` | `—` | `0x4f5700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x4f4e66` | No | No |  |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x4f4ea9` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f57b3` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f582f` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5895` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f59dd` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5a81` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
