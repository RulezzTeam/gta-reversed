# Function: `FUN_004e2790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e2790` |
| **Signature** | `undefined FUN_004e2790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4e2790\n0x4e27af"]
    BB1["Block 1\n0x4e27b5\n0x4e27c5"]
    BB2["Block 2\n0x4e27c7\n0x4e27d3"]
    BB3["Block 3\n0x4e27d9\n0x4e27ea"]
    BB4["Block 4\n0x4e2893\n0x4e2896"]
    BB5["Block 5\n0x4e27ed\n0x4e2814"]
    BB6["Block 6\n0x4e281b\n0x4e281b"]
    BB7["Block 7\n0x4e2816\n0x4e2819"]
    BB8["Block 8\n0x4e281e\n0x4e2882"]
    BB9["Block 9\n0x4e2887\n0x4e2896"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e2790 | 0x4e27af | 0 | 2 |
| 1 | 0x4e27b5 | 0x4e27c5 | 1 | 2 |
| 2 | 0x4e27c7 | 0x4e27d3 | 1 | 2 |
| 3 | 0x4e27d9 | 0x4e27ea | 1 | 0 |
| 4 | 0x4e2893 | 0x4e2896 | 1 | 0 |
| 5 | 0x4e27ed | 0x4e2814 | 1 | 2 |
| 6 | 0x4e281b | 0x4e281b | 1 | 1 |
| 7 | 0x4e2816 | 0x4e2819 | 1 | 1 |
| 8 | 0x4e281e | 0x4e2882 | 2 | 1 |
| 9 | 0x4e2887 | 0x4e2896 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar4` | local | 3 |
| `sVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef5d0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x506d90, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e2790["FUN_004e2790"]
    FUN_004e2bb7_caller["FUN_004e2bb7"]
    FUN_004e2bb7_caller --> FUN_004e2790
    FUN_004ef5d0_callee["FUN_004ef5d0"]
    FUN_004e2790 -->|"call"| FUN_004ef5d0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004e2790 -->|"call"| FUN_004d88c0_callee
    FUN_00506d90_callee["FUN_00506d90"]
    FUN_004e2790 -->|"call"| FUN_00506d90_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004e2790 -->|"call"| FUN_004d88a0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004e2790 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_004e2790 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004e2790 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e2bb7` | `—` | `0x4e2bb7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef5d0` | `—` | `0x4ef5d0` | `0x4e27a7` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4e27be` | No | No |  |
| `FUN_00506d90` | `—` | `0x506d90` | `0x4e27cc` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4e27e2` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4e2859` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4e2877` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4e2882` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e2cd0` | FUN_004e2bb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
