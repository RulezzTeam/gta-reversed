# Function: `FUN_004045f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4045f0` |
| **Signature** | `undefined FUN_004045f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4045f0\n0x4045fa"]
    BB1["Block 1\n0x40461a\n0x404627"]
    BB2["Block 2\n0x404653\n0x404654"]
    BB3["Block 3\n0x404629\n0x404633"]
    BB4["Block 4\n0x404653\n0x404654"]
    BB5["Block 5\n0x404635\n0x404640"]
    BB6["Block 6\n0x404653\n0x404654"]
    BB7["Block 7\n0x404642\n0x40464a"]
    BB8["Block 8\n0x4045fc\n0x404603"]
    BB9["Block 9\n0x404653\n0x404654"]
    BB10["Block 10\n0x404605\n0x404618"]
    BB11["Block 11\n0x40464d\n0x40464d"]
    BB12["Block 12\n0x40464f\n0x40464f"]
    BB13["Block 13\n0x404653\n0x404654"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB13
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4045f0 | 0x4045fa | 0 | 2 |
| 1 | 0x40461a | 0x404627 | 1 | 2 |
| 2 | 0x404653 | 0x404654 | 1 | 0 |
| 3 | 0x404629 | 0x404633 | 1 | 2 |
| 4 | 0x404653 | 0x404654 | 1 | 0 |
| 5 | 0x404635 | 0x404640 | 1 | 2 |
| 6 | 0x404653 | 0x404654 | 1 | 0 |
| 7 | 0x404642 | 0x40464a | 1 | 1 |
| 8 | 0x4045fc | 0x404603 | 1 | 2 |
| 9 | 0x404653 | 0x404654 | 1 | 0 |
| 10 | 0x404605 | 0x404618 | 1 | 1 |
| 11 | 0x40464d | 0x40464d | 2 | 2 |
| 12 | 0x40464f | 0x40464f | 1 | 1 |
| 13 | 0x404653 | 0x404654 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4042d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004045f0["FUN_004045f0"]
    FUN_004042d0_callee["FUN_004042d0"]
    FUN_004045f0 -->|"call"| FUN_004042d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004042d0` | `—` | `0x4042d0` | `0x404611` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x404752` | FUN_00404700 | — | DATA | No | Yes |
