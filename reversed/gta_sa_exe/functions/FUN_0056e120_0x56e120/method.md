# Function: `FUN_0056e120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56e120` |
| **Signature** | `undefined FUN_0056e120(void)` |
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
    BB0["Block 0\n0x56e120\n0x56e126"]
    BB1["Block 1\n0x56e128\n0x56e128"]
    BB2["Block 2\n0x56e12f\n0x56e144"]
    BB3["Block 3\n0x56e146\n0x56e14e"]
    BB4["Block 4\n0x56e150\n0x56e150"]
    BB5["Block 5\n0x56e152\n0x56e152"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56e120 | 0x56e126 | 0 | 2 |
| 1 | 0x56e128 | 0x56e128 | 1 | 1 |
| 2 | 0x56e12f | 0x56e144 | 2 | 2 |
| 3 | 0x56e146 | 0x56e14e | 1 | 2 |
| 4 | 0x56e150 | 0x56e150 | 1 | 1 |
| 5 | 0x56e152 | 0x56e152 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0056e120["FUN_0056e120"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_0056e120
    FUN_0042f3c0_caller["FUN_0042f3c0"]
    FUN_0042f3c0_caller --> FUN_0056e120
    FUN_00422b20_caller["FUN_00422b20"]
    FUN_00422b20_caller --> FUN_0056e120
    FUN_0051e566_caller["FUN_0051e566"]
    FUN_0051e566_caller --> FUN_0056e120
    FUN_0041da36_caller["FUN_0041da36"]
    FUN_0041da36_caller --> FUN_0056e120
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |
| `FUN_0042f3c0` | `—` | `0x42f3c0` |
| `FUN_00422b20` | `—` | `0x422b20` |
| `FUN_0051e566` | `—` | `0x51e566` |
| `FUN_0041da36` | `—` | `0x41da36` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51ffaf` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51eb81` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ecdf` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51eebf` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5200f1` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7131` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437298` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422b54` | FUN_00422b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42f573` | FUN_0042f3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42f581` | FUN_0042f3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e030` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
