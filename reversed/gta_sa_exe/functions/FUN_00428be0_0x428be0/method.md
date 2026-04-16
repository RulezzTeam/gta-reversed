# Function: `FUN_00428be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x428be0` |
| **Signature** | `undefined FUN_00428be0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x428be0\n0x428c10"]
    BB1["Block 1\n0x428c2a\n0x428c2c"]
    BB2["Block 2\n0x428c12\n0x428c28"]
    BB3["Block 3\n0x428c34\n0x428c3b"]
    BB4["Block 4\n0x428cda\n0x428cdd"]
    BB5["Block 5\n0x428c41\n0x428c44"]
    BB6["Block 6\n0x428c47\n0x428c88"]
    BB7["Block 7\n0x428c90\n0x428ca1"]
    BB8["Block 8\n0x428ca3\n0x428cae"]
    BB9["Block 9\n0x428cb0\n0x428cc1"]
    BB10["Block 10\n0x428cc3\n0x428cce"]
    BB11["Block 11\n0x428ce2\n0x428ced"]
    BB12["Block 12\n0x428cef\n0x428cf1"]
    BB13["Block 13\n0x428cd0\n0x428cd8"]
    BB14["Block 14\n0x428cf7\n0x428d4b"]
    BB15["Block 15\n0x428d4d\n0x428d62"]
    BB16["Block 16\n0x428d64\n0x428d64"]
    BB17["Block 17\n0x428d6a\n0x428d83"]
    BB18["Block 18\n0x428d84\n0x428d93"]
    BB19["Block 19\n0x428da1\n0x428db9"]
    BB20["Block 20\n0x428d95\n0x428d9f"]
    BB21["Block 21\n0x428dbb\n0x428dd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x428be0 | 0x428c10 | 0 | 2 |
| 1 | 0x428c2a | 0x428c2c | 1 | 1 |
| 2 | 0x428c12 | 0x428c28 | 1 | 1 |
| 3 | 0x428c34 | 0x428c3b | 2 | 2 |
| 4 | 0x428cda | 0x428cdd | 1 | 1 |
| 5 | 0x428c41 | 0x428c44 | 1 | 1 |
| 6 | 0x428c47 | 0x428c88 | 2 | 2 |
| 7 | 0x428c90 | 0x428ca1 | 2 | 2 |
| 8 | 0x428ca3 | 0x428cae | 2 | 2 |
| 9 | 0x428cb0 | 0x428cc1 | 2 | 2 |
| 10 | 0x428cc3 | 0x428cce | 2 | 2 |
| 11 | 0x428ce2 | 0x428ced | 1 | 2 |
| 12 | 0x428cef | 0x428cf1 | 1 | 1 |
| 13 | 0x428cd0 | 0x428cd8 | 1 | 1 |
| 14 | 0x428cf7 | 0x428d4b | 3 | 2 |
| 15 | 0x428d4d | 0x428d62 | 1 | 2 |
| 16 | 0x428d64 | 0x428d64 | 1 | 1 |
| 17 | 0x428d6a | 0x428d83 | 2 | 0 |
| 18 | 0x428d84 | 0x428d93 | 1 | 2 |
| 19 | 0x428da1 | 0x428db9 | 1 | 1 |
| 20 | 0x428d95 | 0x428d9f | 1 | 1 |
| 21 | 0x428dbb | 0x428dd0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 4 |
| `fVar2` | local | 4 |
| `fVar6` | local | 1 |
| `fVar7` | local | 11 |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar5` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined4 * |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_4 | float * |
| parameter | param_5 | float * |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00428be0["FUN_00428be0"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_00428be0
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00428be0 -->|"call"| FUN_0053cc70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00428be0 -->|"call"| FUN_0053cc70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x428c5e` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x428c71` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4375a2` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
