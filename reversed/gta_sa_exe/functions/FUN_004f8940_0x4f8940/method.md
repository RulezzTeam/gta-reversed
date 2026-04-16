# Function: `FUN_004f8940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f8940` |
| **Signature** | `undefined FUN_004f8940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x4f8940\n0x4f8964"]
    BB1["Block 1\n0x4f896b\n0x4f8978"]
    BB2["Block 2\n0x4f897a\n0x4f897c"]
    BB3["Block 3\n0x4f8980\n0x4f8995"]
    BB4["Block 4\n0x4f8997\n0x4f89ac"]
    BB5["Block 5\n0x4f89b2\n0x4f89b7"]
    BB6["Block 6\n0x4f8a27\n0x4f8a2e"]
    BB7["Block 7\n0x4f8a30\n0x4f8a3b"]
    BB8["Block 8\n0x4f8a3d\n0x4f8a4f"]
    BB9["Block 9\n0x4f8a51\n0x4f8a56"]
    BB10["Block 10\n0x4f89e8\n0x4f89ee"]
    BB11["Block 11\n0x4f89f0\n0x4f8a05"]
    BB12["Block 12\n0x4f8a07\n0x4f8a1c"]
    BB13["Block 13\n0x4f8a5d\n0x4f8a7d"]
    BB14["Block 14\n0x4f8a7f\n0x4f8a81"]
    BB15["Block 15\n0x4f8a87\n0x4f8aad"]
    BB16["Block 16\n0x4f8ab3\n0x4f8ad0"]
    BB17["Block 17\n0x4f8a1e\n0x4f8a23"]
    BB18["Block 18\n0x4f89b9\n0x4f89c9"]
    BB19["Block 19\n0x4f89cc\n0x4f89e5"]
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB3
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB7
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB11
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f8940 | 0x4f8964 | 0 | 4 |
| 1 | 0x4f896b | 0x4f8978 | 1 | 2 |
| 2 | 0x4f897a | 0x4f897c | 1 | 1 |
| 3 | 0x4f8980 | 0x4f8995 | 2 | 2 |
| 4 | 0x4f8997 | 0x4f89ac | 1 | 2 |
| 5 | 0x4f89b2 | 0x4f89b7 | 2 | 2 |
| 6 | 0x4f8a27 | 0x4f8a2e | 1 | 1 |
| 7 | 0x4f8a30 | 0x4f8a3b | 2 | 2 |
| 8 | 0x4f8a3d | 0x4f8a4f | 1 | 2 |
| 9 | 0x4f8a51 | 0x4f8a56 | 2 | 2 |
| 10 | 0x4f89e8 | 0x4f89ee | 1 | 1 |
| 11 | 0x4f89f0 | 0x4f8a05 | 2 | 2 |
| 12 | 0x4f8a07 | 0x4f8a1c | 1 | 2 |
| 13 | 0x4f8a5d | 0x4f8a7d | 3 | 2 |
| 14 | 0x4f8a7f | 0x4f8a81 | 1 | 1 |
| 15 | 0x4f8a87 | 0x4f8aad | 2 | 2 |
| 16 | 0x4f8ab3 | 0x4f8ad0 | 1 | 1 |
| 17 | 0x4f8a1e | 0x4f8a23 | 2 | 2 |
| 18 | 0x4f89b9 | 0x4f89c9 | 5 | 1 |
| 19 | 0x4f89cc | 0x4f89e5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 3 |
| `fStack_4` | local | 3 |
| `fStack_8` | local | 4 |
| `fVar1` | local | 3 |
| `fVar6` | local | 1 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar3` | local | 9 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c21b0, 8) |
| call_arg | callee: (ram, 0x4f8650, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6c21b0, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004f8940["FUN_004f8940"]
    FUN_00501e10_caller["FUN_00501e10"]
    FUN_00501e10_caller --> FUN_004f8940
    FUN_00501ab0_caller["FUN_00501ab0"]
    FUN_00501ab0_caller --> FUN_004f8940
    FUN_006c21b0_callee["FUN_006c21b0"]
    FUN_004f8940 -->|"call"| FUN_006c21b0_callee
    FUN_004f8650_callee["FUN_004f8650"]
    FUN_004f8940 -->|"call"| FUN_004f8650_callee
    FUN_006c21b0_callee["FUN_006c21b0"]
    FUN_004f8940 -->|"call"| FUN_006c21b0_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004f8940 -->|"call"| FUN_004d9e50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501e10` | `—` | `0x501e10` |
| `FUN_00501ab0` | `—` | `0x501ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c21b0` | `—` | `0x6c21b0` | `0x4f898d` | No | No |  |
| `FUN_004f8650` | `—` | `0x4f8650` | `0x4f89d9` | No | No |  |
| `FUN_006c21b0` | `—` | `0x6c21b0` | `0x4f89fd` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4f8ab8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50201a` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5021a2` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501b3a` | FUN_00501ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
