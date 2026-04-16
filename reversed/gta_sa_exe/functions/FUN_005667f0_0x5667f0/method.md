# Function: `FUN_005667f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5667f0` |
| **Signature** | `undefined FUN_005667f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x5667f0\n0x566806"]
    BB1["Block 1\n0x56680c\n0x56680e"]
    BB2["Block 2\n0x566810\n0x566817"]
    BB3["Block 3\n0x56681d\n0x566821"]
    BB4["Block 4\n0x566827\n0x566830"]
    BB5["Block 5\n0x566836\n0x56683f"]
    BB6["Block 6\n0x566845\n0x56684a"]
    BB7["Block 7\n0x566851\n0x566851"]
    BB8["Block 8\n0x56684c\n0x56684f"]
    BB9["Block 9\n0x566854\n0x566875"]
    BB10["Block 10\n0x566877\n0x566884"]
    BB11["Block 11\n0x566886\n0x566893"]
    BB12["Block 12\n0x566895\n0x5668a2"]
    BB13["Block 13\n0x5668a4\n0x5668b1"]
    BB14["Block 14\n0x5668b3\n0x5668c0"]
    BB15["Block 15\n0x5668c2\n0x5668c8"]
    BB16["Block 16\n0x5668cb\n0x5668d8"]
    BB17["Block 17\n0x5668e0\n0x5668e5"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5667f0 | 0x566806 | 0 | 2 |
| 1 | 0x56680c | 0x56680e | 1 | 1 |
| 2 | 0x566810 | 0x566817 | 2 | 2 |
| 3 | 0x56681d | 0x566821 | 1 | 2 |
| 4 | 0x566827 | 0x566830 | 1 | 2 |
| 5 | 0x566836 | 0x56683f | 1 | 2 |
| 6 | 0x566845 | 0x56684a | 1 | 2 |
| 7 | 0x566851 | 0x566851 | 1 | 1 |
| 8 | 0x56684c | 0x56684f | 1 | 1 |
| 9 | 0x566854 | 0x566875 | 2 | 2 |
| 10 | 0x566877 | 0x566884 | 1 | 2 |
| 11 | 0x566886 | 0x566893 | 1 | 2 |
| 12 | 0x566895 | 0x5668a2 | 1 | 2 |
| 13 | 0x5668a4 | 0x5668b1 | 1 | 2 |
| 14 | 0x5668b3 | 0x5668c0 | 1 | 2 |
| 15 | 0x5668c2 | 0x5668c8 | 1 | 1 |
| 16 | 0x5668cb | 0x5668d8 | 11 | 2 |
| 17 | 0x5668e0 | 0x5668e5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar1` | local | 1 |
| `iVar10` | local | 3 |
| `iVar8` | local | 3 |
| `iVar9` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar7` | local | 3 |
| `piVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5df100, 8) |
| call_arg | callee: (ram, 0x610f20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005667f0["FUN_005667f0"]
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_005667f0 -->|"call"| FUN_005df8f0_callee
    FUN_005df100_callee["FUN_005df100"]
    FUN_005667f0 -->|"call"| FUN_005df100_callee
    FUN_00610f20_callee["FUN_00610f20"]
    FUN_005667f0 -->|"call"| FUN_00610f20_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x566829` | No | No |  |
| `FUN_005df100` | `—` | `0x5df100` | `0x566838` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x5668c3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x489d4c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
