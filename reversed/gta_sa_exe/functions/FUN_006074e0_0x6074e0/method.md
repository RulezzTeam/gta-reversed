# Function: `FUN_006074e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6074e0` |
| **Signature** | `undefined FUN_006074e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6074e0\n0x60750a"]
    BB1["Block 1\n0x60750c\n0x60750c"]
    BB2["Block 2\n0x60750f\n0x607510"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6074e0 | 0x60750a | 0 | 2 |
| 1 | 0x60750c | 0x60750c | 1 | 1 |
| 2 | 0x60750f | 0x607510 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006074e0["FUN_006074e0"]
    Unwind_0083d9da_caller["Unwind@0083d9da"]
    Unwind_0083d9da_caller --> FUN_006074e0
    FUN_005deb90_caller["FUN_005deb90"]
    FUN_005deb90_caller --> FUN_006074e0
    FUN_005e8627_caller["FUN_005e8627"]
    FUN_005e8627_caller --> FUN_006074e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083d9da` | `—` | `0x83d9da` |
| `FUN_005deb90` | `—` | `0x5deb90` |
| `FUN_005e8627` | `—` | `0x5e8627` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b744c0` | `0xb744c0` | .data | 1 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e8797` | FUN_005e8627 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d9de` | Unwind@0083d9da | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5deba0` | FUN_005deb90 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
