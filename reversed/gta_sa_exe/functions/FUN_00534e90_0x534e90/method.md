# Function: `FUN_00534e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x534e90` |
| **Signature** | `undefined FUN_00534e90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x534e90\n0x534e9b"]
    BB1["Block 1\n0x534ea1\n0x534ea8"]
    BB2["Block 2\n0x534eae\n0x534eb3"]
    BB3["Block 3\n0x534eb9\n0x534ec1"]
    BB4["Block 4\n0x534ec7\n0x534ede"]
    BB5["Block 5\n0x534f45\n0x534fa7"]
    BB6["Block 6\n0x534ee0\n0x534efc"]
    BB7["Block 7\n0x534f23\n0x534f43"]
    BB8["Block 8\n0x534efe\n0x534f1e"]
    BB9["Block 9\n0x534fad\n0x534fca"]
    BB10["Block 10\n0x534fcc\n0x534fda"]
    BB11["Block 11\n0x534fdc\n0x534ffc"]
    BB12["Block 12\n0x535003\n0x535003"]
    BB13["Block 13\n0x534ffe\n0x535001"]
    BB14["Block 14\n0x535006\n0x53502a"]
    BB15["Block 15\n0x53502c\n0x535035"]
    BB16["Block 16\n0x535038\n0x53503a"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x534e90 | 0x534e9b | 0 | 2 |
| 1 | 0x534ea1 | 0x534ea8 | 1 | 2 |
| 2 | 0x534eae | 0x534eb3 | 1 | 2 |
| 3 | 0x534eb9 | 0x534ec1 | 1 | 2 |
| 4 | 0x534ec7 | 0x534ede | 1 | 2 |
| 5 | 0x534f45 | 0x534fa7 | 1 | 1 |
| 6 | 0x534ee0 | 0x534efc | 1 | 2 |
| 7 | 0x534f23 | 0x534f43 | 1 | 1 |
| 8 | 0x534efe | 0x534f1e | 1 | 1 |
| 9 | 0x534fad | 0x534fca | 3 | 2 |
| 10 | 0x534fcc | 0x534fda | 1 | 1 |
| 11 | 0x534fdc | 0x534ffc | 2 | 2 |
| 12 | 0x535003 | 0x535003 | 1 | 1 |
| 13 | 0x534ffe | 0x535001 | 1 | 1 |
| 14 | 0x535006 | 0x53502a | 2 | 2 |
| 15 | 0x53502c | 0x535035 | 1 | 1 |
| 16 | 0x535038 | 0x53503a | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar6` | local | 7 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar1` | local | 1 |
| `pfVar3` | local | 1 |
| `puVar5` | local | 3 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72c950, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00534e90["FUN_00534e90"]
    FUN_00535fa0_caller["FUN_00535fa0"]
    FUN_00535fa0_caller --> FUN_00534e90
    None_callee[""]
    FUN_00534e90 -->|"call"| None_callee
    None_callee[""]
    FUN_00534e90 -->|"call"| None_callee
    FUN_0072c950_callee["FUN_0072c950"]
    FUN_00534e90 -->|"call"| FUN_0072c950_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_00534e90 -->|"call"| FUN_007f0910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00535fa0` | `—` | `0x535fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x534f16` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x534f3b` | No | No |  |
| `FUN_0072c950` | `—` | `0x72c950` | `0x53501d` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x535030` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x536145` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
