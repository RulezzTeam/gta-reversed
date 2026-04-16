# Function: `FUN_004e17e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e17e0` |
| **Signature** | `undefined FUN_004e17e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4e17e0\n0x4e17f4"]
    BB1["Block 1\n0x4e17fa\n0x4e1844"]
    BB2["Block 2\n0x4e185a\n0x4e1870"]
    BB3["Block 3\n0x4e1877\n0x4e1877"]
    BB4["Block 4\n0x4e1872\n0x4e1875"]
    BB5["Block 5\n0x4e187a\n0x4e18d3"]
    BB6["Block 6\n0x4e18d8\n0x4e18db"]
    BB7["Block 7\n0x4e1846\n0x4e1857"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e17e0 | 0x4e17f4 | 0 | 2 |
| 1 | 0x4e17fa | 0x4e1844 | 1 | 2 |
| 2 | 0x4e185a | 0x4e1870 | 1 | 2 |
| 3 | 0x4e1877 | 0x4e1877 | 1 | 1 |
| 4 | 0x4e1872 | 0x4e1875 | 1 | 1 |
| 5 | 0x4e187a | 0x4e18d3 | 2 | 1 |
| 6 | 0x4e18d8 | 0x4e18db | 2 | 0 |
| 7 | 0x4e1846 | 0x4e1857 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `cVar3` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar5` | local | 3 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e17e0["FUN_004e17e0"]
    FUN_004e2bb7_caller["FUN_004e2bb7"]
    FUN_004e2bb7_caller --> FUN_004e17e0
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e17e0 -->|"call"| FUN_004d9c10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004e17e0 -->|"call"| FUN_004d88c0_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004e17e0 -->|"call"| FUN_004d88a0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004e17e0 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_004e17e0 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004e17e0 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e2bb7` | `—` | `0x4e2bb7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e181c` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4e183d` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4e184f` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4e18ba` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4e18c8` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4e18d3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e2c52` | FUN_004e2bb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
