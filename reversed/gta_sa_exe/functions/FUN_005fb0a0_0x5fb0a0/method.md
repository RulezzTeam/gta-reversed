# Function: `FUN_005fb0a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb0a0` |
| **Signature** | `undefined FUN_005fb0a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb0a0\n0x5fb0ac"]
    BB1["Block 1\n0x5fb0b2\n0x5fb0bc"]
    BB2["Block 2\n0x5fb0c1\n0x5fb0c5"]
    BB3["Block 3\n0x5fb0c7\n0x5fb0cf"]
    BB4["Block 4\n0x5fb0d1\n0x5fb0d1"]
    BB5["Block 5\n0x5fb0d4\n0x5fb0d9"]
    BB6["Block 6\n0x5fb0e0\n0x5fb0e0"]
    BB7["Block 7\n0x5fb0db\n0x5fb0de"]
    BB8["Block 8\n0x5fb0e3\n0x5fb118"]
    BB9["Block 9\n0x5fb11a\n0x5fb11c"]
    BB10["Block 10\n0x5fb120\n0x5fb122"]
    BB11["Block 11\n0x5fb124\n0x5fb124"]
    BB12["Block 12\n0x5fb126\n0x5fb12a"]
    BB13["Block 13\n0x5fb12f\n0x5fb130"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb0a0 | 0x5fb0ac | 0 | 2 |
| 1 | 0x5fb0b2 | 0x5fb0bc | 1 | 1 |
| 2 | 0x5fb0c1 | 0x5fb0c5 | 2 | 2 |
| 3 | 0x5fb0c7 | 0x5fb0cf | 1 | 2 |
| 4 | 0x5fb0d1 | 0x5fb0d1 | 1 | 1 |
| 5 | 0x5fb0d4 | 0x5fb0d9 | 2 | 2 |
| 6 | 0x5fb0e0 | 0x5fb0e0 | 1 | 1 |
| 7 | 0x5fb0db | 0x5fb0de | 1 | 1 |
| 8 | 0x5fb0e3 | 0x5fb118 | 2 | 2 |
| 9 | 0x5fb11a | 0x5fb11c | 1 | 1 |
| 10 | 0x5fb120 | 0x5fb122 | 2 | 2 |
| 11 | 0x5fb124 | 0x5fb124 | 1 | 1 |
| 12 | 0x5fb126 | 0x5fb12a | 3 | 2 |
| 13 | 0x5fb12f | 0x5fb130 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 6 |
| `fVar4` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar5` | local | 3 |
| `pfVar6` | local | 3 |
| `piVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fb0a0["FUN_005fb0a0"]
    FUN_00444040_caller["FUN_00444040"]
    FUN_00444040_caller --> FUN_005fb0a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00444040` | `—` | `0x444040` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60f774` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f7a1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44406d` | FUN_00444040 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x86c84c` | — | FUN_005fb0a0 | — | READ | Yes | Yes |
