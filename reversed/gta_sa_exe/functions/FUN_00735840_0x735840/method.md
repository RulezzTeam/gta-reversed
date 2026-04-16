# Function: `FUN_00735840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x735840` |
| **Signature** | `undefined FUN_00735840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x735840\n0x735850"]
    BB1["Block 1\n0x735852\n0x735856"]
    BB2["Block 2\n0x73585c\n0x735865"]
    BB3["Block 3\n0x73586d\n0x735873"]
    BB4["Block 4\n0x735877\n0x735888"]
    BB5["Block 5\n0x73588a\n0x73588a"]
    BB6["Block 6\n0x73588f\n0x735896"]
    BB7["Block 7\n0x73589f\n0x7358a8"]
    BB8["Block 8\n0x7358aa\n0x7358aa"]
    BB9["Block 9\n0x7358af\n0x7358bb"]
    BB10["Block 10\n0x7358bd\n0x7358c1"]
    BB11["Block 11\n0x7358c8\n0x7358d4"]
    BB12["Block 12\n0x7358d6\n0x7358db"]
    BB13["Block 13\n0x7358e2\n0x7358ee"]
    BB14["Block 14\n0x7358f0\n0x7358f5"]
    BB15["Block 15\n0x7358fc\n0x735908"]
    BB16["Block 16\n0x73590a\n0x73590e"]
    BB17["Block 17\n0x735915\n0x73591d"]
    BB18["Block 18\n0x735921\n0x735921"]
    BB19["Block 19\n0x735923\n0x73592f"]
    BB20["Block 20\n0x735931\n0x735935"]
    BB21["Block 21\n0x73593c\n0x73593f"]
    BB22["Block 22\n0x735943\n0x735945"]
    BB23["Block 23\n0x73594b\n0x7359d1"]
    BB24["Block 24\n0x7359d3\n0x7359d3"]
    BB25["Block 25\n0x7359d9\n0x7359de"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB9
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB18
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x735840 | 0x735850 | 0 | 2 |
| 1 | 0x735852 | 0x735856 | 1 | 1 |
| 2 | 0x73585c | 0x735865 | 2 | 2 |
| 3 | 0x73586d | 0x735873 | 1 | 1 |
| 4 | 0x735877 | 0x735888 | 2 | 2 |
| 5 | 0x73588a | 0x73588a | 1 | 1 |
| 6 | 0x73588f | 0x735896 | 2 | 2 |
| 7 | 0x73589f | 0x7358a8 | 1 | 2 |
| 8 | 0x7358aa | 0x7358aa | 1 | 1 |
| 9 | 0x7358af | 0x7358bb | 2 | 2 |
| 10 | 0x7358bd | 0x7358c1 | 1 | 1 |
| 11 | 0x7358c8 | 0x7358d4 | 2 | 2 |
| 12 | 0x7358d6 | 0x7358db | 1 | 1 |
| 13 | 0x7358e2 | 0x7358ee | 2 | 2 |
| 14 | 0x7358f0 | 0x7358f5 | 1 | 1 |
| 15 | 0x7358fc | 0x735908 | 2 | 2 |
| 16 | 0x73590a | 0x73590e | 1 | 1 |
| 17 | 0x735915 | 0x73591d | 2 | 2 |
| 18 | 0x735921 | 0x735921 | 3 | 2 |
| 19 | 0x735923 | 0x73592f | 1 | 2 |
| 20 | 0x735931 | 0x735935 | 1 | 1 |
| 21 | 0x73593c | 0x73593f | 2 | 1 |
| 22 | 0x735943 | 0x735945 | 2 | 2 |
| 23 | 0x73594b | 0x7359d1 | 1 | 2 |
| 24 | 0x7359d3 | 0x7359d3 | 1 | 1 |
| 25 | 0x7359d9 | 0x7359de | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 4 |
| `fStack_14` | local | 5 |
| `fStack_8` | local | 4 |
| `fStack_c` | local | 4 |
| `fVar1` | local | 14 |
| `iVar2` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `uVar3` | local | 5 |
| `uVar4` | local | 6 |
| `uVar5` | local | 3 |
| `uVar6` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_5 | float |
| parameter | param_6 | float |
| parameter | param_7 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x751a90, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f18a0, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00735840["FUN_00735840"]
    FUN_006ffbb0_caller["FUN_006ffbb0"]
    FUN_006ffbb0_caller --> FUN_00735840
    FUN_00751a90_callee["FUN_00751a90"]
    FUN_00735840 -->|"call"| FUN_00751a90_callee
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_00735840 -->|"call"| FUN_007f18a0_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_00735840 -->|"call"| FUN_007f0910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ffbb0` | `—` | `0x6ffbb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00751a90` | `—` | `0x751a90` | `0x735971` | No | No |  |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x73599f` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x7359a5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ffe43` | FUN_006ffbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
