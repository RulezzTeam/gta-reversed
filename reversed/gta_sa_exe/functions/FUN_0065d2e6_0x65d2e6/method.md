# Function: `FUN_0065d2e6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65d2e6` |
| **Signature** | `undefined FUN_0065d2e6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x65d2e6\n0x65d308"]
    BB1["Block 1\n0x65d4bd\n0x65d4c3"]
    BB2["Block 2\n0x65d4e2\n0x65d4fa"]
    BB3["Block 3\n0x65d4fc\n0x65d535"]
    BB4["Block 4\n0x65d30e\n0x65d30e"]
    BB5["Block 5\n0x65d460\n0x65d47a"]
    BB6["Block 6\n0x65d47c\n0x65d4ba"]
    BB7["Block 7\n0x65d314\n0x65d31a"]
    BB8["Block 8\n0x65d424\n0x65d43c"]
    BB9["Block 9\n0x65d442\n0x65d45d"]
    BB10["Block 10\n0x65d320\n0x65d323"]
    BB11["Block 11\n0x65d3d6\n0x65d3ee"]
    BB12["Block 12\n0x65d3f4\n0x65d421"]
    BB13["Block 13\n0x65d329\n0x65d32f"]
    BB14["Block 14\n0x65d335\n0x65d34d"]
    BB15["Block 15\n0x65d353\n0x65d384"]
    BB16["Block 16\n0x65d38b\n0x65d38b"]
    BB17["Block 17\n0x65d386\n0x65d389"]
    BB18["Block 18\n0x65d38e\n0x65d3d3"]
    BB19["Block 19\n0x65d4cf\n0x65d4df"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65d2e6 | 0x65d308 | 0 | 2 |
| 1 | 0x65d4bd | 0x65d4c3 | 1 | 2 |
| 2 | 0x65d4e2 | 0x65d4fa | 1 | 2 |
| 3 | 0x65d4fc | 0x65d535 | 1 | 0 |
| 4 | 0x65d30e | 0x65d30e | 1 | 2 |
| 5 | 0x65d460 | 0x65d47a | 1 | 2 |
| 6 | 0x65d47c | 0x65d4ba | 1 | 0 |
| 7 | 0x65d314 | 0x65d31a | 1 | 2 |
| 8 | 0x65d424 | 0x65d43c | 1 | 2 |
| 9 | 0x65d442 | 0x65d45d | 1 | 0 |
| 10 | 0x65d320 | 0x65d323 | 1 | 2 |
| 11 | 0x65d3d6 | 0x65d3ee | 1 | 2 |
| 12 | 0x65d3f4 | 0x65d421 | 1 | 0 |
| 13 | 0x65d329 | 0x65d32f | 1 | 2 |
| 14 | 0x65d335 | 0x65d34d | 1 | 2 |
| 15 | 0x65d353 | 0x65d384 | 1 | 2 |
| 16 | 0x65d38b | 0x65d38b | 1 | 1 |
| 17 | 0x65d386 | 0x65d389 | 1 | 1 |
| 18 | 0x65d38e | 0x65d3d3 | 2 | 0 |
| 19 | 0x65d4cf | 0x65d4df | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 5 |
| `iVar4` | local | 3 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 12 |
| `puVar3` | local | 5 |
| `pvStack_c` | local | 11 |
| `uStack_4` | local | 17 |
| `uVar1` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x668c70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63cc30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b7d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x66f450, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c900, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065d2e6["FUN_0065d2e6"]
    FUN_00402333_caller["FUN_00402333"]
    FUN_00402333_caller --> FUN_0065d2e6
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065d2e6 -->|"call"| FUN_0061a5a0_callee
    FUN_00668c70_callee["FUN_00668c70"]
    FUN_0065d2e6 -->|"call"| FUN_00668c70_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065d2e6 -->|"call"| FUN_0061a5a0_callee
    FUN_0063cc30_callee["FUN_0063cc30"]
    FUN_0065d2e6 -->|"call"| FUN_0063cc30_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065d2e6 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b7d0_callee["FUN_0063b7d0"]
    FUN_0065d2e6 -->|"call"| FUN_0063b7d0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065d2e6 -->|"call"| FUN_0061a5a0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_0065d2e6 -->|"call"| FUN_00407180_callee
    FUN_0066f450_callee["FUN_0066f450"]
    FUN_0065d2e6 -->|"call"| FUN_0066f450_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065d2e6 -->|"call"| FUN_0061a5a0_callee
    FUN_0065c900_callee["FUN_0065c900"]
    FUN_0065d2e6 -->|"call"| FUN_0065c900_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00402333` | `—` | `0x402333` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65d337` | No | No |  |
| `FUN_00668c70` | `—` | `0x668c70` | `0x65d3be` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65d3d8` | No | No |  |
| `FUN_0063cc30` | `—` | `0x63cc30` | `0x65d40c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65d426` | No | No |  |
| `FUN_0063b7d0` | `—` | `0x63b7d0` | `0x65d448` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65d462` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x65d480` | No | No |  |
| `FUN_0066f450` | `—` | `0x66f450` | `0x65d49d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65d4e4` | No | No |  |
| `FUN_0065c900` | `—` | `0x65c900` | `0x65d520` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402339` | FUN_00402333 | — | UNCONDITIONAL_CALL | Yes | Yes |
