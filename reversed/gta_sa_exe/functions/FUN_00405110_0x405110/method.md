# Function: `FUN_00405110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405110` |
| **Signature** | `undefined FUN_00405110(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x405110\n0x40511e"]
    BB1["Block 1\n0x405120\n0x405128"]
    BB2["Block 2\n0x405130\n0x405137"]
    BB3["Block 3\n0x405139\n0x40513d"]
    BB4["Block 4\n0x40513f\n0x405145"]
    BB5["Block 5\n0x405147\n0x405159"]
    BB6["Block 6\n0x40515c\n0x405165"]
    BB7["Block 7\n0x405169\n0x40516a"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405110 | 0x40511e | 0 | 2 |
| 1 | 0x405120 | 0x405128 | 1 | 1 |
| 2 | 0x405130 | 0x405137 | 2 | 2 |
| 3 | 0x405139 | 0x40513d | 1 | 2 |
| 4 | 0x40513f | 0x405145 | 1 | 2 |
| 5 | 0x405147 | 0x405159 | 1 | 1 |
| 6 | 0x40515c | 0x405165 | 4 | 2 |
| 7 | 0x405169 | 0x40516a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `piVar1` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00405110["FUN_00405110"]
    FUN_005b8700_caller["FUN_005b8700"]
    FUN_005b8700_caller --> FUN_00405110
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_00405110 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8700` | `—` | `0x5b8700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40514e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b8a85` | FUN_005b8700 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e3fb0` | — | FUN_00405110 | — | READ | Yes | Yes |
