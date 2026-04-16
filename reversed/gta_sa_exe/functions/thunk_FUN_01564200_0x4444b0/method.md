# Function: `thunk_FUN_01564200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4444b0` |
| **Signature** | `undefined thunk_FUN_01564200(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01564200` @ `0x1564200` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4444b0\n0x156420d"]
    BB1["Block 1\n0x156420f\n0x1564219"]
    BB2["Block 2\n0x156421c\n0x156422c"]
    BB3["Block 3\n0x156422e\n0x1564233"]
    BB4["Block 4\n0x1564235\n0x156423e"]
    BB5["Block 5\n0x1564240\n0x1564249"]
    BB6["Block 6\n0x156424b\n0x156424e"]
    BB7["Block 7\n0x1564250\n0x1564265"]
    BB8["Block 8\n0x1564267\n0x1564267"]
    BB9["Block 9\n0x156426e\n0x1564270"]
    BB10["Block 10\n0x1564274\n0x1564276"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4444b0 | 0x156420d | 0 | 2 |
| 1 | 0x156420f | 0x1564219 | 1 | 1 |
| 2 | 0x156421c | 0x156422c | 2 | 2 |
| 3 | 0x156422e | 0x1564233 | 1 | 2 |
| 4 | 0x1564235 | 0x156423e | 1 | 2 |
| 5 | 0x1564240 | 0x1564249 | 1 | 2 |
| 6 | 0x156424b | 0x156424e | 1 | 2 |
| 7 | 0x1564250 | 0x1564265 | 2 | 2 |
| 8 | 0x1564267 | 0x1564267 | 1 | 1 |
| 9 | 0x156426e | 0x1564270 | 6 | 2 |
| 10 | 0x1564274 | 0x1564276 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `iVar6` | local | 3 |
| `pcVar1` | local | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01564200["thunk_FUN_01564200"]
    FUN_00446050_caller["FUN_00446050"]
    FUN_00446050_caller --> thunk_FUN_01564200
    FUN_005df8f0_callee["FUN_005df8f0"]
    thunk_FUN_01564200 -->|"call"| FUN_005df8f0_callee
    FUN_00681740_callee["FUN_00681740"]
    thunk_FUN_01564200 -->|"call"| FUN_00681740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446050` | `—` | `0x446050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x1564237` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x156425e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4462e8` | FUN_00446050 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1564200` | FUN_01564200 | thunk_FUN_01564200 | — | UNCONDITIONAL_JUMP | No | Yes |
