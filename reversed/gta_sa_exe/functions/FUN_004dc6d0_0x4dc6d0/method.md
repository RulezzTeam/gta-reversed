# Function: `FUN_004dc6d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dc6d0` |
| **Signature** | `undefined FUN_004dc6d0(void)` |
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
    BB0["Block 0\n0x4dc6d0\n0x4dc710"]
    BB1["Block 1\n0x4dc725\n0x4dc758"]
    BB2["Block 2\n0x4dc75a\n0x4dc75d"]
    BB3["Block 3\n0x4dc75f\n0x4dc762"]
    BB4["Block 4\n0x4dc764\n0x4dc771"]
    BB5["Block 5\n0x4dc773\n0x4dc781"]
    BB6["Block 6\n0x4dc783\n0x4dc791"]
    BB7["Block 7\n0x4dc79d\n0x4dc7c1"]
    BB8["Block 8\n0x4dc793\n0x4dc79b"]
    BB9["Block 9\n0x4dc7c3\n0x4dc821"]
    BB10["Block 10\n0x4dc712\n0x4dc720"]
    BB11["Block 11\n0x4dc826\n0x4dc852"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dc6d0 | 0x4dc710 | 0 | 2 |
| 1 | 0x4dc725 | 0x4dc758 | 1 | 2 |
| 2 | 0x4dc75a | 0x4dc75d | 1 | 2 |
| 3 | 0x4dc75f | 0x4dc762 | 1 | 2 |
| 4 | 0x4dc764 | 0x4dc771 | 3 | 2 |
| 5 | 0x4dc773 | 0x4dc781 | 1 | 2 |
| 6 | 0x4dc783 | 0x4dc791 | 1 | 2 |
| 7 | 0x4dc79d | 0x4dc7c1 | 2 | 1 |
| 8 | 0x4dc793 | 0x4dc79b | 3 | 1 |
| 9 | 0x4dc7c3 | 0x4dc821 | 2 | 1 |
| 10 | 0x4dc712 | 0x4dc720 | 1 | 1 |
| 11 | 0x4dc826 | 0x4dc852 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fVar2` | local | 3 |
| `fVar3` | local | 3 |
| `fVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 8 |
| `pvStack_14` | local | 8 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 8 |
| `uStack_78` | local | 8 |
| `uVar4` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float * |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dc6d0["FUN_004dc6d0"]
    FUN_004dc860_caller["FUN_004dc860"]
    FUN_004dc860_caller --> FUN_004dc6d0
    FUN_004dc9f0_caller["FUN_004dc9f0"]
    FUN_004dc9f0_caller --> FUN_004dc6d0
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004dc6d0 -->|"call"| FUN_004d88c0_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004dc6d0 -->|"call"| FUN_004d88a0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004dc6d0 -->|"call"| FUN_004efe50_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004dc6d0 -->|"call"| FUN_004ef2b0_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004dc6d0 -->|"call"| FUN_004efb10_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004dc6d0 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dc860` | `—` | `0x4dc860` |
| `FUN_004dc9f0` | `—` | `0x4dc9f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4dc709` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4dc71b` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dc7fe` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4dc80e` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dc821` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4dc835` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4dc8cd` | FUN_004dc860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc972` | FUN_004dc860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc9cd` | FUN_004dc860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc961` | FUN_004dc860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcae4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcb60` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dca4c` | FUN_004dc9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
