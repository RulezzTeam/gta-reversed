# Function: `FUN_004f8b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f8b00` |
| **Signature** | `undefined FUN_004f8b00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x4f8b00\n0x4f8b25"]
    BB1["Block 1\n0x4f8b3b\n0x4f8b3e"]
    BB2["Block 2\n0x4f8b27\n0x4f8b2a"]
    BB3["Block 3\n0x4f8b30\n0x4f8b39"]
    BB4["Block 4\n0x4f8b2c\n0x4f8b2e"]
    BB5["Block 5\n0x4f8b44\n0x4f8b5e"]
    BB6["Block 6\n0x4f8b65\n0x4f8b6a"]
    BB7["Block 7\n0x4f8b70\n0x4f8b72"]
    BB8["Block 8\n0x4f8b78\n0x4f8b88"]
    BB9["Block 9\n0x4f8b8e\n0x4f8b9d"]
    BB10["Block 10\n0x4f8b9f\n0x4f8ba9"]
    BB11["Block 11\n0x4f8baf\n0x4f8bb9"]
    BB12["Block 12\n0x4f8bbb\n0x4f8bbb"]
    BB13["Block 13\n0x4f8bc0\n0x4f8bc8"]
    BB14["Block 14\n0x4f8bcf\n0x4f8bcf"]
    BB15["Block 15\n0x4f8bca\n0x4f8bcd"]
    BB16["Block 16\n0x4f8bd2\n0x4f8c0d"]
    BB17["Block 17\n0x4f8c0f\n0x4f8c11"]
    BB18["Block 18\n0x4f8c17\n0x4f8c3b"]
    BB19["Block 19\n0x4f8c41\n0x4f8c58"]
    BB20["Block 20\n0x4f8cd5\n0x4f8cef"]
    BB21["Block 21\n0x4f8c5a\n0x4f8c71"]
    BB22["Block 22\n0x4f8c73\n0x4f8c8a"]
    BB23["Block 23\n0x4f8c8c\n0x4f8ca3"]
    BB24["Block 24\n0x4f8ca5\n0x4f8cae"]
    BB25["Block 25\n0x4f8cf3\n0x4f8cf3"]
    BB26["Block 26\n0x4f8cb0\n0x4f8cd3"]
    BB27["Block 27\n0x4f8cf8\n0x4f8d07"]
    BB28["Block 28\n0x4f8d09\n0x4f8d24"]
    BB29["Block 29\n0x4f8d28\n0x4f8d41"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch"| BB7
    BB5 -->|"branch"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB29
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB29
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB29
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f8b00 | 0x4f8b25 | 0 | 2 |
| 1 | 0x4f8b3b | 0x4f8b3e | 1 | 1 |
| 2 | 0x4f8b27 | 0x4f8b2a | 1 | 2 |
| 3 | 0x4f8b30 | 0x4f8b39 | 1 | 1 |
| 4 | 0x4f8b2c | 0x4f8b2e | 1 | 1 |
| 5 | 0x4f8b44 | 0x4f8b5e | 3 | 2 |
| 6 | 0x4f8b65 | 0x4f8b6a | 1 | 2 |
| 7 | 0x4f8b70 | 0x4f8b72 | 2 | 2 |
| 8 | 0x4f8b78 | 0x4f8b88 | 1 | 2 |
| 9 | 0x4f8b8e | 0x4f8b9d | 1 | 2 |
| 10 | 0x4f8b9f | 0x4f8ba9 | 1 | 1 |
| 11 | 0x4f8baf | 0x4f8bb9 | 2 | 2 |
| 12 | 0x4f8bbb | 0x4f8bbb | 1 | 1 |
| 13 | 0x4f8bc0 | 0x4f8bc8 | 2 | 2 |
| 14 | 0x4f8bcf | 0x4f8bcf | 1 | 1 |
| 15 | 0x4f8bca | 0x4f8bcd | 1 | 1 |
| 16 | 0x4f8bd2 | 0x4f8c0d | 2 | 2 |
| 17 | 0x4f8c0f | 0x4f8c11 | 1 | 1 |
| 18 | 0x4f8c17 | 0x4f8c3b | 2 | 2 |
| 19 | 0x4f8c41 | 0x4f8c58 | 1 | 2 |
| 20 | 0x4f8cd5 | 0x4f8cef | 2 | 1 |
| 21 | 0x4f8c5a | 0x4f8c71 | 1 | 2 |
| 22 | 0x4f8c73 | 0x4f8c8a | 1 | 2 |
| 23 | 0x4f8c8c | 0x4f8ca3 | 1 | 2 |
| 24 | 0x4f8ca5 | 0x4f8cae | 1 | 1 |
| 25 | 0x4f8cf3 | 0x4f8cf3 | 2 | 1 |
| 26 | 0x4f8cb0 | 0x4f8cd3 | 3 | 1 |
| 27 | 0x4f8cf8 | 0x4f8d07 | 2 | 2 |
| 28 | 0x4f8d09 | 0x4f8d24 | 1 | 1 |
| 29 | 0x4f8d28 | 0x4f8d41 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 9 |
| `fStack_4` | local | 3 |
| `fStack_8` | local | 5 |
| `fStack_c` | local | 7 |
| `fVar8` | local | 4 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 5 |
| `pfVar5` | local | 3 |
| `pfVar6` | local | 3 |
| `piVar1` | local | 1 |
| `uVar7` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55ea50, 8) |
| call_arg | callee: (ram, 0x55eb10, 8) |
| call_arg | callee: (ram, 0x55ea90, 8) |
| call_arg | callee: (ram, 0x55ea70, 8) |
| call_arg | callee: (ram, 0x55ead0, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4f84d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f8b00["FUN_004f8b00"]
    FUN_00501e10_caller["FUN_00501e10"]
    FUN_00501e10_caller --> FUN_004f8b00
    FUN_00501ab0_caller["FUN_00501ab0"]
    FUN_00501ab0_caller --> FUN_004f8b00
    FUN_0055ea50_callee["FUN_0055ea50"]
    FUN_004f8b00 -->|"call"| FUN_0055ea50_callee
    FUN_0055eb10_callee["FUN_0055eb10"]
    FUN_004f8b00 -->|"call"| FUN_0055eb10_callee
    FUN_0055ea90_callee["FUN_0055ea90"]
    FUN_004f8b00 -->|"call"| FUN_0055ea90_callee
    FUN_0055ea70_callee["FUN_0055ea70"]
    FUN_004f8b00 -->|"call"| FUN_0055ea70_callee
    FUN_0055ead0_callee["FUN_0055ead0"]
    FUN_004f8b00 -->|"call"| FUN_0055ead0_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004f8b00 -->|"call"| FUN_004d9e50_callee
    FUN_004f84d0_callee["FUN_004f84d0"]
    FUN_004f8b00 -->|"call"| FUN_004f84d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501e10` | `—` | `0x501e10` |
| `FUN_00501ab0` | `—` | `0x501ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055ea50` | `—` | `0x55ea50` | `0x4f8c34` | No | No |  |
| `FUN_0055eb10` | `—` | `0x55eb10` | `0x4f8c51` | No | No |  |
| `FUN_0055ea90` | `—` | `0x55ea90` | `0x4f8c6a` | No | No |  |
| `FUN_0055ea70` | `—` | `0x55ea70` | `0x4f8c83` | No | No |  |
| `FUN_0055ead0` | `—` | `0x55ead0` | `0x4f8c9c` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4f8d0e` | No | No |  |
| `FUN_004f84d0` | `—` | `0x4f84d0` | `0x4f8d35` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501f9b` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50215c` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501b2a` | FUN_00501ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501b79` | FUN_00501ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
