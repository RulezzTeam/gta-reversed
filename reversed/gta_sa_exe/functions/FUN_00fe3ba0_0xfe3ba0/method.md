# Function: `FUN_00fe3ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xfe3ba0` |
| **Signature** | `undefined FUN_00fe3ba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0xfe3ba0\n0xfe3ba0"]
    BB1["Block 1\n0xfe3ba6\n0xfe3bd4"]
    BB2["Block 2\n0xfe3bd6\n0xfe3be4"]
    BB3["Block 3\n0xfe3be7\n0xfe3bf5"]
    BB4["Block 4\n0xfe3cc5\n0xfe3cf3"]
    BB5["Block 5\n0xfe3cf5\n0xfe3d03"]
    BB6["Block 6\n0xfe3d06\n0xfe3d72"]
    BB7["Block 7\n0xfe3d76\n0xfe3d8a"]
    BB8["Block 8\n0xfe3d8c\n0xfe3d93"]
    BB9["Block 9\n0xfe3d95\n0xfe3d9a"]
    BB10["Block 10\n0xfe3d9c\n0xfe3d9c"]
    BB11["Block 11\n0xfe3d9b\n0xfe3da3"]
    BB12["Block 12\n0xfe3da6\n0xfe3dc0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xfe3ba0 | 0xfe3ba0 | 0 | 2 |
| 1 | 0xfe3ba6 | 0xfe3bd4 | 1 | 2 |
| 2 | 0xfe3bd6 | 0xfe3be4 | 1 | 0 |
| 3 | 0xfe3be7 | 0xfe3bf5 | 1 | 0 |
| 4 | 0xfe3cc5 | 0xfe3cf3 | 1 | 2 |
| 5 | 0xfe3cf5 | 0xfe3d03 | 1 | 0 |
| 6 | 0xfe3d06 | 0xfe3d72 | 1 | 1 |
| 7 | 0xfe3d76 | 0xfe3d8a | 2 | 2 |
| 8 | 0xfe3d8c | 0xfe3d93 | 1 | 2 |
| 9 | 0xfe3d95 | 0xfe3d9a | 1 | 2 |
| 10 | 0xfe3d9c | 0xfe3d9c | 1 | 0 |
| 11 | 0xfe3d9b | 0xfe3da3 | 1 | 1 |
| 12 | 0xfe3da6 | 0xfe3dc0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 4 |
| `bVar11` | local | 4 |
| `bVar12` | local | 4 |
| `bVar13` | local | 4 |
| `bVar14` | local | 4 |
| `bVar15` | local | 4 |
| `bVar16` | local | 4 |
| `bVar17` | local | 4 |
| `bVar18` | local | 4 |
| `bVar6` | local | 4 |
| `bVar7` | local | 4 |
| `bVar8` | local | 4 |
| `bVar9` | local | 4 |
| `in_AC` | local | 1 |
| `in_AF` | local | 1 |
| `in_CF` | local | 1 |
| `in_ID` | local | 1 |
| `in_IF` | local | 1 |
| `in_NT` | local | 1 |
| `in_SS` | local | 1 |
| `in_TF` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `param_2` | param | 1 |
| `pcVar1` | local | 1 |
| `uStack_54` | local | 4 |
| `uStack_5c` | local | 4 |
| `uStack_60` | local | 4 |
| `uStack_8` | local | 18 |
| `uVar19` | local | 1 |
| `uVar5` | local | 4 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x174e95bd, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x174e95d5, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x100002f4, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x100002fc, 4) |
| call_arg | callee: (const, 0x10, 4) |
| call_arg | callee: (unique, 0x7ce00, 4) |
| return | ['(const, 0x0, 1)'] |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00fe3ba0["FUN_00fe3ba0"]
    FUN_01015260_caller["FUN_01015260"]
    FUN_01015260_caller --> FUN_00fe3ba0
    None_callee[""]
    FUN_00fe3ba0 -->|"call"| None_callee
    None_callee[""]
    FUN_00fe3ba0 -->|"call"| None_callee
    None_callee[""]
    FUN_00fe3ba0 -->|"call"| None_callee
    None_callee[""]
    FUN_00fe3ba0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01015260` | `—` | `0x1015260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x174e95bd` | `—` | `0x174e95bd` | `0xfe3d1b` | No | No |  |
| `0x174e95d5` | `—` | `0x174e95d5` | `0xfe3d33` | No | No |  |
| `(const, 0x10, 4)` | `—` | `(const, 0x10, 4)` | `0xfe3d9c` | No | No |  |
| `(unique, 0x7ce00, 4)` | `—` | `(unique, 0x7ce00, 4)` | `0xfe3d9c` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10152cb` | FUN_01015260 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfe3cc5` | FUN_00fe3ba0 | FUN_00fe3ba0 | — | CONDITIONAL_JUMP | No | Yes |
