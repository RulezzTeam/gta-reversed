# Function: `thunk_FUN_01560c20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44e000` |
| **Signature** | `undefined thunk_FUN_01560c20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01560c20` @ `0x1560c20` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x44e000\n0x1560c51"]
    BB1["Block 1\n0x1560c57\n0x1560c67"]
    BB2["Block 2\n0x1560c67\n0x1560c67"]
    BB3["Block 3\n0x1560c6b\n0x1560c73"]
    BB4["Block 4\n0x1560c75\n0x1560c88"]
    BB5["Block 5\n0x1560c8e\n0x1560ca4"]
    BB6["Block 6\n0x1560ca6\n0x1560d0c"]
    BB7["Block 7\n0x1560d0e\n0x1560d11"]
    BB8["Block 8\n0x1560d13\n0x1560d1a"]
    BB9["Block 9\n0x1560d21\n0x1560d24"]
    BB10["Block 10\n0x1560d31\n0x1560d4a"]
    BB11["Block 11\n0x1560d26\n0x1560d2d"]
    BB12["Block 12\n0x1560d4e\n0x1560dae"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44e000 | 0x1560c51 | 0 | 2 |
| 1 | 0x1560c57 | 0x1560c67 | 1 | 1 |
| 2 | 0x1560c67 | 0x1560c67 | 2 | 2 |
| 3 | 0x1560c6b | 0x1560c73 | 1 | 1 |
| 4 | 0x1560c75 | 0x1560c88 | 1 | 2 |
| 5 | 0x1560c8e | 0x1560ca4 | 1 | 1 |
| 6 | 0x1560ca6 | 0x1560d0c | 2 | 2 |
| 7 | 0x1560d0e | 0x1560d11 | 2 | 2 |
| 8 | 0x1560d13 | 0x1560d1a | 1 | 1 |
| 9 | 0x1560d21 | 0x1560d24 | 2 | 2 |
| 10 | 0x1560d31 | 0x1560d4a | 1 | 1 |
| 11 | 0x1560d26 | 0x1560d2d | 1 | 2 |
| 12 | 0x1560d4e | 0x1560dae | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iStack_c` | local | 3 |
| `iVar10` | local | 2 |
| `iVar4` | local | 9 |
| `iVar5` | local | 3 |
| `iVar6` | local | 1 |
| `iVar8` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `piVar9` | local | 3 |
| `psVar7` | local | 3 |
| `sVar2` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7900, 4) |
| global_write | addr: (unique, 0x7900, 4) |
| global_write | addr: (unique, 0x7900, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7900, 4) |
| global_write | addr: (unique, 0x7900, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01560c20["thunk_FUN_01560c20"]
    FUN_004512d0_caller["FUN_004512d0"]
    FUN_004512d0_caller --> thunk_FUN_01560c20
    FUN_00452270_caller["FUN_00452270"]
    FUN_00452270_caller --> thunk_FUN_01560c20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004512d0` | `—` | `0x4512d0` |
| `FUN_00452270` | `—` | `0x452270` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45272a` | FUN_00452270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452733` | FUN_00452270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4512df` | FUN_004512d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4512e8` | FUN_004512d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1560c20` | FUN_01560c20 | thunk_FUN_01560c20 | — | UNCONDITIONAL_JUMP | No | Yes |
