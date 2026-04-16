# Function: `FUN_005b9690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b9690` |
| **Signature** | `undefined FUN_005b9690(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9690\n0x5b96b7"]
    BB1["Block 1\n0x5b96b9\n0x5b96c0"]
    BB2["Block 2\n0x5b96c2\n0x5b96c2"]
    BB3["Block 3\n0x5b96c7\n0x5b96dd"]
    BB4["Block 4\n0x5b96f1\n0x5b970f"]
    BB5["Block 5\n0x5b972f\n0x5b972f"]
    BB6["Block 6\n0x5b9711\n0x5b972d"]
    BB7["Block 7\n0x5b9731\n0x5b976c"]
    BB8["Block 8\n0x5b9770\n0x5b977b"]
    BB9["Block 9\n0x5b977d\n0x5b9782"]
    BB10["Block 10\n0x5b9784\n0x5b9786"]
    BB11["Block 11\n0x5b9790\n0x5b97a5"]
    BB12["Block 12\n0x5b97a7\n0x5b97e4"]
    BB13["Block 13\n0x5b96df\n0x5b96f0"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b9690 | 0x5b96b7 | 0 | 2 |
| 1 | 0x5b96b9 | 0x5b96c0 | 1 | 2 |
| 2 | 0x5b96c2 | 0x5b96c2 | 1 | 1 |
| 3 | 0x5b96c7 | 0x5b96dd | 2 | 2 |
| 4 | 0x5b96f1 | 0x5b970f | 1 | 2 |
| 5 | 0x5b972f | 0x5b972f | 1 | 1 |
| 6 | 0x5b9711 | 0x5b972d | 1 | 1 |
| 7 | 0x5b9731 | 0x5b976c | 2 | 1 |
| 8 | 0x5b9770 | 0x5b977b | 2 | 2 |
| 9 | 0x5b977d | 0x5b9782 | 1 | 2 |
| 10 | 0x5b9784 | 0x5b9786 | 1 | 1 |
| 11 | 0x5b9790 | 0x5b97a5 | 2 | 2 |
| 12 | 0x5b97a7 | 0x5b97e4 | 2 | 0 |
| 13 | 0x5b96df | 0x5b96f0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar7` | local | 6 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 9 |
| `puVar2` | local | 1 |
| `puVar3` | local | 3 |
| `puVar5` | local | 3 |
| `pvStack_c` | local | 10 |
| `pvVar4` | local | 2 |
| `sVar6` | local | 3 |
| `uStack_4` | local | 10 |
| `uVar1` | local | 4 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d8810, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x5b9340, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x821d30, 8) |
| global_write | addr: (unique, 0x10000130, 4) |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (unique, 0x10000134, 4) |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (unique, 0x10000138, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x10000148, 4) |
| global_write | addr: (unique, 0x1000014c, 4) |
| global_write | addr: (unique, 0x1000011c, 4) |
| global_write | addr: (unique, 0x10000120, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821982, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005b9690["FUN_005b9690"]
    FUN_005b9c60_caller["FUN_005b9c60"]
    FUN_005b9c60_caller --> FUN_005b9690
    FUN_004d8810_callee["FUN_004d8810"]
    FUN_005b9690 -->|"call"| FUN_004d8810_callee
    FUN_005b9340_callee["FUN_005b9340"]
    FUN_005b9690 -->|"call"| FUN_005b9340_callee
    operator_new_callee["operator_new"]
    FUN_005b9690 -->|"call"| operator_new_callee
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_005b9690 -->|"call"| _eh_vector_constructor_iterator__callee
    operator_new_callee["operator_new"]
    FUN_005b9690 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_005b9690 -->|"call"| operator_new_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_005b9690 -->|"call"| FID_conflict__wprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9c60` | `—` | `0x5b9c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d8810` | `—` | `0x4d8810` | `0x5b96ae` | No | No |  |
| `FUN_005b9340` | `—` | `0x5b9340` | `0x5b96d0` | No | No |  |
| `operator_new` | `—` | `0x821195` | `0x5b96fb` | No | Yes | operator_new |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x5b9725` | No | No |  |
| `operator_new` | `—` | `0x821195` | `0x5b9745` | No | Yes | operator_new |
| `operator_new` | `—` | `0x821195` | `0x5b9756` | No | Yes | operator_new |
| `FID_conflict:_wprintf` | `—` | `0x821982` | `0x5b97c9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b9d50` | FUN_005b9c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
