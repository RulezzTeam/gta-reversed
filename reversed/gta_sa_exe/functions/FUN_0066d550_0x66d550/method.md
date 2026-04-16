# Function: `FUN_0066d550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66d550` |
| **Signature** | `undefined FUN_0066d550(void)` |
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
    BB0["Block 0\n0x66d550\n0x66d561"]
    BB1["Block 1\n0x66d567\n0x66d5ad"]
    BB2["Block 2\n0x66d5b0\n0x66d5e4"]
    BB3["Block 3\n0x66d5e8\n0x66d5f0"]
    BB4["Block 4\n0x66d5f2\n0x66d5fb"]
    BB5["Block 5\n0x66d600\n0x66d608"]
    BB6["Block 6\n0x66d60a\n0x66d612"]
    BB7["Block 7\n0x66d614\n0x66d61c"]
    BB8["Block 8\n0x66d61e\n0x66d623"]
    BB9["Block 9\n0x66d625\n0x66d62d"]
    BB10["Block 10\n0x66d62f\n0x66d633"]
    BB11["Block 11\n0x66d637\n0x66d63f"]
    BB12["Block 12\n0x66d641\n0x66d64d"]
    BB13["Block 13\n0x66d650\n0x66d658"]
    BB14["Block 14\n0x66d65a\n0x66d6a1"]
    BB15["Block 15\n0x66d6aa\n0x66d6ae"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66d550 | 0x66d561 | 0 | 2 |
| 1 | 0x66d567 | 0x66d5ad | 1 | 1 |
| 2 | 0x66d5b0 | 0x66d5e4 | 2 | 1 |
| 3 | 0x66d5e8 | 0x66d5f0 | 2 | 2 |
| 4 | 0x66d5f2 | 0x66d5fb | 1 | 1 |
| 5 | 0x66d600 | 0x66d608 | 2 | 2 |
| 6 | 0x66d60a | 0x66d612 | 1 | 1 |
| 7 | 0x66d614 | 0x66d61c | 2 | 2 |
| 8 | 0x66d61e | 0x66d623 | 1 | 1 |
| 9 | 0x66d625 | 0x66d62d | 2 | 2 |
| 10 | 0x66d62f | 0x66d633 | 1 | 1 |
| 11 | 0x66d637 | 0x66d63f | 2 | 2 |
| 12 | 0x66d641 | 0x66d64d | 1 | 1 |
| 13 | 0x66d650 | 0x66d658 | 2 | 2 |
| 14 | 0x66d65a | 0x66d6a1 | 1 | 2 |
| 15 | 0x66d6aa | 0x66d6ae | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iStack_2c` | local | 3 |
| `iStack_38` | local | 3 |
| `iStack_40` | local | 3 |
| `iVar2` | local | 5 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar9` | local | 3 |
| `in_ECX` | local | 1 |
| `pcVar7` | local | 6 |
| `piStack_30` | local | 3 |
| `piStack_3c` | local | 3 |
| `piStack_44` | local | 3 |
| `piVar5` | local | 10 |
| `piVar6` | local | 3 |
| `piVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xffffffffffffffbc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066d550["FUN_0066d550"]
    FUN_00670a70_caller["FUN_00670a70"]
    FUN_00670a70_caller --> FUN_0066d550
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00670a70` | `—` | `0x670a70` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x670ad4` | FUN_00670a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
