# Function: `FUN_00503870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x503870` |
| **Signature** | `undefined FUN_00503870(void)` |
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
    BB0["Block 0\n0x503870\n0x50387d"]
    BB1["Block 1\n0x503883\n0x50388c"]
    BB2["Block 2\n0x503893\n0x503893"]
    BB3["Block 3\n0x50388e\n0x503891"]
    BB4["Block 4\n0x503896\n0x503900"]
    BB5["Block 5\n0x503906\n0x503909"]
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
| 0 | 0x503870 | 0x50387d | 0 | 2 |
| 1 | 0x503883 | 0x50388c | 1 | 2 |
| 2 | 0x503893 | 0x503893 | 1 | 1 |
| 3 | 0x50388e | 0x503891 | 1 | 1 |
| 4 | 0x503896 | 0x503900 | 2 | 1 |
| 5 | 0x503906 | 0x503909 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00503870["FUN_00503870"]
    FUN_004e6ae0_caller["FUN_004e6ae0"]
    FUN_004e6ae0_caller --> FUN_00503870
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_00503870 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_00503870 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_00503870 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e6ae0` | `—` | `0x4e6ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x5038e8` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x5038f0` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x5038fb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e6b2a` | FUN_004e6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
