# Function: `FUN_004d0000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d0000` |
| **Signature** | `undefined FUN_004d0000(void)` |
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
    BB0["Block 0\n0x4d0000\n0x4d0048"]
    BB1["Block 1\n0x4d004a\n0x4d004e"]
    BB2["Block 2\n0x4d0052\n0x4d005d"]
    BB3["Block 3\n0x4d005f\n0x4d006a"]
    BB4["Block 4\n0x4d006c\n0x4d0079"]
    BB5["Block 5\n0x4d0085\n0x4d008b"]
    BB6["Block 6\n0x4d007b\n0x4d0083"]
    BB7["Block 7\n0x4d008e\n0x4d00b4"]
    BB8["Block 8\n0x4d00b7\n0x4d00bb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d0000 | 0x4d0048 | 0 | 2 |
| 1 | 0x4d004a | 0x4d004e | 1 | 1 |
| 2 | 0x4d0052 | 0x4d005d | 2 | 2 |
| 3 | 0x4d005f | 0x4d006a | 1 | 2 |
| 4 | 0x4d006c | 0x4d0079 | 1 | 2 |
| 5 | 0x4d0085 | 0x4d008b | 1 | 1 |
| 6 | 0x4d007b | 0x4d0083 | 1 | 1 |
| 7 | 0x4d008e | 0x4d00b4 | 2 | 1 |
| 8 | 0x4d00b7 | 0x4d00bb | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cfb10, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d0000["FUN_004d0000"]
    FUN_004d27f0_caller["FUN_004d27f0"]
    FUN_004d27f0_caller --> FUN_004d0000
    FUN_004d1db0_caller["FUN_004d1db0"]
    FUN_004d1db0_caller --> FUN_004d0000
    FUN_004cfb10_callee["FUN_004cfb10"]
    FUN_004d0000 -->|"call"| FUN_004cfb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d27f0` | `—` | `0x4d27f0` |
| `FUN_004d1db0` | `—` | `0x4d1db0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cfb10` | `—` | `0x4cfb10` | `0x4d0093` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d1fc4` | FUN_004d1db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2a1d` | FUN_004d27f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
