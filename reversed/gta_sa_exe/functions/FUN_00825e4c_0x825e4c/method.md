# Function: `FUN_00825e4c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825e4c` |
| **Signature** | `undefined FUN_00825e4c(void)` |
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
    BB0["Block 0\n0x825e4c\n0x825e53"]
    BB1["Block 1\n0x825e55\n0x825e80"]
    BB2["Block 2\n0x825e82\n0x825e82"]
    BB3["Block 3\n0x825e91\n0x825e96"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x825e4c | 0x825e53 | 0 | 2 |
| 1 | 0x825e55 | 0x825e80 | 1 | 2 |
| 2 | 0x825e82 | 0x825e82 | 1 | 0 |
| 3 | 0x825e91 | 0x825e96 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_FPUControlWord` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8322d0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x8312fe, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00825e4c["FUN_00825e4c"]
    FUN_00795267_caller["FUN_00795267"]
    FUN_00795267_caller --> FUN_00825e4c
    FUN_008322d0_callee["FUN_008322d0"]
    FUN_00825e4c -->|"call"| FUN_008322d0_callee
    __cintrindisp1_callee["__cintrindisp1"]
    FUN_00825e4c -->|"call"| __cintrindisp1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00795267` | `—` | `0x795267` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008322d0` | `—` | `0x8322d0` | `0x825e82` | No | No |  |
| `__cintrindisp1` | `—` | `0x8312fe` | `0x825e96` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79591f` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9c400` | — | FUN_00825e4c | — | READ | Yes | Yes |
