# Function: `FUN_00438480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x438480` |
| **Signature** | `undefined FUN_00438480(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x438480\n0x43848d"]
    BB1["Block 1\n0x438493\n0x438498"]
    BB2["Block 2\n0x4384a0\n0x4384ad"]
    BB3["Block 3\n0x4384af\n0x4384c4"]
    BB4["Block 4\n0x4384c7\n0x4384cc"]
    BB5["Block 5\n0x4384ce\n0x4384d3"]
    BB6["Block 6\n0x4384d9\n0x4384db"]
    BB7["Block 7\n0x4384e0\n0x4384ed"]
    BB8["Block 8\n0x4384ef\n0x4384f6"]
    BB9["Block 9\n0x438500\n0x43850d"]
    BB10["Block 10\n0x438510\n0x438517"]
    BB11["Block 11\n0x438530\n0x43853f"]
    BB12["Block 12\n0x438548\n0x438548"]
    BB13["Block 13\n0x438541\n0x438546"]
    BB14["Block 14\n0x43854d\n0x43857d"]
    BB15["Block 15\n0x43857f\n0x43858d"]
    BB16["Block 16\n0x43858e\n0x4385a9"]
    BB17["Block 17\n0x438519\n0x43851d"]
    BB18["Block 18\n0x43851f\n0x438527"]
    BB19["Block 19\n0x438529\n0x43852f"]
    BB20["Block 20\n0x4385a5\n0x4385a9"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB10
    BB18 -->|"branch false"| BB9
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x438480 | 0x43848d | 0 | 2 |
| 1 | 0x438493 | 0x438498 | 1 | 1 |
| 2 | 0x4384a0 | 0x4384ad | 2 | 2 |
| 3 | 0x4384af | 0x4384c4 | 1 | 1 |
| 4 | 0x4384c7 | 0x4384cc | 2 | 2 |
| 5 | 0x4384ce | 0x4384d3 | 1 | 2 |
| 6 | 0x4384d9 | 0x4384db | 1 | 1 |
| 7 | 0x4384e0 | 0x4384ed | 2 | 2 |
| 8 | 0x4384ef | 0x4384f6 | 1 | 2 |
| 9 | 0x438500 | 0x43850d | 2 | 1 |
| 10 | 0x438510 | 0x438517 | 2 | 2 |
| 11 | 0x438530 | 0x43853f | 1 | 2 |
| 12 | 0x438548 | 0x438548 | 1 | 1 |
| 13 | 0x438541 | 0x438546 | 1 | 1 |
| 14 | 0x43854d | 0x43857d | 2 | 2 |
| 15 | 0x43857f | 0x43858d | 1 | 0 |
| 16 | 0x43858e | 0x4385a9 | 1 | 0 |
| 17 | 0x438519 | 0x43851d | 1 | 2 |
| 18 | 0x43851f | 0x438527 | 1 | 2 |
| 19 | 0x438529 | 0x43852f | 1 | 0 |
| 20 | 0x4385a5 | 0x4385a9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 4 |
| `iVar5` | local | 7 |
| `param_1` | param | 1 |
| `pcVar3` | local | 4 |
| `pcVar6` | local | 6 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x53cf00, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x588be0, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (unique, 0x100000f0, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000100, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00438480["FUN_00438480"]
    FUN_01566d70_caller["FUN_01566d70"]
    FUN_01566d70_caller --> FUN_00438480
    FUN_0053cf00_callee["FUN_0053cf00"]
    FUN_00438480 -->|"call"| FUN_0053cf00_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00438480 -->|"call"| FUN_006a0050_callee
    FUN_00588be0_callee["FUN_00588be0"]
    FUN_00438480 -->|"call"| FUN_00588be0_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_00438480 -->|"call"| FUN_0055c180_callee
    None_callee[""]
    FUN_00438480 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01566d70` | `—` | `0x1566d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf00` | `—` | `0x53cf00` | `0x438505` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x43854d` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x438553` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x438565` | No | No |  |
| `(unique, 0x100000f0, 4)` | `—` | `(unique, 0x100000f0, 4)` | `0x43857f` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1566d8a` | FUN_01566d70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb5f851` | — | FUN_00438480 | — | READ | Yes | Yes |
