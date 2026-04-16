# Function: `FUN_00429600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x429600` |
| **Signature** | `undefined FUN_00429600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x429600\n0x42960d"]
    BB1["Block 1\n0x429613\n0x42961f"]
    BB2["Block 2\n0x429621\n0x429621"]
    BB3["Block 3\n0x429624\n0x429629"]
    BB4["Block 4\n0x429630\n0x429630"]
    BB5["Block 5\n0x42962b\n0x42962e"]
    BB6["Block 6\n0x429633\n0x42968b"]
    BB7["Block 7\n0x429691\n0x42969c"]
    BB8["Block 8\n0x4296a2\n0x4296ad"]
    BB9["Block 9\n0x4296b3\n0x4296e5"]
    BB10["Block 10\n0x4296eb\n0x4296f0"]
    BB11["Block 11\n0x4296f2\n0x4296f2"]
    BB12["Block 12\n0x4296f5\n0x429772"]
    BB13["Block 13\n0x429775\n0x42977c"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x429600 | 0x42960d | 0 | 2 |
| 1 | 0x429613 | 0x42961f | 1 | 2 |
| 2 | 0x429621 | 0x429621 | 1 | 1 |
| 3 | 0x429624 | 0x429629 | 2 | 2 |
| 4 | 0x429630 | 0x429630 | 1 | 1 |
| 5 | 0x42962b | 0x42962e | 1 | 1 |
| 6 | 0x429633 | 0x42968b | 2 | 2 |
| 7 | 0x429691 | 0x42969c | 1 | 2 |
| 8 | 0x4296a2 | 0x4296ad | 1 | 2 |
| 9 | 0x4296b3 | 0x4296e5 | 1 | 2 |
| 10 | 0x4296eb | 0x4296f0 | 1 | 2 |
| 11 | 0x4296f2 | 0x4296f2 | 1 | 1 |
| 12 | 0x4296f5 | 0x429772 | 2 | 0 |
| 13 | 0x429775 | 0x42977c | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `iVar1` | local | 1 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar6` | local | 3 |
| `pfVar8` | local | 3 |
| `uStack_28` | local | 6 |
| `uStack_2c` | local | 6 |
| `uStack_30` | local | 6 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x737c80, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00429600["FUN_00429600"]
    FUN_00429780_caller["FUN_00429780"]
    FUN_00429780_caller --> FUN_00429600
    FUN_00429890_caller["FUN_00429890"]
    FUN_00429890_caller --> FUN_00429600
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00429600 -->|"call"| FUN_0059c910_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_00429600 -->|"call"| FUN_0040fec0_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_00429600 -->|"call"| FUN_0040fec0_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_00429600 -->|"call"| FUN_0040fe30_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00429600 -->|"call"| FUN_0040fe60_callee
    FUN_00737c80_callee["FUN_00737c80"]
    FUN_00429600 -->|"call"| FUN_00737c80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00429780` | `—` | `0x429780` |
| `FUN_00429890` | `—` | `0x429890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4296b7` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x429703` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x42971a` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x429726` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x429734` | No | No |  |
| `FUN_00737c80` | `—` | `0x737c80` | `0x429763` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x429870` | FUN_00429780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x429a5a` | FUN_00429890 | — | UNCONDITIONAL_CALL | Yes | Yes |
