# Function: `FUN_008322ee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8322ee` |
| **Signature** | `undefined FUN_008322ee(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x8322ee\n0x832330"]
    BB1["Block 1\n0x83255e\n0x83256c"]
    BB2["Block 2\n0x83256e\n0x83258c"]
    BB3["Block 3\n0x8324f3\n0x8324f8"]
    BB4["Block 4\n0x83252b\n0x832534"]
    BB5["Block 5\n0x832536\n0x832539"]
    BB6["Block 6\n0x83253b\n0x832544"]
    BB7["Block 7\n0x832546\n0x83254c"]
    BB8["Block 8\n0x83254d\n0x832553"]
    BB9["Block 9\n0x832554\n0x832559"]
    BB10["Block 10\n0x8324fa\n0x832503"]
    BB11["Block 11\n0x832518\n0x832529"]
    BB12["Block 12\n0x832505\n0x832516"]
    BB13["Block 13\n0x832336\n0x8323d8"]
    BB14["Block 14\n0x8323da\n0x8323f2"]
    BB15["Block 15\n0x8323f3\n0x83247f"]
    BB16["Block 16\n0x8324a8\n0x8324ad"]
    BB17["Block 17\n0x832481\n0x832484"]
    BB18["Block 18\n0x8324af\n0x8324af"]
    BB19["Block 19\n0x8324b4\n0x8324df"]
    BB20["Block 20\n0x8324e2\n0x8324f2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB19
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8322ee | 0x832330 | 0 | 2 |
| 1 | 0x83255e | 0x83256c | 1 | 2 |
| 2 | 0x83256e | 0x83258c | 1 | 0 |
| 3 | 0x8324f3 | 0x8324f8 | 1 | 2 |
| 4 | 0x83252b | 0x832534 | 1 | 2 |
| 5 | 0x832536 | 0x832539 | 1 | 2 |
| 6 | 0x83253b | 0x832544 | 1 | 2 |
| 7 | 0x832546 | 0x83254c | 1 | 0 |
| 8 | 0x83254d | 0x832553 | 1 | 0 |
| 9 | 0x832554 | 0x832559 | 2 | 1 |
| 10 | 0x8324fa | 0x832503 | 1 | 2 |
| 11 | 0x832518 | 0x832529 | 1 | 1 |
| 12 | 0x832505 | 0x832516 | 1 | 1 |
| 13 | 0x832336 | 0x8323d8 | 1 | 2 |
| 14 | 0x8323da | 0x8323f2 | 1 | 0 |
| 15 | 0x8323f3 | 0x83247f | 1 | 2 |
| 16 | 0x8324a8 | 0x8324ad | 1 | 1 |
| 17 | 0x832481 | 0x832484 | 1 | 2 |
| 18 | 0x8324af | 0x8324af | 1 | 1 |
| 19 | 0x8324b4 | 0x8324df | 5 | 1 |
| 20 | 0x8324e2 | 0x8324f2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `dVar4` | local | 2 |
| `dVar5` | local | 2 |
| `dVar6` | local | 3 |
| `iVar2` | local | 1 |
| `in_XMM0_Qa` | local | 7 |
| `param_1` | param | 2 |
| `param_2` | param | 2 |
| `uStack_4` | local | 4 |
| `uStack_a` | local | 2 |
| `uStack_c` | local | 2 |
| `uVar1` | local | 3 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x82872c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_008322ee["FUN_008322ee"]
    FUN_008322d0_caller["FUN_008322d0"]
    FUN_008322d0_caller --> FUN_008322ee
    FUN_0082872c_callee["FUN_0082872c"]
    FUN_008322ee -->|"call"| FUN_0082872c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008322d0` | `—` | `0x8322d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082872c` | `—` | `0x82872c` | `0x8324d4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8322e1` | FUN_008322d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
