# Function: `FUN_004bc4b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bc4b0` |
| **Signature** | `undefined FUN_004bc4b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4bc4b0\n0x4bc4c2"]
    BB1["Block 1\n0x4bc4c4\n0x4bc4cf"]
    BB2["Block 2\n0x4bc515\n0x4bc51a"]
    BB3["Block 3\n0x4bc51c\n0x4bc523"]
    BB4["Block 4\n0x4bc52a\n0x4bc52f"]
    BB5["Block 5\n0x4bc531\n0x4bc535"]
    BB6["Block 6\n0x4bc537\n0x4bc53e"]
    BB7["Block 7\n0x4bc541\n0x4bc543"]
    BB8["Block 8\n0x4bc4d1\n0x4bc4d6"]
    BB9["Block 9\n0x4bc4d8\n0x4bc4dc"]
    BB10["Block 10\n0x4bc4de\n0x4bc4ed"]
    BB11["Block 11\n0x4bc4ef\n0x4bc4f3"]
    BB12["Block 12\n0x4bc4f5\n0x4bc501"]
    BB13["Block 13\n0x4bc503\n0x4bc507"]
    BB14["Block 14\n0x4bc509\n0x4bc512"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bc4b0 | 0x4bc4c2 | 0 | 2 |
| 1 | 0x4bc4c4 | 0x4bc4cf | 1 | 2 |
| 2 | 0x4bc515 | 0x4bc51a | 1 | 2 |
| 3 | 0x4bc51c | 0x4bc523 | 1 | 1 |
| 4 | 0x4bc52a | 0x4bc52f | 2 | 2 |
| 5 | 0x4bc531 | 0x4bc535 | 1 | 1 |
| 6 | 0x4bc537 | 0x4bc53e | 2 | 1 |
| 7 | 0x4bc541 | 0x4bc543 | 2 | 0 |
| 8 | 0x4bc4d1 | 0x4bc4d6 | 1 | 2 |
| 9 | 0x4bc4d8 | 0x4bc4dc | 1 | 1 |
| 10 | 0x4bc4de | 0x4bc4ed | 2 | 2 |
| 11 | 0x4bc4ef | 0x4bc4f3 | 1 | 1 |
| 12 | 0x4bc4f5 | 0x4bc501 | 2 | 2 |
| 13 | 0x4bc503 | 0x4bc507 | 1 | 1 |
| 14 | 0x4bc509 | 0x4bc512 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4bc370, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4b8bf0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004bc4b0["FUN_004bc4b0"]
    FUN_004c3f10_caller["FUN_004c3f10"]
    FUN_004c3f10_caller --> FUN_004bc4b0
    None_callee[""]
    FUN_004bc4b0 --->|"indirect"| None_callee
    FUN_004bc370_callee["FUN_004bc370"]
    FUN_004bc4b0 -->|"call"| FUN_004bc370_callee
    None_callee[""]
    FUN_004bc4b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004bc4b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004bc4b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004bc4b0 --->|"indirect"| None_callee
    FUN_004b8bf0_callee["FUN_004b8bf0"]
    FUN_004bc4b0 -->|"call"| FUN_004b8bf0_callee
    None_callee[""]
    FUN_004bc4b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004bc4b0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3f10` | `—` | `0x4c3f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4bc4bc` | Yes | No |  |
| `FUN_004bc370` | `—` | `0x4bc370` | `0x4bc4c5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4bc4dc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4bc4e2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4bc4f3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4bc507` | Yes | No |  |
| `FUN_004b8bf0` | `—` | `0x4b8bf0` | `0x4bc51e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4bc535` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4bc53b` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c4156` | FUN_004c3f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c418e` | FUN_004c3f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c41cb` | FUN_004c3f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
