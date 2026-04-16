# Function: `FUN_00616650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x616650` |
| **Signature** | `undefined FUN_00616650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x616650\n0x61665d"]
    BB1["Block 1\n0x61667c\n0x61667c"]
    BB2["Block 2\n0x616670\n0x61667a"]
    BB3["Block 3\n0x616664\n0x61666e"]
    BB4["Block 4\n0x616686\n0x61668d"]
    BB5["Block 5\n0x616693\n0x6166a4"]
    BB6["Block 6\n0x6166b9\n0x61673b"]
    BB7["Block 7\n0x616741\n0x616747"]
    BB8["Block 8\n0x61674d\n0x6167a5"]
    BB9["Block 9\n0x6167ab\n0x61683c"]
    BB10["Block 10\n0x6166a6\n0x6166ad"]
    BB11["Block 11\n0x6166b3\n0x6166b4"]
    BB12["Block 12\n0x61683f\n0x616840"]
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB4
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x616650 | 0x61665d | 0 | 4 |
| 1 | 0x61667c | 0x61667c | 1 | 1 |
| 2 | 0x616670 | 0x61667a | 1 | 1 |
| 3 | 0x616664 | 0x61666e | 1 | 1 |
| 4 | 0x616686 | 0x61668d | 4 | 2 |
| 5 | 0x616693 | 0x6166a4 | 1 | 2 |
| 6 | 0x6166b9 | 0x61673b | 1 | 2 |
| 7 | 0x616741 | 0x616747 | 1 | 2 |
| 8 | 0x61674d | 0x6167a5 | 1 | 2 |
| 9 | 0x6167ab | 0x61683c | 1 | 1 |
| 10 | 0x6166a6 | 0x6166ad | 1 | 2 |
| 11 | 0x6166b3 | 0x6166b4 | 1 | 0 |
| 12 | 0x61683f | 0x616840 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fVar3` | local | 8 |
| `param_1` | param | 1 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x616190, 8) |
| call_arg | callee: (ram, 0x616300, 8) |
| call_arg | callee: (ram, 0x615c90, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x6116c0, 8) |
| call_arg | callee: (ram, 0x6116c0, 8) |
| call_arg | callee: (ram, 0x6116c0, 8) |
| call_arg | callee: (ram, 0x6116c0, 8) |
| call_arg | callee: (ram, 0x614720, 8) |
| call_arg | callee: (ram, 0x56e250, 8) |
| call_arg | callee: (ram, 0x6116c0, 8) |
| call_arg | callee: (ram, 0x6116c0, 8) |
| call_arg | callee: (ram, 0x6116c0, 8) |
| call_arg | callee: (ram, 0x6116c0, 8) |
| call_arg | callee: (ram, 0x615970, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00616650["FUN_00616650"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00616650
    FUN_00616190_callee["FUN_00616190"]
    FUN_00616650 -->|"call"| FUN_00616190_callee
    FUN_00616300_callee["FUN_00616300"]
    FUN_00616650 -->|"call"| FUN_00616300_callee
    FUN_00615c90_callee["FUN_00615c90"]
    FUN_00616650 -->|"call"| FUN_00615c90_callee
    FUN_006116c0_callee["FUN_006116c0"]
    FUN_00616650 -->|"call"| FUN_006116c0_callee
    FUN_006116c0_callee["FUN_006116c0"]
    FUN_00616650 -->|"call"| FUN_006116c0_callee
    FUN_006116c0_callee["FUN_006116c0"]
    FUN_00616650 -->|"call"| FUN_006116c0_callee
    FUN_006116c0_callee["FUN_006116c0"]
    FUN_00616650 -->|"call"| FUN_006116c0_callee
    FUN_00614720_callee["FUN_00614720"]
    FUN_00616650 -->|"call"| FUN_00614720_callee
    FUN_0056e250_callee["FUN_0056e250"]
    FUN_00616650 -->|"call"| FUN_0056e250_callee
    FUN_006116c0_callee["FUN_006116c0"]
    FUN_00616650 -->|"call"| FUN_006116c0_callee
    FUN_006116c0_callee["FUN_006116c0"]
    FUN_00616650 -->|"call"| FUN_006116c0_callee
    FUN_006116c0_callee["FUN_006116c0"]
    FUN_00616650 -->|"call"| FUN_006116c0_callee
    FUN_006116c0_callee["FUN_006116c0"]
    FUN_00616650 -->|"call"| FUN_006116c0_callee
    FUN_00615970_callee["FUN_00615970"]
    FUN_00616650 -->|"call"| FUN_00615970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00616190` | `—` | `0x616190` | `0x616693` | No | No |  |
| `FUN_00616300` | `—` | `0x616300` | `0x616698` | No | No |  |
| `FUN_00615c90` | `—` | `0x615c90` | `0x6166b4` | No | No |  |
| `FUN_006116c0` | `—` | `0x6116c0` | `0x61674d` | No | No |  |
| `FUN_006116c0` | `—` | `0x6116c0` | `0x61675c` | No | No |  |
| `FUN_006116c0` | `—` | `0x6116c0` | `0x616771` | No | No |  |
| `FUN_006116c0` | `—` | `0x6116c0` | `0x616786` | No | No |  |
| `FUN_00614720` | `—` | `0x614720` | `0x61679b` | No | No |  |
| `FUN_0056e250` | `—` | `0x56e250` | `0x6167b3` | No | No |  |
| `FUN_006116c0` | `—` | `0x6116c0` | `0x6167d4` | No | No |  |
| `FUN_006116c0` | `—` | `0x6116c0` | `0x6167e3` | No | No |  |
| `FUN_006116c0` | `—` | `0x6116c0` | `0x6167f8` | No | No |  |
| `FUN_006116c0` | `—` | `0x6116c0` | `0x61680d` | No | No |  |
| `FUN_00615970` | `—` | `0x615970` | `0x616837` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c030` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c054` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc81314` | — | FUN_00616650 | — | READ | Yes | Yes |
