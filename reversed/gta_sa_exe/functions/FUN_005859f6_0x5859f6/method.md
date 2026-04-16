# Function: `FUN_005859f6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5859f6` |
| **Signature** | `undefined FUN_005859f6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5859f6\n0x5859f8"]
    BB1["Block 1\n0x5859fe\n0x585a0c"]
    BB2["Block 2\n0x585a0e\n0x585a28"]
    BB3["Block 3\n0x585a49\n0x585a49"]
    BB4["Block 4\n0x585a40\n0x585a43"]
    BB5["Block 5\n0x585a45\n0x585a47"]
    BB6["Block 6\n0x585a2f\n0x585a3e"]
    BB7["Block 7\n0x585a4b\n0x585a5c"]
    BB8["Block 8\n0x585a60\n0x585a63"]
    BB9["Block 9\n0x585a65\n0x585a65"]
    BB10["Block 10\n0x585a67\n0x585a6b"]
    BB11["Block 11\n0x585a6d\n0x585a70"]
    BB12["Block 12\n0x585a76\n0x585a95"]
    BB13["Block 13\n0x585a97\n0x585b09"]
    BB14["Block 14\n0x585b0e\n0x585b0f"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5859f6 | 0x5859f8 | 0 | 2 |
| 1 | 0x5859fe | 0x585a0c | 1 | 2 |
| 2 | 0x585a0e | 0x585a28 | 1 | 4 |
| 3 | 0x585a49 | 0x585a49 | 1 | 1 |
| 4 | 0x585a40 | 0x585a43 | 1 | 1 |
| 5 | 0x585a45 | 0x585a47 | 1 | 1 |
| 6 | 0x585a2f | 0x585a3e | 1 | 1 |
| 7 | 0x585a4b | 0x585a5c | 5 | 1 |
| 8 | 0x585a60 | 0x585a63 | 2 | 2 |
| 9 | 0x585a65 | 0x585a65 | 1 | 1 |
| 10 | 0x585a67 | 0x585a6b | 2 | 2 |
| 11 | 0x585a6d | 0x585a70 | 1 | 2 |
| 12 | 0x585a76 | 0x585a95 | 1 | 2 |
| 13 | 0x585a97 | 0x585b09 | 1 | 1 |
| 14 | 0x585b0e | 0x585b0f | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `bVar5` | local | 6 |
| `iVar6` | local | 4 |
| `in_AL` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `psVar2` | local | 3 |
| `puVar3` | local | 1 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x584770, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005859f6["FUN_005859f6"]
    thunk_FUN_005859f6_caller["thunk_FUN_005859f6"]
    thunk_FUN_005859f6_caller --> FUN_005859f6
    FUN_00584770_callee["FUN_00584770"]
    FUN_005859f6 -->|"call"| FUN_00584770_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_005859f6 -->|"call"| FUN_007170c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_005859f6` | `—` | `0x401b31` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00584770` | `—` | `0x584770` | `0x585ac1` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x585ae2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401b36` | thunk_FUN_005859f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
