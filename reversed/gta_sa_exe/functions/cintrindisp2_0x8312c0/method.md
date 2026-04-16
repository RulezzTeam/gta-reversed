# Function: `__cintrindisp2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8312c0` |
| **Signature** | `undefined __cintrindisp2(void)` |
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
 __cintrindisp2

Library: Visual Studio
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x8312c0\n0x8312ee"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8312c0 | 0x8312ee | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x828d27, 8) |
| call_arg | callee: (ram, 0x83138a, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __cintrindisp2["__cintrindisp2"]
    FUN_00825dda_caller["FUN_00825dda"]
    FUN_00825dda_caller --> __cintrindisp2
    __trandisp2_callee["__trandisp2"]
    __cintrindisp2 -->|"call"| __trandisp2_callee
    FUN_0083138a_callee["FUN_0083138a"]
    __cintrindisp2 -->|"call"| FUN_0083138a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00825dda` | `—` | `0x825dda` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__trandisp2` | `—` | `0x828d27` | `0x8312db` | No | No |  |
| `FUN_0083138a` | `—` | `0x83138a` | `0x8312e7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x825ddf` | FUN_00825dda | — | UNCONDITIONAL_CALL | Yes | Yes |
