# Function: `FUN_00824e97`

| Property | Value |
| -------- | ----- |
| **Address** | `0x824e97` |
| **Signature** | `undefined FUN_00824e97(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x824e97\n0x824ea9"]
    BB1["Block 1\n0x824ed8\n0x824ee2"]
    BB2["Block 2\n0x824ee4\n0x824eeb"]
    BB3["Block 3\n0x824eed\n0x824ef1"]
    BB4["Block 4\n0x824f03\n0x824f13"]
    BB5["Block 5\n0x824f21\n0x824f30"]
    BB6["Block 6\n0x824f15\n0x824f20"]
    BB7["Block 7\n0x824ef3\n0x824f02"]
    BB8["Block 8\n0x824eab\n0x824ebb"]
    BB9["Block 9\n0x824ed1\n0x824ed7"]
    BB10["Block 10\n0x824ebd\n0x824ebe"]
    BB11["Block 11\n0x824ecd\n0x824ecf"]
    BB12["Block 12\n0x824ec0\n0x824ec1"]
    BB13["Block 13\n0x824ec8\n0x824ec8"]
    BB14["Block 14\n0x824eca\n0x824ecc"]
    BB15["Block 15\n0x824ec3\n0x824ec7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x824e97 | 0x824ea9 | 0 | 2 |
| 1 | 0x824ed8 | 0x824ee2 | 1 | 2 |
| 2 | 0x824ee4 | 0x824eeb | 1 | 2 |
| 3 | 0x824eed | 0x824ef1 | 1 | 2 |
| 4 | 0x824f03 | 0x824f13 | 2 | 2 |
| 5 | 0x824f21 | 0x824f30 | 1 | 0 |
| 6 | 0x824f15 | 0x824f20 | 1 | 0 |
| 7 | 0x824ef3 | 0x824f02 | 2 | 0 |
| 8 | 0x824eab | 0x824ebb | 1 | 2 |
| 9 | 0x824ed1 | 0x824ed7 | 1 | 0 |
| 10 | 0x824ebd | 0x824ebe | 1 | 2 |
| 11 | 0x824ecd | 0x824ecf | 1 | 1 |
| 12 | 0x824ec0 | 0x824ec1 | 1 | 2 |
| 13 | 0x824ec8 | 0x824ec8 | 1 | 1 |
| 14 | 0x824eca | 0x824ecc | 2 | 0 |
| 15 | 0x824ec3 | 0x824ec7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82df5e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00824e97["FUN_00824e97"]
    FUN_00795267_caller["FUN_00795267"]
    FUN_00795267_caller --> FUN_00824e97
    FUN_0082a8d7_caller["FUN_0082a8d7"]
    FUN_0082a8d7_caller --> FUN_00824e97
    __sptype_callee["__sptype"]
    FUN_00824e97 -->|"call"| __sptype_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00795267` | `—` | `0x795267` |
| `FUN_0082a8d7` | `—` | `0x82a8d7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__sptype` | `—` | `0x82df5e` | `0x824eb3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82a8e4` | FUN_0082a8d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795fbc` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
