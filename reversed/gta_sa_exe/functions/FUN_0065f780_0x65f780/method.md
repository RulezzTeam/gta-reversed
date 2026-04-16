# Function: `FUN_0065f780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65f780` |
| **Signature** | `undefined FUN_0065f780(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x65f780\n0x65f790"]
    BB1["Block 1\n0x65f797\n0x65f797"]
    BB2["Block 2\n0x65f792\n0x65f795"]
    BB3["Block 3\n0x65f79a\n0x65f7b4"]
    BB4["Block 4\n0x65f892\n0x65f89f"]
    BB5["Block 5\n0x65f7ba\n0x65f7bf"]
    BB6["Block 6\n0x65f7c1\n0x65f7cf"]
    BB7["Block 7\n0x65f7d4\n0x65f7f3"]
    BB8["Block 8\n0x65f7f5\n0x65f803"]
    BB9["Block 9\n0x65f808\n0x65f890"]
    BB10["Block 10\n0x65f8a2\n0x65f8ae"]
    BB11["Block 11\n0x65f8b0\n0x65f8b3"]
    BB12["Block 12\n0x65f8b5\n0x65f8e7"]
    BB13["Block 13\n0x65f8ea\n0x65f8f3"]
    BB14["Block 14\n0x65f8fa\n0x65f8fa"]
    BB15["Block 15\n0x65f8f5\n0x65f8f8"]
    BB16["Block 16\n0x65f8fd\n0x65f91e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65f780 | 0x65f790 | 0 | 2 |
| 1 | 0x65f797 | 0x65f797 | 1 | 1 |
| 2 | 0x65f792 | 0x65f795 | 1 | 1 |
| 3 | 0x65f79a | 0x65f7b4 | 2 | 2 |
| 4 | 0x65f892 | 0x65f89f | 1 | 1 |
| 5 | 0x65f7ba | 0x65f7bf | 1 | 2 |
| 6 | 0x65f7c1 | 0x65f7cf | 1 | 1 |
| 7 | 0x65f7d4 | 0x65f7f3 | 2 | 2 |
| 8 | 0x65f7f5 | 0x65f803 | 1 | 1 |
| 9 | 0x65f808 | 0x65f890 | 2 | 1 |
| 10 | 0x65f8a2 | 0x65f8ae | 2 | 2 |
| 11 | 0x65f8b0 | 0x65f8b3 | 1 | 2 |
| 12 | 0x65f8b5 | 0x65f8e7 | 2 | 1 |
| 13 | 0x65f8ea | 0x65f8f3 | 2 | 2 |
| 14 | 0x65f8fa | 0x65f8fa | 1 | 1 |
| 15 | 0x65f8f5 | 0x65f8f8 | 1 | 1 |
| 16 | 0x65f8fd | 0x65f91e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar11` | local | 1 |
| `fVar2` | local | 1 |
| `fVar4` | local | 4 |
| `fVar5` | local | 2 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar10` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065f780["FUN_0065f780"]
    FUN_00663640_caller["FUN_00663640"]
    FUN_00663640_caller --> FUN_0065f780
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0065f780 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0065f780 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0065f780 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0065f780 -->|"call"| FUN_0054f1b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00663640` | `—` | `0x663640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x65f7c3` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x65f7cf` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x65f7f7` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x65f803` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x663690` | FUN_00663640 | — | UNCONDITIONAL_CALL | Yes | Yes |
