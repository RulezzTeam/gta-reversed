# Function: `FUN_0050b930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50b930` |
| **Signature** | `undefined FUN_0050b930(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x50b930\n0x50b97f"]
    BB1["Block 1\n0x50b9ab\n0x50b9b6"]
    BB2["Block 2\n0x50b9b8\n0x50b9b9"]
    BB3["Block 3\n0x50b9be\n0x50b9cb"]
    BB4["Block 4\n0x50b981\n0x50b98c"]
    BB5["Block 5\n0x50b98e\n0x50b98f"]
    BB6["Block 6\n0x50b994\n0x50b9a9"]
    BB7["Block 7\n0x50b9cd\n0x50b9ed"]
    BB8["Block 8\n0x50b9ef\n0x50b9ef"]
    BB9["Block 9\n0x50b9f8\n0x50ba14"]
    BB10["Block 10\n0x50ba16\n0x50ba19"]
    BB11["Block 11\n0x50ba1b\n0x50ba1b"]
    BB12["Block 12\n0x50ba24\n0x50ba3e"]
    BB13["Block 13\n0x50ba40\n0x50ba4d"]
    BB14["Block 14\n0x50ba4f\n0x50ba50"]
    BB15["Block 15\n0x50ba55\n0x50ba6b"]
    BB16["Block 16\n0x50ba70\n0x50ba7e"]
    BB17["Block 17\n0x50ba80\n0x50ba86"]
    BB18["Block 18\n0x50ba88\n0x50baa5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50b930 | 0x50b97f | 0 | 2 |
| 1 | 0x50b9ab | 0x50b9b6 | 1 | 2 |
| 2 | 0x50b9b8 | 0x50b9b9 | 1 | 1 |
| 3 | 0x50b9be | 0x50b9cb | 2 | 1 |
| 4 | 0x50b981 | 0x50b98c | 1 | 2 |
| 5 | 0x50b98e | 0x50b98f | 1 | 1 |
| 6 | 0x50b994 | 0x50b9a9 | 2 | 1 |
| 7 | 0x50b9cd | 0x50b9ed | 2 | 2 |
| 8 | 0x50b9ef | 0x50b9ef | 1 | 1 |
| 9 | 0x50b9f8 | 0x50ba14 | 2 | 2 |
| 10 | 0x50ba16 | 0x50ba19 | 1 | 2 |
| 11 | 0x50ba1b | 0x50ba1b | 2 | 1 |
| 12 | 0x50ba24 | 0x50ba3e | 2 | 2 |
| 13 | 0x50ba40 | 0x50ba4d | 1 | 2 |
| 14 | 0x50ba4f | 0x50ba50 | 1 | 1 |
| 15 | 0x50ba55 | 0x50ba6b | 2 | 1 |
| 16 | 0x50ba70 | 0x50ba7e | 2 | 2 |
| 17 | 0x50ba80 | 0x50ba86 | 1 | 1 |
| 18 | 0x50ba88 | 0x50baa5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0050b930["FUN_0050b930"]
    FUN_0156d320_caller["FUN_0156d320"]
    FUN_0156d320_caller --> FUN_0050b930
    FUN_00527fa0_caller["FUN_00527fa0"]
    FUN_00527fa0_caller --> FUN_0050b930
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_0050b930
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0050b930 -->|"call"| FUN_0056e0d0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0050b930 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0050b930 -->|"call"| FUN_00571a00_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0050b930 -->|"call"| FUN_0056e0d0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0050b930 -->|"call"| FUN_00571b70_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0050b930 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0050b930 -->|"call"| FUN_00571b70_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0050b930 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156d320` | `—` | `0x156d320` |
| `FUN_00527fa0` | `—` | `0x527fa0` |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x50b969` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50b98f` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50b9b9` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x50b9c1` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50b9ce` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50ba50` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50ba6b` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50ba81` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x528105` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d574` | FUN_0156d320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468a38` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c4cc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
