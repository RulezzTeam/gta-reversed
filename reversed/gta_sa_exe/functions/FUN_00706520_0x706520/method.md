# Function: `FUN_00706520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x706520` |
| **Signature** | `undefined FUN_00706520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x706520\n0x70652f"]
    BB1["Block 1\n0x706535\n0x70653d"]
    BB2["Block 2\n0x706543\n0x706546"]
    BB3["Block 3\n0x7065f0\n0x7065f2"]
    BB4["Block 4\n0x7065f7\n0x7065fb"]
    BB5["Block 5\n0x70654c\n0x70654e"]
    BB6["Block 6\n0x70657d\n0x706581"]
    BB7["Block 7\n0x706583\n0x706589"]
    BB8["Block 8\n0x70658c\n0x7065c3"]
    BB9["Block 9\n0x706550\n0x706551"]
    BB10["Block 10\n0x706553\n0x70657b"]
    BB11["Block 11\n0x7065c6\n0x7065ed"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x706520 | 0x70652f | 0 | 2 |
| 1 | 0x706535 | 0x70653d | 1 | 2 |
| 2 | 0x706543 | 0x706546 | 1 | 2 |
| 3 | 0x7065f0 | 0x7065f2 | 2 | 1 |
| 4 | 0x7065f7 | 0x7065fb | 2 | 0 |
| 5 | 0x70654c | 0x70654e | 1 | 2 |
| 6 | 0x70657d | 0x706581 | 1 | 2 |
| 7 | 0x706583 | 0x706589 | 1 | 1 |
| 8 | 0x70658c | 0x7065c3 | 2 | 1 |
| 9 | 0x706550 | 0x706551 | 1 | 2 |
| 10 | 0x706553 | 0x70657b | 1 | 1 |
| 11 | 0x7065c6 | 0x7065ed | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x734fc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x7491f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x7054c0, 8) |
| call_arg | callee: (ram, 0x705590, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x705990, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00706520["FUN_00706520"]
    FUN_00706970_caller["FUN_00706970"]
    FUN_00706970_caller --> FUN_00706520
    FUN_00734fc0_callee["FUN_00734fc0"]
    FUN_00706520 -->|"call"| FUN_00734fc0_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_00706520 -->|"call"| FUN_007edd90_callee
    FUN_007491f0_callee["FUN_007491f0"]
    FUN_00706520 -->|"call"| FUN_007491f0_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_00706520 -->|"call"| FUN_007edd90_callee
    FUN_007054c0_callee["FUN_007054c0"]
    FUN_00706520 -->|"call"| FUN_007054c0_callee
    FUN_00705590_callee["FUN_00705590"]
    FUN_00706520 -->|"call"| FUN_00705590_callee
    FUN_00705990_callee["FUN_00705990"]
    FUN_00706520 -->|"call"| FUN_00705990_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00706970` | `—` | `0x706970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734fc0` | `—` | `0x734fc0` | `0x70655a` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x706573` | No | No |  |
| `FUN_007491f0` | `—` | `0x7491f0` | `0x706584` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x7065be` | No | No |  |
| `FUN_007054c0` | `—` | `0x7054c0` | `0x7065d8` | No | No |  |
| `FUN_00705590` | `—` | `0x705590` | `0x7065e3` | No | No |  |
| `FUN_00705990` | `—` | `0x705990` | `0x7065f2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x706a42` | FUN_00706970 | — | UNCONDITIONAL_CALL | Yes | Yes |
