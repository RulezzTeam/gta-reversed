# Function: `FUN_007fb810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb810` |
| **Signature** | `undefined FUN_007fb810(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb810\n0x7fb84d"]
    BB1["Block 1\n0x7fb87f\n0x7fb8c1"]
    BB2["Block 2\n0x7fb84f\n0x7fb87d"]
    BB3["Block 3\n0x7fb8c4\n0x7fb8d9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb810 | 0x7fb84d | 0 | 2 |
| 1 | 0x7fb87f | 0x7fb8c1 | 1 | 1 |
| 2 | 0x7fb84f | 0x7fb87d | 1 | 1 |
| 3 | 0x7fb8c4 | 0x7fb8d9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f9f70, 8) |
| call_arg | callee: (ram, 0x7f9fb0, 8) |
| call_arg | callee: (ram, 0x7f9ff0, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fde50, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fa030, 8) |
| call_arg | callee: (ram, 0x7fc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007fb810["FUN_007fb810"]
    FUN_007fbb00_caller["FUN_007fbb00"]
    FUN_007fbb00_caller --> FUN_007fb810
    FUN_007f9f70_callee["FUN_007f9f70"]
    FUN_007fb810 -->|"call"| FUN_007f9f70_callee
    FUN_007f9fb0_callee["FUN_007f9fb0"]
    FUN_007fb810 -->|"call"| FUN_007f9fb0_callee
    FUN_007f9ff0_callee["FUN_007f9ff0"]
    FUN_007fb810 -->|"call"| FUN_007f9ff0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_007fb810 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_007fb810 -->|"call"| FUN_007fc2d0_callee
    FUN_007fde50_callee["FUN_007fde50"]
    FUN_007fb810 -->|"call"| FUN_007fde50_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_007fb810 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_007fb810 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_007fb810 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_007fb810 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_007fb810 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_007fb810 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_007fb810 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_007fb810 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_007fb810 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_007fb810 -->|"call"| FUN_007fc340_callee
    FUN_007fa030_callee["FUN_007fa030"]
    FUN_007fb810 -->|"call"| FUN_007fa030_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007fbb00` | `—` | `0x7fbb00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f9f70` | `—` | `0x7f9f70` | `0x7fb816` | No | No |  |
| `FUN_007f9fb0` | `—` | `0x7f9fb0` | `0x7fb81d` | No | No |  |
| `FUN_007f9ff0` | `—` | `0x7f9ff0` | `0x7fb824` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fb830` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fb83c` | No | No |  |
| `FUN_007fde50` | `—` | `0x7fde50` | `0x7fb843` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x7fb854` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x7fb85f` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x7fb86a` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x7fb875` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x7fb885` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x7fb890` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x7fb89b` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x7fb8a6` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x7fb8b1` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x7fb8bc` | No | No |  |
| `FUN_007fa030` | `—` | `0x7fa030` | `0x7fb8d1` | No | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x7fb8d9` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fbcc6` | FUN_007fbb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fbf3d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fc170` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb7c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fbab0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc980f4` | — | FUN_007fb810 | — | READ | Yes | Yes |
