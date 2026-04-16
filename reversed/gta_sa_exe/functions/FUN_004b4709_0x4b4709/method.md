# Function: `FUN_004b4709`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b4709` |
| **Signature** | `undefined FUN_004b4709(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4b4709\n0x4b4713"]
    BB1["Block 1\n0x4b4715\n0x4b4730"]
    BB2["Block 2\n0x4b4732\n0x4b4745"]
    BB3["Block 3\n0x4b4748\n0x4b474c"]
    BB4["Block 4\n0x4b4752\n0x4b4758"]
    BB5["Block 5\n0x4b475e\n0x4b4777"]
    BB6["Block 6\n0x4b477d\n0x4b4788"]
    BB7["Block 7\n0x4b478a\n0x4b478a"]
    BB8["Block 8\n0x4b478d\n0x4b4795"]
    BB9["Block 9\n0x4b4797\n0x4b4797"]
    BB10["Block 10\n0x4b479a\n0x4b47a2"]
    BB11["Block 11\n0x4b47a4\n0x4b47a4"]
    BB12["Block 12\n0x4b47a7\n0x4b47ac"]
    BB13["Block 13\n0x4b47ae\n0x4b47ae"]
    BB14["Block 14\n0x4b47b1\n0x4b481a"]
    BB15["Block 15\n0x4b481f\n0x4b4826"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b4709 | 0x4b4713 | 0 | 2 |
| 1 | 0x4b4715 | 0x4b4730 | 1 | 2 |
| 2 | 0x4b4732 | 0x4b4745 | 1 | 1 |
| 3 | 0x4b4748 | 0x4b474c | 3 | 2 |
| 4 | 0x4b4752 | 0x4b4758 | 1 | 2 |
| 5 | 0x4b475e | 0x4b4777 | 1 | 2 |
| 6 | 0x4b477d | 0x4b4788 | 1 | 2 |
| 7 | 0x4b478a | 0x4b478a | 1 | 1 |
| 8 | 0x4b478d | 0x4b4795 | 2 | 2 |
| 9 | 0x4b4797 | 0x4b4797 | 1 | 1 |
| 10 | 0x4b479a | 0x4b47a2 | 2 | 2 |
| 11 | 0x4b47a4 | 0x4b47a4 | 1 | 1 |
| 12 | 0x4b47a7 | 0x4b47ac | 2 | 2 |
| 13 | 0x4b47ae | 0x4b47ae | 1 | 1 |
| 14 | 0x4b47b1 | 0x4b481a | 2 | 1 |
| 15 | 0x4b481f | 0x4b4826 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 1 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar12` | local | 3 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `iVar8` | local | 4 |
| `in_stack_00000010` | local | 1 |
| `in_stack_00000014` | local | 1 |
| `pfVar10` | local | 3 |
| `pfVar11` | local | 3 |
| `piVar9` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x44e480, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b4709["FUN_004b4709"]
    FUN_00405b96_caller["FUN_00405b96"]
    FUN_00405b96_caller --> FUN_004b4709
    FUN_00681720_callee["FUN_00681720"]
    FUN_004b4709 -->|"call"| FUN_00681720_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_004b4709 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_004b4709 --->|"indirect"| None_callee
    FUN_0044e480_callee["FUN_0044e480"]
    FUN_004b4709 -->|"call"| FUN_0044e480_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_004b4709 -->|"call"| FUN_005429f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405b96` | `—` | `0x405b96` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681720` | `—` | `0x681720` | `0x4b470c` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x4b471e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b472b` | Yes | No |  |
| `FUN_0044e480` | `—` | `0x44e480` | `0x4b47c7` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x4b481a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405b9c` | FUN_00405b96 | — | UNCONDITIONAL_CALL | Yes | Yes |
