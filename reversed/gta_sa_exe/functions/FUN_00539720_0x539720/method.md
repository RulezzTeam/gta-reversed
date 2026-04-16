# Function: `FUN_00539720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x539720` |
| **Signature** | `undefined FUN_00539720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x539720\n0x53972d"]
    BB1["Block 1\n0x539730\n0x539735"]
    BB2["Block 2\n0x539737\n0x53973e"]
    BB3["Block 3\n0x539740\n0x53974f"]
    BB4["Block 4\n0x539751\n0x539756"]
    BB5["Block 5\n0x539759\n0x53975d"]
    BB6["Block 6\n0x53975f\n0x539766"]
    BB7["Block 7\n0x539770\n0x539772"]
    BB8["Block 8\n0x539774\n0x539774"]
    BB9["Block 9\n0x539768\n0x53976e"]
    BB10["Block 10\n0x53977a\n0x53977e"]
    BB11["Block 11\n0x539780\n0x539781"]
    BB12["Block 12\n0x539786\n0x539786"]
    BB13["Block 13\n0x539788\n0x53978c"]
    BB14["Block 14\n0x53978e\n0x539791"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x539720 | 0x53972d | 0 | 1 |
| 1 | 0x539730 | 0x539735 | 2 | 2 |
| 2 | 0x539737 | 0x53973e | 1 | 2 |
| 3 | 0x539740 | 0x53974f | 1 | 2 |
| 4 | 0x539751 | 0x539756 | 1 | 1 |
| 5 | 0x539759 | 0x53975d | 2 | 2 |
| 6 | 0x53975f | 0x539766 | 1 | 2 |
| 7 | 0x539770 | 0x539772 | 1 | 2 |
| 8 | 0x539774 | 0x539774 | 1 | 1 |
| 9 | 0x539768 | 0x53976e | 1 | 1 |
| 10 | 0x53977a | 0x53977e | 3 | 2 |
| 11 | 0x539780 | 0x539781 | 1 | 1 |
| 12 | 0x539786 | 0x539786 | 2 | 1 |
| 13 | 0x539788 | 0x53978c | 4 | 2 |
| 14 | 0x53978e | 0x539791 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000005e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000062, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00539720["FUN_00539720"]
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_00539720 -->|"call"| FUN_004aa3f0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00539720 -->|"call"| FUN_00571a00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x539751` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x539781` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x480e00` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
