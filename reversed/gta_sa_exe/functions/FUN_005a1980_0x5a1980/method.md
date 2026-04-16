# Function: `FUN_005a1980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a1980` |
| **Signature** | `undefined FUN_005a1980(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5a1980\n0x5a199b"]
    BB1["Block 1\n0x5a19a1\n0x5a19a9"]
    BB2["Block 2\n0x5a19b0\n0x5a19b7"]
    BB3["Block 3\n0x5a19bd\n0x5a19c3"]
    BB4["Block 4\n0x5a19c9\n0x5a19d0"]
    BB5["Block 5\n0x5a19d6\n0x5a19de"]
    BB6["Block 6\n0x5a1a90\n0x5a1aa3"]
    BB7["Block 7\n0x5a19e4\n0x5a1a09"]
    BB8["Block 8\n0x5a1a0c\n0x5a1a4e"]
    BB9["Block 9\n0x5a1a50\n0x5a1a5f"]
    BB10["Block 10\n0x5a1a65\n0x5a1a82"]
    BB11["Block 11\n0x5a1a8c\n0x5a1a8f"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a1980 | 0x5a199b | 0 | 2 |
| 1 | 0x5a19a1 | 0x5a19a9 | 1 | 1 |
| 2 | 0x5a19b0 | 0x5a19b7 | 2 | 2 |
| 3 | 0x5a19bd | 0x5a19c3 | 1 | 2 |
| 4 | 0x5a19c9 | 0x5a19d0 | 1 | 2 |
| 5 | 0x5a19d6 | 0x5a19de | 1 | 2 |
| 6 | 0x5a1a90 | 0x5a1aa3 | 1 | 1 |
| 7 | 0x5a19e4 | 0x5a1a09 | 1 | 1 |
| 8 | 0x5a1a0c | 0x5a1a4e | 2 | 2 |
| 9 | 0x5a1a50 | 0x5a1a5f | 1 | 1 |
| 10 | 0x5a1a65 | 0x5a1a82 | 5 | 2 |
| 11 | 0x5a1a8c | 0x5a1a8f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 3 |
| `iStack_8` | local | 3 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar1` | local | 3 |
| `pfVar3` | local | 3 |
| `piVar7` | local | 1 |
| `puVar10` | local | 1 |
| `puVar2` | local | 3 |
| `puVar4` | local | 3 |
| `puVar8` | local | 3 |
| `puVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a1980["FUN_005a1980"]
    FUN_0056a0d8_caller["FUN_0056a0d8"]
    FUN_0056a0d8_caller --> FUN_005a1980
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_005a1980
    FUN_0156d320_caller["FUN_0156d320"]
    FUN_0156d320_caller --> FUN_005a1980
    FUN_00563280_callee["FUN_00563280"]
    FUN_005a1980 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_005a1980 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056a0d8` | `—` | `0x56a0d8` |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_0156d320` | `—` | `0x156d320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563280` | `—` | `0x563280` | `0x5a1a51` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a1a5f` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156d472` | FUN_0156d320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4625c0` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a3fc` | FUN_0056a0d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
