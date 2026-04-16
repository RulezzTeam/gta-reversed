# Function: `thunk_FUN_0156ec50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x455500` |
| **Signature** | `undefined thunk_FUN_0156ec50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156ec50` @ `0x156ec50` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x455500\n0x156ec57"]
    BB1["Block 1\n0x156ec5d\n0x156ec6d"]
    BB2["Block 2\n0x156ec76\n0x156ec8f"]
    BB3["Block 3\n0x156ec6f\n0x156ec75"]
    BB4["Block 4\n0x156ec59\n0x156ec5c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x455500 | 0x156ec57 | 0 | 2 |
| 1 | 0x156ec5d | 0x156ec6d | 1 | 2 |
| 2 | 0x156ec76 | 0x156ec8f | 1 | 0 |
| 3 | 0x156ec6f | 0x156ec75 | 1 | 0 |
| 4 | 0x156ec59 | 0x156ec5c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8229b6, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8229b6, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156ec50["thunk_FUN_0156ec50"]
    FUN_00456f20_caller["FUN_00456f20"]
    FUN_00456f20_caller --> thunk_FUN_0156ec50
    __stricmp_callee["__stricmp"]
    thunk_FUN_0156ec50 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    thunk_FUN_0156ec50 -->|"call"| __stricmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00456f20` | `—` | `0x456f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stricmp` | `—` | `0x8229b6` | `0x156ec63` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x156ec7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4572a1` | FUN_00456f20 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156ec50` | FUN_0156ec50 | thunk_FUN_0156ec50 | — | UNCONDITIONAL_JUMP | No | Yes |
