# Function: `FUN_014c3e0a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c3e0a` |
| **Signature** | `undefined FUN_014c3e0a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x14c3e0a\n0x14c3e11"]
    BB1["Block 1\n0x14c3e13\n0x14c3e1c"]
    BB2["Block 2\n0x14c3e22\n0x14c3e24"]
    BB3["Block 3\n0x14c3e1e\n0x14c3e21"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c3e0a | 0x14c3e11 | 0 | 2 |
| 1 | 0x14c3e13 | 0x14c3e1c | 1 | 2 |
| 2 | 0x14c3e22 | 0x14c3e24 | 2 | 0 |
| 3 | 0x14c3e1e | 0x14c3e21 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10009c44, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c3e0a["FUN_014c3e0a"]
    FUN_014c1e2c_caller["FUN_014c1e2c"]
    FUN_014c1e2c_caller --> FUN_014c3e0a
    __nh_malloc_caller["__nh_malloc"]
    __nh_malloc_caller --> FUN_014c3e0a
    None_callee[""]
    FUN_014c3e0a --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1e2c` | `—` | `0x14c1e2c` |
| `__nh_malloc` | `—` | `0x14c2064` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10009c44, 4)` | `—` | `(ram, 0x10009c44, 4)` | `0x14c3e17` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1f39` | FUN_014c1e2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c2083` | __nh_malloc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x10009c44` | — | FUN_014c3e0a | — | READ | Yes | Yes |
