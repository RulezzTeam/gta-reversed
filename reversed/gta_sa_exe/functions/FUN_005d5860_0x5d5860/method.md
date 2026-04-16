# Function: `FUN_005d5860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5860` |
| **Signature** | `undefined FUN_005d5860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5860\n0x5d586c"]
    BB1["Block 1\n0x5d5874\n0x5d5880"]
    BB2["Block 2\n0x5d5882\n0x5d58a4"]
    BB3["Block 3\n0x5d58a6\n0x5d58a9"]
    BB4["Block 4\n0x5d58ab\n0x5d58b2"]
    BB5["Block 5\n0x5d58b4\n0x5d58b9"]
    BB6["Block 6\n0x5d58bb\n0x5d58c7"]
    BB7["Block 7\n0x5d58c9\n0x5d58cb"]
    BB8["Block 8\n0x5d58cd\n0x5d58d2"]
    BB9["Block 9\n0x5d58d4\n0x5d58d9"]
    BB10["Block 10\n0x5d58db\n0x5d58ef"]
    BB11["Block 11\n0x5d58f1\n0x5d58f1"]
    BB12["Block 12\n0x5d58f3\n0x5d58f5"]
    BB13["Block 13\n0x5d58f7\n0x5d58f7"]
    BB14["Block 14\n0x5d58fb\n0x5d5907"]
    BB15["Block 15\n0x5d590d\n0x5d5916"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5860 | 0x5d586c | 0 | 1 |
| 1 | 0x5d5874 | 0x5d5880 | 2 | 2 |
| 2 | 0x5d5882 | 0x5d58a4 | 1 | 2 |
| 3 | 0x5d58a6 | 0x5d58a9 | 1 | 2 |
| 4 | 0x5d58ab | 0x5d58b2 | 1 | 2 |
| 5 | 0x5d58b4 | 0x5d58b9 | 1 | 1 |
| 6 | 0x5d58bb | 0x5d58c7 | 5 | 2 |
| 7 | 0x5d58c9 | 0x5d58cb | 1 | 2 |
| 8 | 0x5d58cd | 0x5d58d2 | 1 | 2 |
| 9 | 0x5d58d4 | 0x5d58d9 | 1 | 1 |
| 10 | 0x5d58db | 0x5d58ef | 4 | 2 |
| 11 | 0x5d58f1 | 0x5d58f1 | 1 | 1 |
| 12 | 0x5d58f3 | 0x5d58f5 | 2 | 2 |
| 13 | 0x5d58f7 | 0x5d58f7 | 1 | 1 |
| 14 | 0x5d58fb | 0x5d5907 | 2 | 2 |
| 15 | 0x5d590d | 0x5d5916 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `bVar4` | local | 1 |
| `iStack_4` | local | 3 |
| `iStack_8` | local | 7 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `piVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d5860["FUN_005d5860"]
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d5860 -->|"call"| FUN_005d1270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d58e1` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_0096a7d8` | `0x96a7d8` | .data | 10 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1520` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
