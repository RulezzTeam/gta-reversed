# Function: `FUN_00655f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x655f20` |
| **Signature** | `undefined FUN_00655f20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x655f20\n0x655f68"]
    BB1["Block 1\n0x655f6a\n0x655f71"]
    BB2["Block 2\n0x655f73\n0x655f7b"]
    BB3["Block 3\n0x655f7d\n0x655f84"]
    BB4["Block 4\n0x655f86\n0x655f8b"]
    BB5["Block 5\n0x655f92\n0x655f92"]
    BB6["Block 6\n0x655f8d\n0x655f90"]
    BB7["Block 7\n0x655f95\n0x655fb1"]
    BB8["Block 8\n0x655fb8\n0x655fb8"]
    BB9["Block 9\n0x655fb3\n0x655fb6"]
    BB10["Block 10\n0x655fbb\n0x655fcd"]
    BB11["Block 11\n0x655fd2\n0x655fd4"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x655f20 | 0x655f68 | 0 | 2 |
| 1 | 0x655f6a | 0x655f71 | 1 | 2 |
| 2 | 0x655f73 | 0x655f7b | 1 | 2 |
| 3 | 0x655f7d | 0x655f84 | 1 | 2 |
| 4 | 0x655f86 | 0x655f8b | 1 | 2 |
| 5 | 0x655f92 | 0x655f92 | 1 | 1 |
| 6 | 0x655f8d | 0x655f90 | 1 | 1 |
| 7 | 0x655f95 | 0x655fb1 | 2 | 2 |
| 8 | 0x655fb8 | 0x655fb8 | 1 | 1 |
| 9 | 0x655fb3 | 0x655fb6 | 1 | 1 |
| 10 | 0x655fbb | 0x655fcd | 2 | 1 |
| 11 | 0x655fd2 | 0x655fd4 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 8 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `uVar2` | local | 5 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x562430, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x562430, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00655f20["FUN_00655f20"]
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_00655f20 -->|"call"| FUN_005effe0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00655f20 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00655f20 -->|"call"| FUN_004cebe0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00655f20 -->|"call"| FUN_005df8f0_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_00655f20 -->|"call"| FUN_0056e230_callee
    FUN_00562430_callee["FUN_00562430"]
    FUN_00655f20 -->|"call"| FUN_00562430_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_00655f20 -->|"call"| FUN_0056e230_callee
    FUN_00562430_callee["FUN_00562430"]
    FUN_00655f20 -->|"call"| FUN_00562430_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x655f39` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x655f4b` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x655f5e` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x655f7d` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x655f9d` | No | No |  |
| `FUN_00562430` | `—` | `0x562430` | `0x655fa7` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x655fc3` | No | No |  |
| `FUN_00562430` | `—` | `0x562430` | `0x655fcd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x657ad8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
