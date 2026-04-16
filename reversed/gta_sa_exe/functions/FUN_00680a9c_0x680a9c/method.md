# Function: `FUN_00680a9c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x680a9c` |
| **Signature** | `undefined FUN_00680a9c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x680a9c\n0x680a9f"]
    BB1["Block 1\n0x680aa5\n0x680aa8"]
    BB2["Block 2\n0x680aae\n0x680ab7"]
    BB3["Block 3\n0x680abd\n0x680ac4"]
    BB4["Block 4\n0x680aca\n0x680ad8"]
    BB5["Block 5\n0x680ade\n0x680aff"]
    BB6["Block 6\n0x680b05\n0x680b0c"]
    BB7["Block 7\n0x680b0e\n0x680b18"]
    BB8["Block 8\n0x680b1a\n0x680b1f"]
    BB9["Block 9\n0x680b21\n0x680b26"]
    BB10["Block 10\n0x680b2c\n0x680b4b"]
    BB11["Block 11\n0x680be8\n0x680bf6"]
    BB12["Block 12\n0x680bf8\n0x680bfa"]
    BB13["Block 13\n0x680bfc\n0x680bfc"]
    BB14["Block 14\n0x680c00\n0x680c09"]
    BB15["Block 15\n0x680b51\n0x680b62"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x680a9c | 0x680a9f | 0 | 2 |
| 1 | 0x680aa5 | 0x680aa8 | 1 | 2 |
| 2 | 0x680aae | 0x680ab7 | 1 | 2 |
| 3 | 0x680abd | 0x680ac4 | 1 | 2 |
| 4 | 0x680aca | 0x680ad8 | 1 | 2 |
| 5 | 0x680ade | 0x680aff | 1 | 2 |
| 6 | 0x680b05 | 0x680b0c | 1 | 2 |
| 7 | 0x680b0e | 0x680b18 | 1 | 2 |
| 8 | 0x680b1a | 0x680b1f | 1 | 2 |
| 9 | 0x680b21 | 0x680b26 | 1 | 2 |
| 10 | 0x680b2c | 0x680b4b | 4 | 2 |
| 11 | 0x680be8 | 0x680bf6 | 1 | 2 |
| 12 | 0x680bf8 | 0x680bfa | 1 | 2 |
| 13 | 0x680bfc | 0x680bfc | 1 | 1 |
| 14 | 0x680c00 | 0x680c09 | 10 | 0 |
| 15 | 0x680b51 | 0x680b62 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `iVar2` | local | 2 |
| `iVar4` | local | 3 |
| `in_EAX` | local | 8 |
| `in_stack_00000060` | local | 1 |
| `uVar3` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6803a0, 8) |
| global_write | addr: (stack, 0x60, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00680a9c["FUN_00680a9c"]
    FUN_00404880_caller["FUN_00404880"]
    FUN_00404880_caller --> FUN_00680a9c
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00680a9c -->|"call"| FUN_005df8f0_callee
    None_callee[""]
    FUN_00680a9c --->|"indirect"| None_callee
    FUN_006803a0_callee["FUN_006803a0"]
    FUN_00680a9c -->|"call"| FUN_006803a0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00680a9c -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00404880` | `—` | `0x404880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x680ab0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x680b10` | Yes | No |  |
| `FUN_006803a0` | `—` | `0x6803a0` | `0x680b3b` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x680b54` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x404886` | FUN_00404880 | — | UNCONDITIONAL_CALL | Yes | Yes |
