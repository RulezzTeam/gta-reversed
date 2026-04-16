# Function: `FUN_00611b90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611b90` |
| **Signature** | `undefined FUN_00611b90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x611b90\n0x611b98"]
    BB1["Block 1\n0x611b9b\n0x611b9b"]
    BB2["Block 2\n0x611b9d\n0x611ba0"]
    BB3["Block 3\n0x611b9b\n0x611b9b"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611b90 | 0x611b98 | 0 | 1 |
| 1 | 0x611b9b | 0x611b9b | 2 | 2 |
| 2 | 0x611b9d | 0x611ba0 | 1 | 0 |
| 3 | 0x611b9b | 0x611b9b | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000019, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00611b90["FUN_00611b90"]
    FUN_005b8ad0_caller["FUN_005b8ad0"]
    FUN_005b8ad0_caller --> FUN_00611b90
    FUN_0040afaa_caller["FUN_0040afaa"]
    FUN_0040afaa_caller --> FUN_00611b90
    FUN_004213b0_caller["FUN_004213b0"]
    FUN_004213b0_caller --> FUN_00611b90
    FUN_004212e0_caller["FUN_004212e0"]
    FUN_004212e0_caller --> FUN_00611b90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8ad0` | `—` | `0x5b8ad0` |
| `FUN_0040afaa` | `—` | `0x40afaa` |
| `FUN_004213b0` | `—` | `0x4213b0` |
| `FUN_004212e0` | `—` | `0x4212e0` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x421404` | FUN_004213b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421419` | FUN_004213b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421423` | FUN_004213b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42142e` | FUN_004213b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8d9d` | FUN_005b8ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421372` | FUN_004212e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421387` | FUN_004212e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421391` | FUN_004212e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4213a0` | FUN_004212e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40afce` | FUN_0040afaa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40afd8` | FUN_0040afaa | — | UNCONDITIONAL_CALL | Yes | Yes |
