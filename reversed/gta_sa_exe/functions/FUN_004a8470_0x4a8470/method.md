# Function: `FUN_004a8470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a8470` |
| **Signature** | `undefined FUN_004a8470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4a8470\n0x4a847b"]
    BB1["Block 1\n0x4a84aa\n0x4a84af"]
    BB2["Block 2\n0x4a84b1\n0x4a84e7"]
    BB3["Block 3\n0x4a84e9\n0x4a84f4"]
    BB4["Block 4\n0x4a84f6\n0x4a84fc"]
    BB5["Block 5\n0x4a8500\n0x4a851c"]
    BB6["Block 6\n0x4a8556\n0x4a8584"]
    BB7["Block 7\n0x4a8590\n0x4a85b1"]
    BB8["Block 8\n0x4a85b3\n0x4a85b7"]
    BB9["Block 9\n0x4a8550\n0x4a8553"]
    BB10["Block 10\n0x4a851e\n0x4a8526"]
    BB11["Block 11\n0x4a8528\n0x4a852f"]
    BB12["Block 12\n0x4a8535\n0x4a854d"]
    BB13["Block 13\n0x4a847d\n0x4a8484"]
    BB14["Block 14\n0x4a8490\n0x4a84a2"]
    BB15["Block 15\n0x4a84a4\n0x4a84a7"]
    BB16["Block 16\n0x4a8550\n0x4a8553"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB5
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a8470 | 0x4a847b | 0 | 2 |
| 1 | 0x4a84aa | 0x4a84af | 1 | 2 |
| 2 | 0x4a84b1 | 0x4a84e7 | 1 | 1 |
| 3 | 0x4a84e9 | 0x4a84f4 | 2 | 2 |
| 4 | 0x4a84f6 | 0x4a84fc | 1 | 1 |
| 5 | 0x4a8500 | 0x4a851c | 2 | 2 |
| 6 | 0x4a8556 | 0x4a8584 | 1 | 2 |
| 7 | 0x4a8590 | 0x4a85b1 | 2 | 2 |
| 8 | 0x4a85b3 | 0x4a85b7 | 1 | 0 |
| 9 | 0x4a8550 | 0x4a8553 | 1 | 0 |
| 10 | 0x4a851e | 0x4a8526 | 1 | 2 |
| 11 | 0x4a8528 | 0x4a852f | 2 | 2 |
| 12 | 0x4a8535 | 0x4a854d | 2 | 2 |
| 13 | 0x4a847d | 0x4a8484 | 1 | 2 |
| 14 | 0x4a8490 | 0x4a84a2 | 2 | 2 |
| 15 | 0x4a84a4 | 0x4a84a7 | 1 | 0 |
| 16 | 0x4a8550 | 0x4a8553 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `extraout_ST0` | local | 1 |
| `fVar5` | local | 1 |
| `iVar1` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 10 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `puVar8` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a8470["FUN_004a8470"]
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004a8470 -->|"call"| FUN_00821b40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4a84d0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a63dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
