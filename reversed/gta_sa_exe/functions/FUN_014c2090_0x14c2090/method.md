# Function: `FUN_014c2090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c2090` |
| **Signature** | `undefined FUN_014c2090(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x14c2090\n0x14c20bb"]
    BB1["Block 1\n0x14c2100\n0x14c2103"]
    BB2["Block 2\n0x14c2105\n0x14c210a"]
    BB3["Block 3\n0x14c2114\n0x14c2116"]
    BB4["Block 4\n0x14c210c\n0x14c2112"]
    BB5["Block 5\n0x14c2117\n0x14c2120"]
    BB6["Block 6\n0x14c2122\n0x14c214e"]
    BB7["Block 7\n0x14c217d\n0x14c218b"]
    BB8["Block 8\n0x14c20bd\n0x14c20c6"]
    BB9["Block 9\n0x14c20cc\n0x14c20f0"]
    BB10["Block 10\n0x14c217d\n0x14c218b"]
    BB11["Block 11\n0x14c215f\n0x14c2164"]
    BB12["Block 12\n0x14c2166\n0x14c2168"]
    BB13["Block 13\n0x14c2169\n0x14c216e"]
    BB14["Block 14\n0x14c216f\n0x14c218b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c2090 | 0x14c20bb | 0 | 2 |
| 1 | 0x14c2100 | 0x14c2103 | 1 | 2 |
| 2 | 0x14c2105 | 0x14c210a | 1 | 2 |
| 3 | 0x14c2114 | 0x14c2116 | 1 | 1 |
| 4 | 0x14c210c | 0x14c2112 | 1 | 1 |
| 5 | 0x14c2117 | 0x14c2120 | 2 | 2 |
| 6 | 0x14c2122 | 0x14c214e | 1 | 2 |
| 7 | 0x14c217d | 0x14c218b | 1 | 0 |
| 8 | 0x14c20bd | 0x14c20c6 | 1 | 2 |
| 9 | 0x14c20cc | 0x14c20f0 | 1 | 2 |
| 10 | 0x14c217d | 0x14c218b | 1 | 0 |
| 11 | 0x14c215f | 0x14c2164 | 3 | 2 |
| 12 | 0x14c2166 | 0x14c2168 | 1 | 1 |
| 13 | 0x14c2169 | 0x14c216e | 2 | 1 |
| 14 | 0x14c216f | 0x14c218b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 3 |
| `pvStack_14` | local | 10 |
| `uStack_10` | local | 10 |
| `uStack_8` | local | 14 |
| `uStack_c` | local | 10 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c1db6, 8) |
| call_arg | callee: (ram, 0x14c31a7, 8) |
| call_arg | callee: (ram, 0x14c20f7, 8) |
| call_arg | callee: (ram, 0x14c1db6, 8) |
| call_arg | callee: (ram, 0x14c3954, 8) |
| call_arg | callee: (ram, 0x14c2156, 8) |
| call_arg | callee: (ram, 0x100060a4, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c2090["FUN_014c2090"]
    __nh_malloc_caller["__nh_malloc"]
    __nh_malloc_caller --> FUN_014c2090
    FUN_014c1db6_callee["FUN_014c1db6"]
    FUN_014c2090 -->|"call"| FUN_014c1db6_callee
    FUN_014c31a7_callee["FUN_014c31a7"]
    FUN_014c2090 -->|"call"| FUN_014c31a7_callee
    FUN_014c20f7_callee["FUN_014c20f7"]
    FUN_014c2090 -->|"call"| FUN_014c20f7_callee
    FUN_014c1db6_callee["FUN_014c1db6"]
    FUN_014c2090 -->|"call"| FUN_014c1db6_callee
    FUN_014c3954_callee["FUN_014c3954"]
    FUN_014c2090 -->|"call"| FUN_014c3954_callee
    FUN_014c2156_callee["FUN_014c2156"]
    FUN_014c2090 -->|"call"| FUN_014c2156_callee
    None_callee[""]
    FUN_014c2090 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__nh_malloc` | `—` | `0x14c2064` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c1db6` | `—` | `0x14c1db6` | `0x14c20ce` | No | No |  |
| `FUN_014c31a7` | `—` | `0x14c31a7` | `0x14c20d9` | No | No |  |
| `FUN_014c20f7` | `—` | `0x14c20f7` | `0x14c20e6` | No | No |  |
| `FUN_014c1db6` | `—` | `0x14c1db6` | `0x14c2124` | No | No |  |
| `FUN_014c3954` | `—` | `0x14c3954` | `0x14c2137` | No | No |  |
| `FUN_014c2156` | `—` | `0x14c2156` | `0x14c2144` | No | No |  |
| `(ram, 0x100060a4, 4)` | `—` | `(ram, 0x100060a4, 4)` | `0x14c2177` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c206f` | __nh_malloc | — | UNCONDITIONAL_CALL | Yes | Yes |
