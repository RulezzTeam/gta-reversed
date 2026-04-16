# Function: `FUN_005a1840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a1840` |
| **Signature** | `undefined FUN_005a1840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5a1840\n0x5a1850"]
    BB1["Block 1\n0x5a1852\n0x5a185b"]
    BB2["Block 2\n0x5a1861\n0x5a186a"]
    BB3["Block 3\n0x5a18ac\n0x5a18ae"]
    BB4["Block 4\n0x5a186c\n0x5a1873"]
    BB5["Block 5\n0x5a1875\n0x5a1879"]
    BB6["Block 6\n0x5a187b\n0x5a1882"]
    BB7["Block 7\n0x5a1884\n0x5a188d"]
    BB8["Block 8\n0x5a188f\n0x5a18a0"]
    BB9["Block 9\n0x5a18a5\n0x5a18a7"]
    BB10["Block 10\n0x5a18ac\n0x5a18ae"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a1840 | 0x5a1850 | 0 | 2 |
| 1 | 0x5a1852 | 0x5a185b | 1 | 1 |
| 2 | 0x5a1861 | 0x5a186a | 2 | 2 |
| 3 | 0x5a18ac | 0x5a18ae | 1 | 0 |
| 4 | 0x5a186c | 0x5a1873 | 1 | 2 |
| 5 | 0x5a1875 | 0x5a1879 | 1 | 2 |
| 6 | 0x5a187b | 0x5a1882 | 1 | 2 |
| 7 | 0x5a1884 | 0x5a188d | 1 | 2 |
| 8 | 0x5a188f | 0x5a18a0 | 1 | 1 |
| 9 | 0x5a18a5 | 0x5a18a7 | 5 | 2 |
| 10 | 0x5a18ac | 0x5a18ae | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar3` | local | 3 |
| `iVar5` | local | 3 |
| `param_1` | param | 4 |
| `piVar1` | local | 1 |
| `puVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x536bc0, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a1840["FUN_005a1840"]
    FUN_005a2070_caller["FUN_005a2070"]
    FUN_005a2070_caller --> FUN_005a1840
    FUN_005a1f60_caller["FUN_005a1f60"]
    FUN_005a1f60_caller --> FUN_005a1840
    FUN_00536bc0_callee["FUN_00536bc0"]
    FUN_005a1840 -->|"call"| FUN_00536bc0_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_005a1840 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_005a1840 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a2070` | `—` | `0x5a2070` |
| `FUN_005a1f60` | `—` | `0x5a1f60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00536bc0` | `—` | `0x536bc0` | `0x5a1886` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x5a1890` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a189e` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a20d3` | FUN_005a2070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1fe5` | FUN_005a1f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
