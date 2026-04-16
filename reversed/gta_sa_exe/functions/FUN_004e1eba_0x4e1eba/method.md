# Function: `FUN_004e1eba`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e1eba` |
| **Signature** | `undefined FUN_004e1eba(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4e1eba\n0x4e1eba"]
    BB1["Block 1\n0x4e1ec0\n0x4e1ecd"]
    BB2["Block 2\n0x4e20bd\n0x4e20bd"]
    BB3["Block 3\n0x4e1ed3\n0x4e1ed6"]
    BB4["Block 4\n0x4e20c0\n0x4e2122"]
    BB5["Block 5\n0x4e2124\n0x4e213c"]
    BB6["Block 6\n0x4e213e\n0x4e213e"]
    BB7["Block 7\n0x4e2144\n0x4e2154"]
    BB8["Block 8\n0x4e2159\n0x4e215f"]
    BB9["Block 9\n0x4e2164\n0x4e2167"]
    BB10["Block 10\n0x4e216d\n0x4e217a"]
    BB11["Block 11\n0x4e2181\n0x4e2181"]
    BB12["Block 12\n0x4e217c\n0x4e217f"]
    BB13["Block 13\n0x4e2184\n0x4e21e5"]
    BB14["Block 14\n0x4e21e7\n0x4e21ff"]
    BB15["Block 15\n0x4e2201\n0x4e2201"]
    BB16["Block 16\n0x4e2207\n0x4e2217"]
    BB17["Block 17\n0x4e221c\n0x4e2222"]
    BB18["Block 18\n0x4e2227\n0x4e222e"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e1eba | 0x4e1eba | 0 | 2 |
| 1 | 0x4e1ec0 | 0x4e1ecd | 1 | 2 |
| 2 | 0x4e20bd | 0x4e20bd | 1 | 1 |
| 3 | 0x4e1ed3 | 0x4e1ed6 | 1 | 1 |
| 4 | 0x4e20c0 | 0x4e2122 | 2 | 2 |
| 5 | 0x4e2124 | 0x4e213c | 1 | 2 |
| 6 | 0x4e213e | 0x4e213e | 1 | 1 |
| 7 | 0x4e2144 | 0x4e2154 | 2 | 1 |
| 8 | 0x4e2159 | 0x4e215f | 2 | 1 |
| 9 | 0x4e2164 | 0x4e2167 | 2 | 2 |
| 10 | 0x4e216d | 0x4e217a | 1 | 2 |
| 11 | 0x4e2181 | 0x4e2181 | 1 | 1 |
| 12 | 0x4e217c | 0x4e217f | 1 | 1 |
| 13 | 0x4e2184 | 0x4e21e5 | 2 | 2 |
| 14 | 0x4e21e7 | 0x4e21ff | 1 | 2 |
| 15 | 0x4e2201 | 0x4e2201 | 1 | 1 |
| 16 | 0x4e2207 | 0x4e2217 | 2 | 1 |
| 17 | 0x4e221c | 0x4e2222 | 2 | 1 |
| 18 | 0x4e2227 | 0x4e222e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 6 |
| `iVar1` | local | 2 |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `in_stack_00000010` | local | 1 |
| `in_stack_00000014` | local | 1 |
| `in_stack_00000018` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `in_stack_00000028` | local | 1 |
| `in_stack_00000034` | local | 1 |
| `in_stack_00000038` | local | 1 |
| `puVar3` | local | 6 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e1eba["FUN_004e1eba"]
    FUN_004067b5_caller["FUN_004067b5"]
    FUN_004067b5_caller --> FUN_004e1eba
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004e1eba -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_004e1eba -->|"call"| FUN_004ef820_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004e1eba -->|"call"| FUN_004ef2b0_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004e1eba -->|"call"| FUN_004efb10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004e1eba -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_004e1eba -->|"call"| FUN_004ef820_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004e1eba -->|"call"| FUN_004ef2b0_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004e1eba -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004067b5` | `—` | `0x4067b5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4e2109` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4e2117` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4e2154` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4e215f` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4e21cc` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4e21da` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4e2217` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4e2222` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4067bb` | FUN_004067b5 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4e2164` | FUN_004e1eba | FUN_004e1eba | — | CONDITIONAL_JUMP | No | Yes |
