# Function: `FUN_004eed10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eed10` |
| **Signature** | `undefined FUN_004eed10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x4eed10\n0x4eed39"]
    BB1["Block 1\n0x4eed40\n0x4eed46"]
    BB2["Block 2\n0x4eed4c\n0x4eed50"]
    BB3["Block 3\n0x4eee4f\n0x4eee52"]
    BB4["Block 4\n0x4eee54\n0x4eee5e"]
    BB5["Block 5\n0x4eee60\n0x4eee63"]
    BB6["Block 6\n0x4eed56\n0x4eed61"]
    BB7["Block 7\n0x4eed67\n0x4eed73"]
    BB8["Block 8\n0x4eed75\n0x4eed92"]
    BB9["Block 9\n0x4eed94\n0x4eeda0"]
    BB10["Block 10\n0x4eeda2\n0x4eedb6"]
    BB11["Block 11\n0x4eedb8\n0x4eedd2"]
    BB12["Block 12\n0x4eedd4\n0x4eedd9"]
    BB13["Block 13\n0x4eeddc\n0x4eede6"]
    BB14["Block 14\n0x4eede8\n0x4eedee"]
    BB15["Block 15\n0x4eee66\n0x4eee68"]
    BB16["Block 16\n0x4eedf0\n0x4eee14"]
    BB17["Block 17\n0x4eee16\n0x4eee16"]
    BB18["Block 18\n0x4eee1c\n0x4eee4d"]
    BB19["Block 19\n0x4eee6b\n0x4eee77"]
    BB20["Block 20\n0x4eee7d\n0x4eee84"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB1
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eed10 | 0x4eed39 | 0 | 1 |
| 1 | 0x4eed40 | 0x4eed46 | 2 | 2 |
| 2 | 0x4eed4c | 0x4eed50 | 1 | 2 |
| 3 | 0x4eee4f | 0x4eee52 | 2 | 2 |
| 4 | 0x4eee54 | 0x4eee5e | 1 | 2 |
| 5 | 0x4eee60 | 0x4eee63 | 1 | 1 |
| 6 | 0x4eed56 | 0x4eed61 | 1 | 2 |
| 7 | 0x4eed67 | 0x4eed73 | 1 | 2 |
| 8 | 0x4eed75 | 0x4eed92 | 1 | 2 |
| 9 | 0x4eed94 | 0x4eeda0 | 1 | 2 |
| 10 | 0x4eeda2 | 0x4eedb6 | 1 | 2 |
| 11 | 0x4eedb8 | 0x4eedd2 | 3 | 2 |
| 12 | 0x4eedd4 | 0x4eedd9 | 1 | 1 |
| 13 | 0x4eeddc | 0x4eede6 | 3 | 2 |
| 14 | 0x4eede8 | 0x4eedee | 1 | 1 |
| 15 | 0x4eee66 | 0x4eee68 | 4 | 1 |
| 16 | 0x4eedf0 | 0x4eee14 | 1 | 2 |
| 17 | 0x4eee16 | 0x4eee16 | 1 | 1 |
| 18 | 0x4eee1c | 0x4eee4d | 2 | 1 |
| 19 | 0x4eee6b | 0x4eee77 | 4 | 2 |
| 20 | 0x4eee7d | 0x4eee84 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 17 |
| `fStack_4` | local | 16 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 3 |
| `iStack_14` | local | 15 |
| `iStack_8` | local | 15 |
| `iStack_c` | local | 15 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 3 |
| `piVar1` | local | 4 |
| `piVar4` | local | 3 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9e80, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004eed10["FUN_004eed10"]
    lpStartAddress_004eee90_caller["lpStartAddress_004eee90"]
    lpStartAddress_004eee90_caller --> FUN_004eed10
    FUN_004d9e80_callee["FUN_004d9e80"]
    FUN_004eed10 -->|"call"| FUN_004d9e80_callee
    None_callee[""]
    FUN_004eed10 --->|"indirect"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004eed10 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_004eed10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004eed10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004eed10 --->|"indirect"| None_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_004eed10 -->|"call"| FUN_00822130_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004eed10 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_004eed10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004eed10 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `lpStartAddress_004eee90` | `—` | `0x4eee90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9e80` | `—` | `0x4d9e80` | `0x4eed23` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4eed7e` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4eedc5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4eedcc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4eedd9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4eedeb` | Yes | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x4eedff` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4eee43` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4eee4a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4eee63` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4eeea8` | lpStartAddress_004eee90 | — | UNCONDITIONAL_CALL | Yes | Yes |
