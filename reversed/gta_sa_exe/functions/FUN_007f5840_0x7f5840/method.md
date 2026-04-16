# Function: `FUN_007f5840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5840` |
| **Signature** | `undefined FUN_007f5840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5840\n0x7f5851"]
    BB1["Block 1\n0x7f5853\n0x7f5867"]
    BB2["Block 2\n0x7f586d\n0x7f586d"]
    BB3["Block 3\n0x7f586f\n0x7f5872"]
    BB4["Block 4\n0x7f587d\n0x7f5883"]
    BB5["Block 5\n0x7f5874\n0x7f5879"]
    BB6["Block 6\n0x7f5889\n0x7f5889"]
    BB7["Block 7\n0x7f588f\n0x7f5895"]
    BB8["Block 8\n0x7f5897\n0x7f58a1"]
    BB9["Block 9\n0x7f58a5\n0x7f58a5"]
    BB10["Block 10\n0x7f58a7\n0x7f58af"]
    BB11["Block 11\n0x7f58b1\n0x7f58bf"]
    BB12["Block 12\n0x7f58c1\n0x7f58c1"]
    BB13["Block 13\n0x7f58c9\n0x7f58cc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB2
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB9
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB9
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5840 | 0x7f5851 | 0 | 1 |
| 1 | 0x7f5853 | 0x7f5867 | 2 | 2 |
| 2 | 0x7f586d | 0x7f586d | 2 | 2 |
| 3 | 0x7f586f | 0x7f5872 | 1 | 2 |
| 4 | 0x7f587d | 0x7f5883 | 1 | 1 |
| 5 | 0x7f5874 | 0x7f5879 | 1 | 1 |
| 6 | 0x7f5889 | 0x7f5889 | 2 | 1 |
| 7 | 0x7f588f | 0x7f5895 | 2 | 2 |
| 8 | 0x7f5897 | 0x7f58a1 | 1 | 2 |
| 9 | 0x7f58a5 | 0x7f58a5 | 4 | 2 |
| 10 | 0x7f58a7 | 0x7f58af | 1 | 2 |
| 11 | 0x7f58b1 | 0x7f58bf | 1 | 2 |
| 12 | 0x7f58c1 | 0x7f58c1 | 1 | 1 |
| 13 | 0x7f58c9 | 0x7f58cc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `iVar4` | local | 12 |
| `piVar1` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f5840["FUN_007f5840"]
    FUN_007f7f70_caller["FUN_007f7f70"]
    FUN_007f7f70_caller --> FUN_007f5840
    None_callee[""]
    FUN_007f5840 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f7f70` | `—` | `0x7f7f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f58b4` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f8143` | FUN_007f7f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
