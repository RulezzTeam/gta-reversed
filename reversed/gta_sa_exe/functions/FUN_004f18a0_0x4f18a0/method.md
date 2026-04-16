# Function: `FUN_004f18a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f18a0` |
| **Signature** | `undefined FUN_004f18a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4f18a0\n0x4f18af"]
    BB1["Block 1\n0x4f18b1\n0x4f18b4"]
    BB2["Block 2\n0x4f18b6\n0x4f18c0"]
    BB3["Block 3\n0x4f18c1\n0x4f18db"]
    BB4["Block 4\n0x4f18dd\n0x4f18e2"]
    BB5["Block 5\n0x4f18e4\n0x4f18f0"]
    BB6["Block 6\n0x4f18f1\n0x4f1912"]
    BB7["Block 7\n0x4f1914\n0x4f1914"]
    BB8["Block 8\n0x4f191a\n0x4f194c"]
    BB9["Block 9\n0x4f1989\n0x4f198c"]
    BB10["Block 10\n0x4f198e\n0x4f199f"]
    BB11["Block 11\n0x4f1958\n0x4f195f"]
    BB12["Block 12\n0x4f1961\n0x4f1976"]
    BB13["Block 13\n0x4f1978\n0x4f1987"]
    BB14["Block 14\n0x4f19a3\n0x4f19df"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f18a0 | 0x4f18af | 0 | 2 |
| 1 | 0x4f18b1 | 0x4f18b4 | 1 | 2 |
| 2 | 0x4f18b6 | 0x4f18c0 | 1 | 0 |
| 3 | 0x4f18c1 | 0x4f18db | 2 | 2 |
| 4 | 0x4f18dd | 0x4f18e2 | 1 | 2 |
| 5 | 0x4f18e4 | 0x4f18f0 | 1 | 0 |
| 6 | 0x4f18f1 | 0x4f1912 | 2 | 2 |
| 7 | 0x4f1914 | 0x4f1914 | 1 | 1 |
| 8 | 0x4f191a | 0x4f194c | 2 | 2 |
| 9 | 0x4f1989 | 0x4f198c | 1 | 2 |
| 10 | 0x4f198e | 0x4f199f | 1 | 1 |
| 11 | 0x4f1958 | 0x4f195f | 2 | 1 |
| 12 | 0x4f1961 | 0x4f1976 | 2 | 2 |
| 13 | 0x4f1978 | 0x4f1987 | 1 | 1 |
| 14 | 0x4f19a3 | 0x4f19df | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar5` | local | 7 |
| `iStack_4` | local | 9 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `lVar3` | local | 1 |
| `uVar1` | local | 2 |
| `uVar4` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4d9e80, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d9e80, 8) |
| global_write | addr: (unique, 0x10000133, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f18a0["FUN_004f18a0"]
    FUN_004f1290_caller["FUN_004f1290"]
    FUN_004f1290_caller --> FUN_004f18a0
    FUN_004d9e80_callee["FUN_004d9e80"]
    FUN_004f18a0 -->|"call"| FUN_004d9e80_callee
    None_callee[""]
    FUN_004f18a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f18a0 --->|"indirect"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004f18a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004f18a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004f18a0 -->|"call"| FUN_00821b40_callee
    FUN_004d9e80_callee["FUN_004d9e80"]
    FUN_004f18a0 -->|"call"| FUN_004d9e80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f1290` | `—` | `0x4f1290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9e80` | `—` | `0x4d9e80` | `0x4f18c2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f18e8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f18fe` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4f195a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4f197c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4f199a` | No | No |  |
| `FUN_004d9e80` | `—` | `0x4d9e80` | `0x4f19b9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f12b1` | FUN_004f1290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f1a32` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
