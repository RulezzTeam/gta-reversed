# Function: `__cintrindisp1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8312fe` |
| **Signature** | `undefined __cintrindisp1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __cintrindisp1

Library: Visual Studio
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x8312fe\n0x831332"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8312fe | 0x831332 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x828cc0, 8) |
| call_arg | callee: (ram, 0x83138a, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __cintrindisp1["__cintrindisp1"]
    FUN_00825db8_caller["FUN_00825db8"]
    FUN_00825db8_caller --> __cintrindisp1
    FUN_00825e4c_caller["FUN_00825e4c"]
    FUN_00825e4c_caller --> __cintrindisp1
    __trandisp1_callee["__trandisp1"]
    __cintrindisp1 -->|"call"| __trandisp1_callee
    FUN_0083138a_callee["FUN_0083138a"]
    __cintrindisp1 -->|"call"| FUN_0083138a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00825db8` | `—` | `0x825db8` |
| `FUN_00825e4c` | `—` | `0x825e4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__trandisp1` | `—` | `0x828cc0` | `0x831318` | No | No |  |
| `FUN_0083138a` | `—` | `0x83138a` | `0x83132b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x825dbd` | FUN_00825db8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825e96` | FUN_00825e4c | — | UNCONDITIONAL_CALL | Yes | Yes |
