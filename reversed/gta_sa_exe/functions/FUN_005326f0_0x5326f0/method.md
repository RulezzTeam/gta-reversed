# Function: `FUN_005326f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5326f0` |
| **Signature** | `undefined FUN_005326f0(void)` |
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
    BB0["Block 0\n0x5326f0\n0x53271c"]
    BB1["Block 1\n0x53271e\n0x53271e"]
    BB2["Block 2\n0x532721\n0x532722"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5326f0 | 0x53271c | 0 | 2 |
| 1 | 0x53271e | 0x53271e | 1 | 1 |
| 2 | 0x532721 | 0x532722 | 2 | 0 |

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
    FUN_005326f0["FUN_005326f0"]
    FUN_005de310_caller["FUN_005de310"]
    FUN_005de310_caller --> FUN_005326f0
    FUN_0059eb50_caller["FUN_0059eb50"]
    FUN_0059eb50_caller --> FUN_005326f0
    Unwind_0083c910_caller["Unwind@0083c910"]
    Unwind_0083c910_caller --> FUN_005326f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005de310` | `—` | `0x5de310` |
| `FUN_0059eb50` | `—` | `0x59eb50` |
| `Unwind@0083c910` | `—` | `0x83c910` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b744a0` | `0xb744a0` | .data | 1 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83c914` | Unwind@0083c910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59eb60` | FUN_0059eb50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de320` | FUN_005de310 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
