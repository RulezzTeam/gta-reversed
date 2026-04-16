# Function: `FUN_005d0110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d0110` |
| **Signature** | `undefined FUN_005d0110(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5d0110\n0x5d011d"]
    BB1["Block 1\n0x5d011f\n0x5d0124"]
    BB2["Block 2\n0x5d0126\n0x5d012b"]
    BB3["Block 3\n0x5d0159\n0x5d015e"]
    BB4["Block 4\n0x5d0160\n0x5d0167"]
    BB5["Block 5\n0x5d0169\n0x5d016e"]
    BB6["Block 6\n0x5d0170\n0x5d0184"]
    BB7["Block 7\n0x5d012d\n0x5d0133"]
    BB8["Block 8\n0x5d0135\n0x5d0143"]
    BB9["Block 9\n0x5d0146\n0x5d0157"]
    BB10["Block 10\n0x5d0189\n0x5d0194"]
    BB11["Block 11\n0x5d0194\n0x5d0194"]
    BB12["Block 12\n0x5d01b3\n0x5d01c6"]
    BB13["Block 13\n0x5d0196\n0x5d01a4"]
    BB14["Block 14\n0x5d01c7\n0x5d01ca"]
    BB15["Block 15\n0x5d01a6\n0x5d01b1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d0110 | 0x5d011d | 0 | 2 |
| 1 | 0x5d011f | 0x5d0124 | 1 | 2 |
| 2 | 0x5d0126 | 0x5d012b | 2 | 2 |
| 3 | 0x5d0159 | 0x5d015e | 2 | 2 |
| 4 | 0x5d0160 | 0x5d0167 | 1 | 1 |
| 5 | 0x5d0169 | 0x5d016e | 1 | 2 |
| 6 | 0x5d0170 | 0x5d0184 | 1 | 1 |
| 7 | 0x5d012d | 0x5d0133 | 1 | 2 |
| 8 | 0x5d0135 | 0x5d0143 | 1 | 1 |
| 9 | 0x5d0146 | 0x5d0157 | 2 | 1 |
| 10 | 0x5d0189 | 0x5d0194 | 4 | 1 |
| 11 | 0x5d0194 | 0x5d0194 | 2 | 2 |
| 12 | 0x5d01b3 | 0x5d01c6 | 1 | 0 |
| 13 | 0x5d0196 | 0x5d01a4 | 1 | 2 |
| 14 | 0x5d01c7 | 0x5d01ca | 1 | 0 |
| 15 | 0x5d01a6 | 0x5d01b1 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5c6b50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d0110["FUN_005d0110"]
    FUN_005d0684_caller["FUN_005d0684"]
    FUN_005d0684_caller --> FUN_005d0110
    None_callee[""]
    FUN_005d0110 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005d0110 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005d0110 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005d0110 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005d0110 --->|"indirect"| None_callee
    FUN_005c6b50_callee["FUN_005c6b50"]
    FUN_005d0110 -->|"call"| FUN_005c6b50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d0684` | `—` | `0x5d0684` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5d0141` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5d014d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5d0184` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5d019d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5d01b7` | Yes | No |  |
| `FUN_005c6b50` | `—` | `0x5c6b50` | `0x5d01bb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d0717` | FUN_005d0684 | — | UNCONDITIONAL_CALL | Yes | Yes |
