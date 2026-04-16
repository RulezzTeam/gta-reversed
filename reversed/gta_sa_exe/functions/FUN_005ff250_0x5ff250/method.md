# Function: `FUN_005ff250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff250` |
| **Signature** | `undefined FUN_005ff250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5ff250\n0x5ff289"]
    BB1["Block 1\n0x5ff28b\n0x5ff299"]
    BB2["Block 2\n0x5ff2a0\n0x5ff2a0"]
    BB3["Block 3\n0x5ff29b\n0x5ff29e"]
    BB4["Block 4\n0x5ff2a3\n0x5ff2b0"]
    BB5["Block 5\n0x5ff2b3\n0x5ff2b9"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff250 | 0x5ff289 | 0 | 2 |
| 1 | 0x5ff28b | 0x5ff299 | 1 | 2 |
| 2 | 0x5ff2a0 | 0x5ff2a0 | 1 | 1 |
| 3 | 0x5ff29b | 0x5ff29e | 1 | 1 |
| 4 | 0x5ff2a3 | 0x5ff2b0 | 2 | 1 |
| 5 | 0x5ff2b3 | 0x5ff2b9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4af820, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ff250["FUN_005ff250"]
    FUN_005ff2e0_caller["FUN_005ff2e0"]
    FUN_005ff2e0_caller --> FUN_005ff250
    FUN_004af820_callee["FUN_004af820"]
    FUN_005ff250 -->|"call"| FUN_004af820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ff2e0` | `—` | `0x5ff2e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004af820` | `—` | `0x4af820` | `0x5ff25b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ff321` | FUN_005ff2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
