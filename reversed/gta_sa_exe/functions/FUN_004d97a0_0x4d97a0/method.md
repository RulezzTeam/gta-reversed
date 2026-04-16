# Function: `FUN_004d97a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d97a0` |
| **Signature** | `undefined FUN_004d97a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4d97a0\n0x4d97dd"]
    BB1["Block 1\n0x4d97e0\n0x4d97e4"]
    BB2["Block 2\n0x4d97e6\n0x4d97ec"]
    BB3["Block 3\n0x4d97ee\n0x4d97f2"]
    BB4["Block 4\n0x4d97f4\n0x4d97fc"]
    BB5["Block 5\n0x4d9814\n0x4d981c"]
    BB6["Block 6\n0x4d9834\n0x4d983c"]
    BB7["Block 7\n0x4d983e\n0x4d9841"]
    BB8["Block 8\n0x4d9844\n0x4d9852"]
    BB9["Block 9\n0x4d9854\n0x4d9857"]
    BB10["Block 10\n0x4d985a\n0x4d9864"]
    BB11["Block 11\n0x4d981e\n0x4d9826"]
    BB12["Block 12\n0x4d97fe\n0x4d9806"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d97a0 | 0x4d97dd | 0 | 1 |
| 1 | 0x4d97e0 | 0x4d97e4 | 2 | 2 |
| 2 | 0x4d97e6 | 0x4d97ec | 1 | 1 |
| 3 | 0x4d97ee | 0x4d97f2 | 2 | 2 |
| 4 | 0x4d97f4 | 0x4d97fc | 1 | 2 |
| 5 | 0x4d9814 | 0x4d981c | 1 | 2 |
| 6 | 0x4d9834 | 0x4d983c | 1 | 2 |
| 7 | 0x4d983e | 0x4d9841 | 1 | 1 |
| 8 | 0x4d9844 | 0x4d9852 | 2 | 2 |
| 9 | 0x4d9854 | 0x4d9857 | 1 | 1 |
| 10 | 0x4d985a | 0x4d9864 | 2 | 0 |
| 11 | 0x4d981e | 0x4d9826 | 1 | 0 |
| 12 | 0x4d97fe | 0x4d9806 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 5 |
| `pvVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4f1590, 8) |
| call_arg | callee: (ram, 0x4eea30, 8) |
| call_arg | callee: (ram, 0x4f1220, 8) |
| call_arg | callee: (ram, 0x4eea40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x4dfb20, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x4e0940, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x100000d2, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x100000da, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d97a0["FUN_004d97a0"]
    FUN_00507cb0_caller["FUN_00507cb0"]
    FUN_00507cb0_caller --> FUN_004d97a0
    FUN_004f1590_callee["FUN_004f1590"]
    FUN_004d97a0 -->|"call"| FUN_004f1590_callee
    FUN_004eea30_callee["FUN_004eea30"]
    FUN_004d97a0 -->|"call"| FUN_004eea30_callee
    FUN_004f1220_callee["FUN_004f1220"]
    FUN_004d97a0 -->|"call"| FUN_004f1220_callee
    FUN_004eea40_callee["FUN_004eea40"]
    FUN_004d97a0 -->|"call"| FUN_004eea40_callee
    None_callee[""]
    FUN_004d97a0 --->|"indirect"| None_callee
    FUN_004dfb20_callee["FUN_004dfb20"]
    FUN_004d97a0 -->|"call"| FUN_004dfb20_callee
    _free_callee["_free"]
    FUN_004d97a0 -->|"call"| _free_callee
    FUN_004e0940_callee["FUN_004e0940"]
    FUN_004d97a0 -->|"call"| FUN_004e0940_callee
    _free_callee["_free"]
    FUN_004d97a0 -->|"call"| _free_callee
    None_callee[""]
    FUN_004d97a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d97a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507cb0` | `—` | `0x507cb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f1590` | `—` | `0x4f1590` | `0x4d97b2` | No | No |  |
| `FUN_004eea30` | `—` | `0x4eea30` | `0x4d97bc` | No | No |  |
| `FUN_004f1220` | `—` | `0x4f1220` | `0x4d97c3` | No | No |  |
| `FUN_004eea40` | `—` | `0x4eea40` | `0x4d97cd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d97ea` | Yes | No |  |
| `FUN_004dfb20` | `—` | `0x4dfb20` | `0x4d9800` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4d9806` | No | Yes | _free |
| `FUN_004e0940` | `—` | `0x4e0940` | `0x4d9820` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4d9826` | No | Yes | _free |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d9841` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d9857` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507d8e` | FUN_00507cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
