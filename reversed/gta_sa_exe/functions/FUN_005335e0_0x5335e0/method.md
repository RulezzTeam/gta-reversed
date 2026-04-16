# Function: `FUN_005335e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5335e0` |
| **Signature** | `undefined FUN_005335e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5335e0\n0x5335ef"]
    BB1["Block 1\n0x533602\n0x53360c"]
    BB2["Block 2\n0x5335f1\n0x5335ff"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5335e0 | 0x5335ef | 0 | 2 |
| 1 | 0x533602 | 0x53360c | 1 | 0 |
| 2 | 0x5335f1 | 0x5335ff | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x552380, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005335e0["FUN_005335e0"]
    FUN_00552870_caller["FUN_00552870"]
    FUN_00552870_caller --> FUN_005335e0
    FUN_00552930_caller["FUN_00552930"]
    FUN_00552930_caller --> FUN_005335e0
    FUN_005528c0_caller["FUN_005528c0"]
    FUN_005528c0_caller --> FUN_005335e0
    FUN_00552380_callee["FUN_00552380"]
    FUN_005335e0 -->|"call"| FUN_00552380_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00552870` | `—` | `0x552870` |
| `FUN_00552930` | `—` | `0x552930` |
| `FUN_005528c0` | `—` | `0x5528c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00552380` | `—` | `0x552380` | `0x5335e5` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5528d9` | FUN_005528c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5348fb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534a10` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55294c` | FUN_00552930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552885` | FUN_00552870 | — | UNCONDITIONAL_CALL | Yes | Yes |
