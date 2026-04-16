# Function: `FUN_006330b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6330b0` |
| **Signature** | `undefined FUN_006330b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6330b0\n0x6330fa"]
    BB1["Block 1\n0x6330fc\n0x6330fe"]
    BB2["Block 2\n0x633100\n0x633102"]
    BB3["Block 3\n0x633104\n0x633120"]
    BB4["Block 4\n0x633123\n0x633125"]
    BB5["Block 5\n0x633197\n0x63319c"]
    BB6["Block 6\n0x633127\n0x63313b"]
    BB7["Block 7\n0x63313d\n0x633158"]
    BB8["Block 8\n0x63315b\n0x633161"]
    BB9["Block 9\n0x633163\n0x63316f"]
    BB10["Block 10\n0x633197\n0x63319c"]
    BB11["Block 11\n0x633171\n0x63317d"]
    BB12["Block 12\n0x63317f\n0x633192"]
    BB13["Block 13\n0x633197\n0x63319c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6330b0 | 0x6330fa | 0 | 2 |
| 1 | 0x6330fc | 0x6330fe | 1 | 2 |
| 2 | 0x633100 | 0x633102 | 1 | 2 |
| 3 | 0x633104 | 0x633120 | 1 | 0 |
| 4 | 0x633123 | 0x633125 | 2 | 2 |
| 5 | 0x633197 | 0x63319c | 1 | 0 |
| 6 | 0x633127 | 0x63313b | 2 | 2 |
| 7 | 0x63313d | 0x633158 | 1 | 1 |
| 8 | 0x63315b | 0x633161 | 2 | 2 |
| 9 | 0x633163 | 0x63316f | 1 | 2 |
| 10 | 0x633197 | 0x63319c | 1 | 0 |
| 11 | 0x633171 | 0x63317d | 2 | 2 |
| 12 | 0x63317f | 0x633192 | 1 | 1 |
| 13 | 0x633197 | 0x63319c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |
| `piVar4` | local | 1 |
| `piVar6` | local | 2 |
| `uVar3` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f8620, 8) |
| call_arg | callee: (ram, 0x5f8650, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x5f86f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681b60, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006330b0["FUN_006330b0"]
    FUN_005f8620_callee["FUN_005f8620"]
    FUN_006330b0 -->|"call"| FUN_005f8620_callee
    FUN_005f8650_callee["FUN_005f8650"]
    FUN_006330b0 -->|"call"| FUN_005f8650_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_006330b0 -->|"call"| FUN_00681810_callee
    FUN_005f86f0_callee["FUN_005f86f0"]
    FUN_006330b0 -->|"call"| FUN_005f86f0_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_006330b0 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_006330b0 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_006330b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006330b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006330b0 --->|"indirect"| None_callee
    FUN_00681b60_callee["FUN_00681b60"]
    FUN_006330b0 -->|"call"| FUN_00681b60_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f8620` | `—` | `0x5f8620` | `0x6330cd` | No | No |  |
| `FUN_005f8650` | `—` | `0x5f8650` | `0x6330d7` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6330ea` | No | No |  |
| `FUN_005f86f0` | `—` | `0x5f86f0` | `0x633108` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x633134` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x63314a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x633158` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63316a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63318a` | Yes | No |  |
| `FUN_00681b60` | `—` | `0x681b60` | `0x633192` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x638aa9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
