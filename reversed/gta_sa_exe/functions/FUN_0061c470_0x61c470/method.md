# Function: `FUN_0061c470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61c470` |
| **Signature** | `undefined FUN_0061c470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x61c470\n0x61c4de"]
    BB1["Block 1\n0x61c4e0\n0x61c4e3"]
    BB2["Block 2\n0x61c4e8\n0x61c4f1"]
    BB3["Block 3\n0x61c4f3\n0x61c4f3"]
    BB4["Block 4\n0x61c4f8\n0x61c50e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61c470 | 0x61c4de | 0 | 2 |
| 1 | 0x61c4e0 | 0x61c4e3 | 1 | 1 |
| 2 | 0x61c4e8 | 0x61c4f1 | 2 | 2 |
| 3 | 0x61c4f3 | 0x61c4f3 | 1 | 1 |
| 4 | 0x61c4f8 | 0x61c50e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | uint |
| parameter | param_2 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x10000064, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000070, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000008c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x100000a8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061c470["FUN_0061c470"]
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_0061c470
    FUN_00622e40_caller["FUN_00622e40"]
    FUN_00622e40_caller --> FUN_0061c470
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_0061c470 -->|"call"| FUN_0061a390_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0061c470 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_00622e40` | `—` | `0x622e40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x61c48e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x61c4e3` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x622e83` | FUN_00622e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685ef9` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a171` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a71b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664061` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
