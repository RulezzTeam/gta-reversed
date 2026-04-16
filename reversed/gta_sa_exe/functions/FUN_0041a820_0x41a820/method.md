# Function: `FUN_0041a820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41a820` |
| **Signature** | `undefined FUN_0041a820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x41a820\n0x41a834"]
    BB1["Block 1\n0x41a836\n0x41a836"]
    BB2["Block 2\n0x41a83b\n0x41a84c"]
    BB3["Block 3\n0x41a84e\n0x41a84e"]
    BB4["Block 4\n0x41a853\n0x41a878"]
    BB5["Block 5\n0x41a87a\n0x41a883"]
    BB6["Block 6\n0x41a885\n0x41a885"]
    BB7["Block 7\n0x41a88c\n0x41a88c"]
    BB8["Block 8\n0x41a8a0\n0x41a8ad"]
    BB9["Block 9\n0x41a8b3\n0x41a8bd"]
    BB10["Block 10\n0x41a8bf\n0x41a8c8"]
    BB11["Block 11\n0x41a8ce\n0x41a8d4"]
    BB12["Block 12\n0x41a8da\n0x41a951"]
    BB13["Block 13\n0x41a953\n0x41a968"]
    BB14["Block 14\n0x41a96a\n0x41a96a"]
    BB15["Block 15\n0x41a96c\n0x41a971"]
    BB16["Block 16\n0x41a979\n0x41a980"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41a820 | 0x41a834 | 0 | 2 |
| 1 | 0x41a836 | 0x41a836 | 1 | 1 |
| 2 | 0x41a83b | 0x41a84c | 2 | 2 |
| 3 | 0x41a84e | 0x41a84e | 1 | 1 |
| 4 | 0x41a853 | 0x41a878 | 2 | 2 |
| 5 | 0x41a87a | 0x41a883 | 1 | 2 |
| 6 | 0x41a885 | 0x41a885 | 2 | 1 |
| 7 | 0x41a88c | 0x41a88c | 3 | 2 |
| 8 | 0x41a8a0 | 0x41a8ad | 1 | 2 |
| 9 | 0x41a8b3 | 0x41a8bd | 1 | 2 |
| 10 | 0x41a8bf | 0x41a8c8 | 1 | 2 |
| 11 | 0x41a8ce | 0x41a8d4 | 2 | 2 |
| 12 | 0x41a8da | 0x41a951 | 1 | 2 |
| 13 | 0x41a953 | 0x41a968 | 1 | 2 |
| 14 | 0x41a96a | 0x41a96a | 1 | 1 |
| 15 | 0x41a96c | 0x41a971 | 6 | 1 |
| 16 | 0x41a979 | 0x41a980 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `cVar4` | local | 2 |
| `fStack_10` | local | 9 |
| `fStack_14` | local | 9 |
| `fStack_8` | local | 9 |
| `fStack_c` | local | 9 |
| `iVar5` | local | 2 |
| `param_1` | param | 4 |
| `param_2` | param | 4 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `piVar1` | local | 3 |
| `uVar10` | local | 2 |
| `uVar2` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 4 |
| `uVar8` | local | 2 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | uint |
| parameter | param_4 | float * |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x532d40, 8) |
| call_arg | callee: (ram, 0x534250, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x419f00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0041a820["FUN_0041a820"]
    FUN_0041ac40_caller["FUN_0041ac40"]
    FUN_0041ac40_caller --> FUN_0041a820
    FUN_006cd090_caller["FUN_006cd090"]
    FUN_006cd090_caller --> FUN_0041a820
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0041a820 -->|"call"| FUN_0056e0d0_callee
    FUN_00532d40_callee["FUN_00532d40"]
    FUN_0041a820 -->|"call"| FUN_00532d40_callee
    FUN_00534250_callee["FUN_00534250"]
    FUN_0041a820 -->|"call"| FUN_00534250_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0041a820 -->|"call"| FUN_0040fd10_callee
    FUN_00419f00_callee["FUN_00419f00"]
    FUN_0041a820 -->|"call"| FUN_00419f00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041ac40` | `—` | `0x41ac40` |
| `FUN_006cd090` | `—` | `0x6cd090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x41a86e` | No | No |  |
| `FUN_00532d40` | `—` | `0x532d40` | `0x41a8c1` | No | No |  |
| `FUN_00534250` | `—` | `0x534250` | `0x41a8ff` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x41a90e` | No | No |  |
| `FUN_00419f00` | `—` | `0x419f00` | `0x41a95e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41af4d` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd2b8` | FUN_006cd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
