# Function: `FUN_00594e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x594e30` |
| **Signature** | `undefined FUN_00594e30(void)` |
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
    BB0["Block 0\n0x594e30\n0x594e3d"]
    BB1["Block 1\n0x594e40\n0x594e44"]
    BB2["Block 2\n0x594e46\n0x594e48"]
    BB3["Block 3\n0x594e58\n0x594e73"]
    BB4["Block 4\n0x594e4a\n0x594e51"]
    BB5["Block 5\n0x594e53\n0x594e55"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x594e30 | 0x594e3d | 0 | 1 |
| 1 | 0x594e40 | 0x594e44 | 2 | 2 |
| 2 | 0x594e46 | 0x594e48 | 1 | 2 |
| 3 | 0x594e58 | 0x594e73 | 1 | 0 |
| 4 | 0x594e4a | 0x594e51 | 2 | 2 |
| 5 | 0x594e53 | 0x594e55 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x610f20, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00594e30["FUN_00594e30"]
    FUN_00596830_caller["FUN_00596830"]
    FUN_00596830_caller --> FUN_00594e30
    FUN_005965e0_caller["FUN_005965e0"]
    FUN_005965e0_caller --> FUN_00594e30
    FUN_00610f20_callee["FUN_00610f20"]
    FUN_00594e30 -->|"call"| FUN_00610f20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00596830` | `—` | `0x596830` |
| `FUN_005965e0` | `—` | `0x5965e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00610f20` | `—` | `0x610f20` | `0x594e59` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x596864` | FUN_00596830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596803` | FUN_005965e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
