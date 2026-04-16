# Function: `FUN_004cf3e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf3e0` |
| **Signature** | `undefined FUN_004cf3e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf3e0\n0x4cf3f4"]
    BB1["Block 1\n0x4cf3fa\n0x4cf401"]
    BB2["Block 2\n0x4cf402\n0x4cf419"]
    BB3["Block 3\n0x4cf425\n0x4cf42b"]
    BB4["Block 4\n0x4cf41b\n0x4cf423"]
    BB5["Block 5\n0x4cf42e\n0x4cf448"]
    BB6["Block 6\n0x4cf44a\n0x4cf44d"]
    BB7["Block 7\n0x4cf451\n0x4cf459"]
    BB8["Block 8\n0x4cf45b\n0x4cf469"]
    BB9["Block 9\n0x4cf470\n0x4cf47e"]
    BB10["Block 10\n0x4cf480\n0x4cf480"]
    BB11["Block 11\n0x4cf483\n0x4cf489"]
    BB12["Block 12\n0x4cf48b\n0x4cf48f"]
    BB13["Block 13\n0x4cf491\n0x4cf4ac"]
    BB14["Block 14\n0x4cf4b2\n0x4cf4cc"]
    BB15["Block 15\n0x4cf4d6\n0x4cf4d9"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB9
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf3e0 | 0x4cf3f4 | 0 | 2 |
| 1 | 0x4cf3fa | 0x4cf401 | 1 | 1 |
| 2 | 0x4cf402 | 0x4cf419 | 2 | 2 |
| 3 | 0x4cf425 | 0x4cf42b | 1 | 1 |
| 4 | 0x4cf41b | 0x4cf423 | 1 | 1 |
| 5 | 0x4cf42e | 0x4cf448 | 2 | 2 |
| 6 | 0x4cf44a | 0x4cf44d | 1 | 1 |
| 7 | 0x4cf451 | 0x4cf459 | 2 | 2 |
| 8 | 0x4cf45b | 0x4cf469 | 1 | 1 |
| 9 | 0x4cf470 | 0x4cf47e | 2 | 2 |
| 10 | 0x4cf480 | 0x4cf480 | 1 | 1 |
| 11 | 0x4cf483 | 0x4cf489 | 2 | 2 |
| 12 | 0x4cf48b | 0x4cf48f | 1 | 1 |
| 13 | 0x4cf491 | 0x4cf4ac | 2 | 2 |
| 14 | 0x4cf4b2 | 0x4cf4cc | 2 | 2 |
| 15 | 0x4cf4d6 | 0x4cf4d9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 1 |
| `fVar3` | local | 1 |
| `iStack_10` | local | 3 |
| `iStack_8` | local | 3 |
| `iStack_c` | local | 3 |
| `iVar1` | local | 3 |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `iVar6` | local | 7 |
| `iVar8` | local | 3 |
| `iVar9` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cf3e0["FUN_004cf3e0"]
    FUN_004d41c0_caller["FUN_004d41c0"]
    FUN_004d41c0_caller --> FUN_004cf3e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d41c0` | `—` | `0x4d41c0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d41df` | FUN_004d41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
