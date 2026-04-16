# Function: `FUN_00810ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x810ca0` |
| **Signature** | `undefined FUN_00810ca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x810ca0\n0x810cb0"]
    BB1["Block 1\n0x810cb2\n0x810cbb"]
    BB2["Block 2\n0x810cec\n0x810cef"]
    BB3["Block 3\n0x810cda\n0x810cda"]
    BB4["Block 4\n0x810cd6\n0x810cd8"]
    BB5["Block 5\n0x810cc2\n0x810cc6"]
    BB6["Block 6\n0x810cc8\n0x810cce"]
    BB7["Block 7\n0x810cd1\n0x810cd4"]
    BB8["Block 8\n0x810cdd\n0x810cdf"]
    BB9["Block 9\n0x810ce1\n0x810cea"]
    BB10["Block 10\n0x810cf1\n0x810cf5"]
    BB11["Block 11\n0x810cf7\n0x810cfe"]
    BB12["Block 12\n0x810d00\n0x810d00"]
    BB13["Block 13\n0x810d00\n0x810d00"]
    BB14["Block 14\n0x810d02\n0x810d08"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"switch case"| BB5
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB10
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB2 -->|"fallthrough"| BB10
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x810ca0 | 0x810cb0 | 0 | 1 |
| 1 | 0x810cb2 | 0x810cbb | 2 | 5 |
| 2 | 0x810cec | 0x810cef | 1 | 1 |
| 3 | 0x810cda | 0x810cda | 1 | 1 |
| 4 | 0x810cd6 | 0x810cd8 | 1 | 1 |
| 5 | 0x810cc2 | 0x810cc6 | 1 | 2 |
| 6 | 0x810cc8 | 0x810cce | 1 | 1 |
| 7 | 0x810cd1 | 0x810cd4 | 2 | 1 |
| 8 | 0x810cdd | 0x810cdf | 3 | 2 |
| 9 | 0x810ce1 | 0x810cea | 1 | 1 |
| 10 | 0x810cf1 | 0x810cf5 | 4 | 2 |
| 11 | 0x810cf7 | 0x810cfe | 1 | 1 |
| 12 | 0x810d00 | 0x810d00 | 2 | 2 |
| 13 | 0x810d00 | 0x810d00 | 1 | 1 |
| 14 | 0x810d02 | 0x810d08 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 6 |
| `param_1` | param | 1 |
| `piVar3` | local | 3 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3820, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00810ca0["FUN_00810ca0"]
    FUN_00811c80_caller["FUN_00811c80"]
    FUN_00811c80_caller --> FUN_00810ca0
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_00810ca0 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_00810ca0 -->|"call"| FUN_007f3820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00811c80` | `—` | `0x811c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x810cc9` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x810ce2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x811cdf` | FUN_00811c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810c73` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
