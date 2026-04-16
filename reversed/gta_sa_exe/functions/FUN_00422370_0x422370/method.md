# Function: `FUN_00422370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x422370` |
| **Signature** | `undefined FUN_00422370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x422370\n0x422384"]
    BB1["Block 1\n0x422386\n0x42238d"]
    BB2["Block 2\n0x42239a\n0x4223ae"]
    BB3["Block 3\n0x4223bd\n0x4223d3"]
    BB4["Block 4\n0x4223d5\n0x422430"]
    BB5["Block 5\n0x422432\n0x422432"]
    BB6["Block 6\n0x422435\n0x422476"]
    BB7["Block 7\n0x42247d\n0x42247d"]
    BB8["Block 8\n0x422478\n0x42247b"]
    BB9["Block 9\n0x422480\n0x4224dc"]
    BB10["Block 10\n0x4223b0\n0x4223bc"]
    BB11["Block 11\n0x42238f\n0x422399"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x422370 | 0x422384 | 0 | 2 |
| 1 | 0x422386 | 0x42238d | 1 | 2 |
| 2 | 0x42239a | 0x4223ae | 1 | 2 |
| 3 | 0x4223bd | 0x4223d3 | 1 | 2 |
| 4 | 0x4223d5 | 0x422430 | 1 | 2 |
| 5 | 0x422432 | 0x422432 | 1 | 1 |
| 6 | 0x422435 | 0x422476 | 2 | 2 |
| 7 | 0x42247d | 0x42247d | 1 | 1 |
| 8 | 0x422478 | 0x42247b | 1 | 1 |
| 9 | 0x422480 | 0x4224dc | 2 | 0 |
| 10 | 0x4223b0 | 0x4223bc | 2 | 0 |
| 11 | 0x42238f | 0x422399 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar8` | local | 1 |
| `iVar4` | local | 2 |
| `iVar5` | local | 1 |
| `param_1` | param | 1 |
| `pfVar6` | local | 2 |
| `pfVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00422370["FUN_00422370"]
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00422370 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00422370 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00422370 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00422370 -->|"call"| FUN_00420a10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420a10` | `—` | `0x420a10` | `0x4223f3` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x42241c` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x422450` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x42249f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54e186` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e366` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
