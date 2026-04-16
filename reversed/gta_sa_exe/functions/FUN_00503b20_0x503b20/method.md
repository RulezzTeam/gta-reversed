# Function: `FUN_00503b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x503b20` |
| **Signature** | `undefined FUN_00503b20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x503b20\n0x503b2a"]
    BB1["Block 1\n0x503b30\n0x503b43"]
    BB2["Block 2\n0x503b6e\n0x503b91"]
    BB3["Block 3\n0x503b98\n0x503b98"]
    BB4["Block 4\n0x503b93\n0x503b96"]
    BB5["Block 5\n0x503b9b\n0x503c01"]
    BB6["Block 6\n0x503c03\n0x503c03"]
    BB7["Block 7\n0x503c09\n0x503c27"]
    BB8["Block 8\n0x503c4f\n0x503c54"]
    BB9["Block 9\n0x503c5b\n0x503c5b"]
    BB10["Block 10\n0x503c56\n0x503c59"]
    BB11["Block 11\n0x503c5e\n0x503cb8"]
    BB12["Block 12\n0x503cba\n0x503cba"]
    BB13["Block 13\n0x503cc0\n0x503cc9"]
    BB14["Block 14\n0x503c29\n0x503c35"]
    BB15["Block 15\n0x503c3b\n0x503c4c"]
    BB16["Block 16\n0x503b45\n0x503b51"]
    BB17["Block 17\n0x503cce\n0x503cd1"]
    BB18["Block 18\n0x503b57\n0x503b6b"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB16
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x503b20 | 0x503b2a | 0 | 2 |
| 1 | 0x503b30 | 0x503b43 | 1 | 2 |
| 2 | 0x503b6e | 0x503b91 | 1 | 2 |
| 3 | 0x503b98 | 0x503b98 | 1 | 1 |
| 4 | 0x503b93 | 0x503b96 | 1 | 1 |
| 5 | 0x503b9b | 0x503c01 | 2 | 2 |
| 6 | 0x503c03 | 0x503c03 | 1 | 1 |
| 7 | 0x503c09 | 0x503c27 | 2 | 2 |
| 8 | 0x503c4f | 0x503c54 | 1 | 2 |
| 9 | 0x503c5b | 0x503c5b | 1 | 1 |
| 10 | 0x503c56 | 0x503c59 | 1 | 1 |
| 11 | 0x503c5e | 0x503cb8 | 2 | 2 |
| 12 | 0x503cba | 0x503cba | 1 | 1 |
| 13 | 0x503cc0 | 0x503cc9 | 2 | 1 |
| 14 | 0x503c29 | 0x503c35 | 1 | 2 |
| 15 | 0x503c3b | 0x503c4c | 1 | 0 |
| 16 | 0x503b45 | 0x503b51 | 1 | 2 |
| 17 | 0x503cce | 0x503cd1 | 4 | 0 |
| 18 | 0x503b57 | 0x503b6b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 4 |
| `fVar1` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar3` | local | 6 |
| `uVar4` | local | 6 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x506d90, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x506d90, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00503b20["FUN_00503b20"]
    FUN_004e69f0_caller["FUN_004e69f0"]
    FUN_004e69f0_caller --> FUN_00503b20
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_00503b20 -->|"call"| FUN_004d88c0_callee
    FUN_00506d90_callee["FUN_00506d90"]
    FUN_00503b20 -->|"call"| FUN_00506d90_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_00503b20 -->|"call"| FUN_004d88a0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_00503b20 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_00503b20 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_00503b20 -->|"call"| FUN_004efb10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_00503b20 -->|"call"| FUN_004d88c0_callee
    FUN_00506d90_callee["FUN_00506d90"]
    FUN_00503b20 -->|"call"| FUN_00506d90_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_00503b20 -->|"call"| FUN_004d88a0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_00503b20 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_00503b20 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_00503b20 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e69f0` | `—` | `0x4e69f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x503b3c` | No | No |  |
| `FUN_00506d90` | `—` | `0x506d90` | `0x503b4a` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x503b63` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x503bdf` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x503be7` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x503c12` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x503c20` | No | No |  |
| `FUN_00506d90` | `—` | `0x506d90` | `0x503c2e` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x503c44` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x503c96` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x503c9e` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x503cc9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e6a4c` | FUN_004e69f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
