# Function: `FUN_005fb010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb010` |
| **Signature** | `undefined FUN_005fb010(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb010\n0x5fb01d"]
    BB1["Block 1\n0x5fb01f\n0x5fb029"]
    BB2["Block 2\n0x5fb030\n0x5fb034"]
    BB3["Block 3\n0x5fb036\n0x5fb03e"]
    BB4["Block 4\n0x5fb040\n0x5fb040"]
    BB5["Block 5\n0x5fb043\n0x5fb048"]
    BB6["Block 6\n0x5fb04f\n0x5fb04f"]
    BB7["Block 7\n0x5fb04a\n0x5fb04d"]
    BB8["Block 8\n0x5fb052\n0x5fb087"]
    BB9["Block 9\n0x5fb089\n0x5fb08b"]
    BB10["Block 10\n0x5fb08f\n0x5fb093"]
    BB11["Block 11\n0x5fb097\n0x5fb099"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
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
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb010 | 0x5fb01d | 0 | 2 |
| 1 | 0x5fb01f | 0x5fb029 | 1 | 1 |
| 2 | 0x5fb030 | 0x5fb034 | 2 | 2 |
| 3 | 0x5fb036 | 0x5fb03e | 1 | 2 |
| 4 | 0x5fb040 | 0x5fb040 | 1 | 1 |
| 5 | 0x5fb043 | 0x5fb048 | 2 | 2 |
| 6 | 0x5fb04f | 0x5fb04f | 1 | 1 |
| 7 | 0x5fb04a | 0x5fb04d | 1 | 1 |
| 8 | 0x5fb052 | 0x5fb087 | 2 | 2 |
| 9 | 0x5fb089 | 0x5fb08b | 1 | 1 |
| 10 | 0x5fb08f | 0x5fb093 | 3 | 2 |
| 11 | 0x5fb097 | 0x5fb099 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 6 |
| `fVar4` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar5` | local | 3 |
| `pfVar6` | local | 3 |
| `piVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fb010["FUN_005fb010"]
    FUN_0060a1d0_caller["FUN_0060a1d0"]
    FUN_0060a1d0_caller --> FUN_005fb010
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060a1d0` | `—` | `0x60a1d0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60a396` | FUN_0060a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
