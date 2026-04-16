# Function: `FUN_00722710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x722710` |
| **Signature** | `undefined FUN_00722710(void)` |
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
    BB0["Block 0\n0x722710\n0x72271a"]
    BB1["Block 1\n0x722720\n0x722723"]
    BB2["Block 2\n0x722725\n0x72274b"]
    BB3["Block 3\n0x72274e\n0x72275a"]
    BB4["Block 4\n0x72275c\n0x72275e"]
    BB5["Block 5\n0x722763\n0x722767"]
    BB6["Block 6\n0x722769\n0x722780"]
    BB7["Block 7\n0x722782\n0x722784"]
    BB8["Block 8\n0x722786\n0x72278f"]
    BB9["Block 9\n0x722791\n0x722791"]
    BB10["Block 10\n0x722798\n0x72279c"]
    BB11["Block 11\n0x72279e\n0x72279e"]
    BB12["Block 12\n0x7227a0\n0x7227aa"]
    BB13["Block 13\n0x7227ac\n0x7227af"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x722710 | 0x72271a | 0 | 1 |
| 1 | 0x722720 | 0x722723 | 2 | 2 |
| 2 | 0x722725 | 0x72274b | 1 | 1 |
| 3 | 0x72274e | 0x72275a | 2 | 2 |
| 4 | 0x72275c | 0x72275e | 1 | 1 |
| 5 | 0x722763 | 0x722767 | 2 | 2 |
| 6 | 0x722769 | 0x722780 | 1 | 1 |
| 7 | 0x722782 | 0x722784 | 2 | 2 |
| 8 | 0x722786 | 0x72278f | 1 | 2 |
| 9 | 0x722791 | 0x722791 | 1 | 1 |
| 10 | 0x722798 | 0x72279c | 3 | 2 |
| 11 | 0x72279e | 0x72279e | 1 | 1 |
| 12 | 0x7227a0 | 0x7227aa | 2 | 2 |
| 13 | 0x7227ac | 0x7227af | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar5` | local | 3 |
| `piVar4` | local | 3 |
| `puVar3` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a8, 4) |
| call_arg | callee: (ram, 0x749dc0, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x74a310, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00722710["FUN_00722710"]
    FUN_00723390_caller["FUN_00723390"]
    FUN_00723390_caller --> FUN_00722710
    FUN_00749dc0_callee["FUN_00749dc0"]
    FUN_00722710 -->|"call"| FUN_00749dc0_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_00722710 -->|"call"| FUN_007f05a0_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_00722710 -->|"call"| FUN_00749b70_callee
    FUN_0074a310_callee["FUN_0074a310"]
    FUN_00722710 -->|"call"| FUN_0074a310_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00723390` | `—` | `0x723390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x72273d` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x722743` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x722770` | No | No |  |
| `FUN_0074a310` | `—` | `0x74a310` | `0x722778` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x723391` | FUN_00723390 | — | UNCONDITIONAL_CALL | Yes | Yes |
