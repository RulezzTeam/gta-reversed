# Function: `FUN_004bbb90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bbb90` |
| **Signature** | `undefined FUN_004bbb90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4bbb90\n0x4bbbb4"]
    BB1["Block 1\n0x4bbbb6\n0x4bbbc2"]
    BB2["Block 2\n0x4bbbc4\n0x4bbbca"]
    BB3["Block 3\n0x4bbbcc\n0x4bbbd2"]
    BB4["Block 4\n0x4bbbd4\n0x4bbbdf"]
    BB5["Block 5\n0x4bbbe1\n0x4bbbfc"]
    BB6["Block 6\n0x4bbc0a\n0x4bbc0a"]
    BB7["Block 7\n0x4bbbfe\n0x4bbc08"]
    BB8["Block 8\n0x4bbc0c\n0x4bbc0c"]
    BB9["Block 9\n0x4bbc0f\n0x4bbc21"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bbb90 | 0x4bbbb4 | 0 | 2 |
| 1 | 0x4bbbb6 | 0x4bbbc2 | 1 | 2 |
| 2 | 0x4bbbc4 | 0x4bbbca | 1 | 2 |
| 3 | 0x4bbbcc | 0x4bbbd2 | 1 | 2 |
| 4 | 0x4bbbd4 | 0x4bbbdf | 1 | 2 |
| 5 | 0x4bbbe1 | 0x4bbbfc | 1 | 2 |
| 6 | 0x4bbc0a | 0x4bbc0a | 1 | 1 |
| 7 | 0x4bbbfe | 0x4bbc08 | 1 | 1 |
| 8 | 0x4bbc0c | 0x4bbc0c | 2 | 1 |
| 9 | 0x4bbc0f | 0x4bbc21 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a360, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x655020, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004bbb90["FUN_004bbb90"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004bbb90
    FUN_0061a360_callee["FUN_0061a360"]
    FUN_004bbb90 -->|"call"| FUN_0061a360_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bbb90 -->|"call"| FUN_0061a5a0_callee
    FUN_00655020_callee["FUN_00655020"]
    FUN_004bbb90 -->|"call"| FUN_00655020_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a360` | `—` | `0x61a360` | `0x4bbbd5` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bbbe6` | No | No |  |
| `FUN_00655020` | `—` | `0x655020` | `0x4bbc03` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3c43` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004bbb90 | — | READ | Yes | Yes |
