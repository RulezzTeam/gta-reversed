# Function: `FUN_0050bf00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50bf00` |
| **Signature** | `undefined FUN_0050bf00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x50bf00\n0x50bf13"]
    BB1["Block 1\n0x50bf15\n0x50bf18"]
    BB2["Block 2\n0x50bf1a\n0x50bf1c"]
    BB3["Block 3\n0x50bf1e\n0x50bf1e"]
    BB4["Block 4\n0x50bf22\n0x50bf34"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50bf00 | 0x50bf13 | 0 | 2 |
| 1 | 0x50bf15 | 0x50bf18 | 1 | 2 |
| 2 | 0x50bf1a | 0x50bf1c | 1 | 2 |
| 3 | 0x50bf1e | 0x50bf1e | 1 | 1 |
| 4 | 0x50bf22 | 0x50bf34 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | char |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050bf00["FUN_0050bf00"]
    FUN_0045f050_caller["FUN_0045f050"]
    FUN_0045f050_caller --> FUN_0050bf00
    FUN_0053c680_caller["FUN_0053c680"]
    FUN_0053c680_caller --> FUN_0050bf00
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_0050bf00
    FUN_00573330_caller["FUN_00573330"]
    FUN_00573330_caller --> FUN_0050bf00
    FUN_0053e600_caller["FUN_0053e600"]
    FUN_0053e600_caller --> FUN_0050bf00
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_0050bf00
    FUN_00570aab_caller["FUN_00570aab"]
    FUN_00570aab_caller --> FUN_0050bf00
    FUN_00442480_caller["FUN_00442480"]
    FUN_00442480_caller --> FUN_0050bf00
    FUN_01563e90_caller["FUN_01563e90"]
    FUN_01563e90_caller --> FUN_0050bf00
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_0050bf00
    FUN_0156d320_caller["FUN_0156d320"]
    FUN_0156d320_caller --> FUN_0050bf00
    FUN_01561270_caller["FUN_01561270"]
    FUN_01561270_caller --> FUN_0050bf00
    FUN_00576b70_caller["FUN_00576b70"]
    FUN_00576b70_caller --> FUN_0050bf00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045f050` | `—` | `0x45f050` |
| `FUN_0053c680` | `—` | `0x53c680` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_00573330` | `—` | `0x573330` |
| `FUN_0053e600` | `—` | `0x53e600` |
| `FUN_00442ad0` | `—` | `0x442ad0` |
| `FUN_00570aab` | `—` | `0x570aab` |
| `FUN_00442480` | `—` | `0x442480` |
| `FUN_01563e90` | `—` | `0x1563e90` |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_0156d320` | `—` | `0x156d320` |
| `FUN_01561270` | `—` | `0x1561270` |
| `FUN_00576b70` | `—` | `0x576b70` |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x15612a4` | FUN_01561270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f0d8` | FUN_0045f050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c753` | FUN_0053c680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5733a6` | FUN_00573330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4405c3` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440abe` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d58e` | FUN_0156d320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576db1` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563ea4` | FUN_01563e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c7b4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44257f` | FUN_00442480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442848` | FUN_00442480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e687` | FUN_0053e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570af7` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570b42` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442de2` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4436e7` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44207b` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4430f5` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443488` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1567317` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
