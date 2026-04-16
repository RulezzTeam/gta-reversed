# Function: `FUN_0045b4d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45b4d0` |
| **Signature** | `undefined FUN_0045b4d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x45b4d0\n0x45b4df"]
    BB1["Block 1\n0x45b4fb\n0x45b50d"]
    BB2["Block 2\n0x45b50f\n0x45b513"]
    BB3["Block 3\n0x45b529\n0x45b539"]
    BB4["Block 4\n0x45b515\n0x45b527"]
    BB5["Block 5\n0x45b4e1\n0x45b4f9"]
    BB6["Block 6\n0x45b53a\n0x45b593"]
    BB7["Block 7\n0x45b599\n0x45b5a0"]
    BB8["Block 8\n0x45b5a6\n0x45b5eb"]
    BB9["Block 9\n0x45b5ff\n0x45b611"]
    BB10["Block 10\n0x45b5ed\n0x45b5fd"]
    BB11["Block 11\n0x45b61d\n0x45b62d"]
    BB12["Block 12\n0x45b62f\n0x45b653"]
    BB13["Block 13\n0x45b65a\n0x45b66f"]
    BB14["Block 14\n0x45b675\n0x45b6c2"]
    BB15["Block 15\n0x45b6c4\n0x45b6c8"]
    BB16["Block 16\n0x45b6ca\n0x45b6dc"]
    BB17["Block 17\n0x45b6de\n0x45b6e2"]
    BB18["Block 18\n0x45b6e4\n0x45b716"]
    BB19["Block 19\n0x45b71d\n0x45b721"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45b4d0 | 0x45b4df | 0 | 2 |
| 1 | 0x45b4fb | 0x45b50d | 1 | 2 |
| 2 | 0x45b50f | 0x45b513 | 1 | 2 |
| 3 | 0x45b529 | 0x45b539 | 2 | 1 |
| 4 | 0x45b515 | 0x45b527 | 1 | 1 |
| 5 | 0x45b4e1 | 0x45b4f9 | 1 | 1 |
| 6 | 0x45b53a | 0x45b593 | 3 | 2 |
| 7 | 0x45b599 | 0x45b5a0 | 1 | 2 |
| 8 | 0x45b5a6 | 0x45b5eb | 1 | 2 |
| 9 | 0x45b5ff | 0x45b611 | 1 | 2 |
| 10 | 0x45b5ed | 0x45b5fd | 1 | 1 |
| 11 | 0x45b61d | 0x45b62d | 2 | 2 |
| 12 | 0x45b62f | 0x45b653 | 1 | 1 |
| 13 | 0x45b65a | 0x45b66f | 5 | 2 |
| 14 | 0x45b675 | 0x45b6c2 | 1 | 2 |
| 15 | 0x45b6c4 | 0x45b6c8 | 1 | 2 |
| 16 | 0x45b6ca | 0x45b6dc | 1 | 2 |
| 17 | 0x45b6de | 0x45b6e2 | 1 | 2 |
| 18 | 0x45b6e4 | 0x45b716 | 1 | 1 |
| 19 | 0x45b71d | 0x45b721 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `fVar3` | local | 1 |
| `iVar5` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 2 |
| `uVar4` | local | 1 |
| `uVar6` | local | 7 |
| `uVar7` | local | 4 |
| `uVar8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | ushort * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ceba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ceba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d6820, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0045b4d0["FUN_0045b4d0"]
    FUN_0045ca76_caller["FUN_0045ca76"]
    FUN_0045ca76_caller --> FUN_0045b4d0
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0045b4d0 -->|"call"| FUN_004d4610_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_0045b4d0 -->|"call"| FUN_004cea80_callee
    FUN_004ceba0_callee["FUN_004ceba0"]
    FUN_0045b4d0 -->|"call"| FUN_004ceba0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0045b4d0 -->|"call"| FUN_004d4610_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_0045b4d0 -->|"call"| FUN_004cea80_callee
    FUN_004ceba0_callee["FUN_004ceba0"]
    FUN_0045b4d0 -->|"call"| FUN_004ceba0_callee
    FUN_004d6820_callee["FUN_004d6820"]
    FUN_0045b4d0 -->|"call"| FUN_004d6820_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0045b4d0 -->|"call"| FUN_004d4610_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_0045b4d0 -->|"call"| FUN_004cea80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045ca76` | `—` | `0x45ca76` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x45b53a` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x45b55c` | No | No |  |
| `FUN_004ceba0` | `—` | `0x4ceba0` | `0x45b582` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x45b621` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x45b636` | No | No |  |
| `FUN_004ceba0` | `—` | `0x4ceba0` | `0x45b64e` | No | No |  |
| `FUN_004d6820` | `—` | `0x4d6820` | `0x45b660` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x45b6f2` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x45b703` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45cc6c` | FUN_0045ca76 | — | UNCONDITIONAL_CALL | Yes | Yes |
