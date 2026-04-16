# Function: `thunk_FUN_01560f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x438450` |
| **Signature** | `undefined thunk_FUN_01560f40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01560f40` @ `0x1560f40` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x438450\n0x1560f48"]
    BB1["Block 1\n0x1560f4d\n0x1560f4d"]
    BB2["Block 2\n0x1560f4f\n0x1560f6b"]
    BB3["Block 3\n0x1560f4d\n0x1560f4d"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x438450 | 0x1560f48 | 0 | 1 |
| 1 | 0x1560f4d | 0x1560f4d | 2 | 2 |
| 2 | 0x1560f4f | 0x1560f6b | 1 | 0 |
| 3 | 0x1560f4d | 0x1560f4d | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x72a510, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01560f40["thunk_FUN_01560f40"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> thunk_FUN_01560f40
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> thunk_FUN_01560f40
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> thunk_FUN_01560f40
    FUN_0072a510_callee["FUN_0072a510"]
    thunk_FUN_01560f40 -->|"call"| FUN_0072a510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_005d17b0` | `—` | `0x5d17b0` |
| `FUN_005bf840` | `—` | `0x5bf840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072a510` | `—` | `0x72a510` | `0x1560f4f` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748ded` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748e39` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d17cd` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf9b4` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1560f40` | FUN_01560f40 | thunk_FUN_01560f40 | — | UNCONDITIONAL_JUMP | No | Yes |
