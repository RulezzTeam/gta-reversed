# Function: `FUN_004e18e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e18e0` |
| **Signature** | `undefined FUN_004e18e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4e18e0\n0x4e18f7"]
    BB1["Block 1\n0x4e18fd\n0x4e1930"]
    BB2["Block 2\n0x4e198d\n0x4e1998"]
    BB3["Block 3\n0x4e19af\n0x4e19bd"]
    BB4["Block 4\n0x4e199a\n0x4e19ac"]
    BB5["Block 5\n0x4e1932\n0x4e1940"]
    BB6["Block 6\n0x4e195a\n0x4e1981"]
    BB7["Block 7\n0x4e1983\n0x4e198b"]
    BB8["Block 8\n0x4e19c0\n0x4e19cb"]
    BB9["Block 9\n0x4e19d2\n0x4e19d2"]
    BB10["Block 10\n0x4e19cd\n0x4e19d0"]
    BB11["Block 11\n0x4e19d5\n0x4e1a2c"]
    BB12["Block 12\n0x4e1a31\n0x4e1a35"]
    BB13["Block 13\n0x4e1942\n0x4e1957"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e18e0 | 0x4e18f7 | 0 | 2 |
| 1 | 0x4e18fd | 0x4e1930 | 1 | 2 |
| 2 | 0x4e198d | 0x4e1998 | 1 | 2 |
| 3 | 0x4e19af | 0x4e19bd | 1 | 1 |
| 4 | 0x4e199a | 0x4e19ac | 1 | 0 |
| 5 | 0x4e1932 | 0x4e1940 | 1 | 2 |
| 6 | 0x4e195a | 0x4e1981 | 1 | 2 |
| 7 | 0x4e1983 | 0x4e198b | 1 | 1 |
| 8 | 0x4e19c0 | 0x4e19cb | 3 | 2 |
| 9 | 0x4e19d2 | 0x4e19d2 | 1 | 1 |
| 10 | 0x4e19cd | 0x4e19d0 | 1 | 1 |
| 11 | 0x4e19d5 | 0x4e1a2c | 2 | 1 |
| 12 | 0x4e1a31 | 0x4e1a35 | 2 | 0 |
| 13 | 0x4e1942 | 0x4e1957 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar4` | local | 3 |
| `uVar3` | local | 3 |
| `uVar5` | local | 3 |
| `uVar6` | local | 3 |
| `unaff_EBX` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55ead0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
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
    FUN_004e18e0["FUN_004e18e0"]
    FUN_004e2bb7_caller["FUN_004e2bb7"]
    FUN_004e2bb7_caller --> FUN_004e18e0
    FUN_0055ead0_callee["FUN_0055ead0"]
    FUN_004e18e0 -->|"call"| FUN_0055ead0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004e18e0 -->|"call"| FUN_004d88c0_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004e18e0 -->|"call"| FUN_004d88a0_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e18e0 -->|"call"| FUN_004d9c10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004e18e0 -->|"call"| FUN_004d88c0_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004e18e0 -->|"call"| FUN_004d88a0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004e18e0 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_004e18e0 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004e18e0 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e2bb7` | `—` | `0x4e2bb7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055ead0` | `—` | `0x55ead0` | `0x4e1924` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4e1939` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4e194e` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e1963` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4e1991` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4e19a3` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4e1a13` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4e1a21` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4e1a2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e2c5f` | FUN_004e2bb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
