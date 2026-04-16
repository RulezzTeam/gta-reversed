# Function: `FUN_004bbe30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bbe30` |
| **Signature** | `undefined FUN_004bbe30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4bbe30\n0x4bbe5b"]
    BB1["Block 1\n0x4bbe94\n0x4bbea5"]
    BB2["Block 2\n0x4bbe5d\n0x4bbe63"]
    BB3["Block 3\n0x4bbe65\n0x4bbe68"]
    BB4["Block 4\n0x4bbe94\n0x4bbea5"]
    BB5["Block 5\n0x4bbe6a\n0x4bbe70"]
    BB6["Block 6\n0x4bbe72\n0x4bbe7e"]
    BB7["Block 7\n0x4bbe80\n0x4bbe85"]
    BB8["Block 8\n0x4bbea8\n0x4bbeb9"]
    BB9["Block 9\n0x4bbebb\n0x4bbecf"]
    BB10["Block 10\n0x4bbee5\n0x4bbefb"]
    BB11["Block 11\n0x4bbefd\n0x4bbf32"]
    BB12["Block 12\n0x4bbf35\n0x4bbf4b"]
    BB13["Block 13\n0x4bbed1\n0x4bbee3"]
    BB14["Block 14\n0x4bbe87\n0x4bbe8a"]
    BB15["Block 15\n0x4bbe8c\n0x4bbe8c"]
    BB16["Block 16\n0x4bbe91\n0x4bbea5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bbe30 | 0x4bbe5b | 0 | 2 |
| 1 | 0x4bbe94 | 0x4bbea5 | 1 | 0 |
| 2 | 0x4bbe5d | 0x4bbe63 | 1 | 2 |
| 3 | 0x4bbe65 | 0x4bbe68 | 1 | 2 |
| 4 | 0x4bbe94 | 0x4bbea5 | 1 | 0 |
| 5 | 0x4bbe6a | 0x4bbe70 | 1 | 2 |
| 6 | 0x4bbe72 | 0x4bbe7e | 1 | 2 |
| 7 | 0x4bbe80 | 0x4bbe85 | 1 | 2 |
| 8 | 0x4bbea8 | 0x4bbeb9 | 3 | 2 |
| 9 | 0x4bbebb | 0x4bbecf | 1 | 2 |
| 10 | 0x4bbee5 | 0x4bbefb | 2 | 2 |
| 11 | 0x4bbefd | 0x4bbf32 | 1 | 0 |
| 12 | 0x4bbf35 | 0x4bbf4b | 1 | 0 |
| 13 | 0x4bbed1 | 0x4bbee3 | 1 | 1 |
| 14 | 0x4bbe87 | 0x4bbe8a | 1 | 1 |
| 15 | 0x4bbe8c | 0x4bbe8c | 2 | 1 |
| 16 | 0x4bbe91 | 0x4bbea5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 13 |
| `pvStack_c` | local | 14 |
| `sVar1` | local | 1 |
| `uStack_4` | local | 14 |
| `uVar3` | local | 6 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x692390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6010a0, 8) |
| call_arg | callee: (ram, 0x6010a0, 8) |
| call_arg | callee: (ram, 0x6010a0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x691fc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004bbe30["FUN_004bbe30"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004bbe30
    None_callee[""]
    FUN_004bbe30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004bbe30 --->|"indirect"| None_callee
    FUN_00692390_callee["FUN_00692390"]
    FUN_004bbe30 -->|"call"| FUN_00692390_callee
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_004bbe30 -->|"call"| FUN_006010a0_callee
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_004bbe30 -->|"call"| FUN_006010a0_callee
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_004bbe30 -->|"call"| FUN_006010a0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bbe30 -->|"call"| FUN_0061a5a0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_004bbe30 -->|"call"| FUN_00407180_callee
    FUN_00691fc0_callee["FUN_00691fc0"]
    FUN_004bbe30 -->|"call"| FUN_00691fc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4bbe54` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4bbe76` | Yes | No |  |
| `FUN_00692390` | `—` | `0x692390` | `0x4bbe8c` | No | No |  |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x4bbeb2` | No | No |  |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x4bbec5` | No | No |  |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x4bbedc` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bbee7` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4bbf0c` | No | No |  |
| `FUN_00691fc0` | `—` | `0x691fc0` | `0x4bbf19` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3c67` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004bbe30 | — | READ | Yes | Yes |
