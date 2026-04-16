# Function: `FUN_005fde30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fde30` |
| **Signature** | `undefined FUN_005fde30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5fde30\n0x5fde50"]
    BB1["Block 1\n0x5fde57\n0x5fde57"]
    BB2["Block 2\n0x5fde52\n0x5fde55"]
    BB3["Block 3\n0x5fde5a\n0x5fde87"]
    BB4["Block 4\n0x5fde91\n0x5fde91"]
    BB5["Block 5\n0x5fde89\n0x5fde8f"]
    BB6["Block 6\n0x5fde97\n0x5fdec7"]
    BB7["Block 7\n0x5fded1\n0x5fded1"]
    BB8["Block 8\n0x5fdec9\n0x5fdecf"]
    BB9["Block 9\n0x5fded7\n0x5fdf84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fde30 | 0x5fde50 | 0 | 2 |
| 1 | 0x5fde57 | 0x5fde57 | 1 | 1 |
| 2 | 0x5fde52 | 0x5fde55 | 1 | 1 |
| 3 | 0x5fde5a | 0x5fde87 | 2 | 2 |
| 4 | 0x5fde91 | 0x5fde91 | 1 | 1 |
| 5 | 0x5fde89 | 0x5fde8f | 1 | 1 |
| 6 | 0x5fde97 | 0x5fdec7 | 2 | 2 |
| 7 | 0x5fded1 | 0x5fded1 | 1 | 1 |
| 8 | 0x5fdec9 | 0x5fdecf | 1 | 1 |
| 9 | 0x5fded7 | 0x5fdf84 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar13` | local | 1 |
| `fVar1` | local | 3 |
| `fVar10` | local | 2 |
| `fVar15` | local | 1 |
| `fVar16` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 3 |
| `fVar4` | local | 1 |
| `fVar7` | local | 1 |
| `fVar9` | local | 2 |
| `iVar12` | local | 2 |
| `iVar6` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `in_stack_00000028` | local | 1 |
| `in_stack_0000002c` | local | 1 |
| `pfVar14` | local | 3 |
| `pfVar8` | local | 1 |
| `uVar11` | local | 1 |
| `uVar5` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x5fdc00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fde30["FUN_005fde30"]
    FUN_004012ee_caller["FUN_004012ee"]
    FUN_004012ee_caller --> FUN_005fde30
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_005fde30 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005fde30 -->|"call"| FUN_00743c60_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_005fde30 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_005fde30 -->|"call"| FUN_0053cbe0_callee
    FUN_005fdc00_callee["FUN_005fdc00"]
    FUN_005fde30 -->|"call"| FUN_005fdc00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004012ee` | `—` | `0x4012ee` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x5fde3a` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5fde41` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x5fdf23` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x5fdf5b` | No | No |  |
| `FUN_005fdc00` | `—` | `0x5fdc00` | `0x5fdf7a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4012f5` | FUN_004012ee | — | UNCONDITIONAL_CALL | Yes | Yes |
