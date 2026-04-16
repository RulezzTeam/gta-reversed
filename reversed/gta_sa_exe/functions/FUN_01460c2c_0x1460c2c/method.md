# Function: `FUN_01460c2c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1460c2c` |
| **Signature** | `undefined FUN_01460c2c(void)` |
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
    BB0["Block 0\n0x1460c2c\n0x1460c3c"]
    BB1["Block 1\n0x1460c3e\n0x1460c61"]
    BB2["Block 2\n0x1460c63\n0x1460c6c"]
    BB3["Block 3\n0x1460c67\n0x1460c6c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1460c2c | 0x1460c3c | 0 | 2 |
| 1 | 0x1460c3e | 0x1460c61 | 1 | 2 |
| 2 | 0x1460c63 | 0x1460c6c | 1 | 0 |
| 3 | 0x1460c67 | 0x1460c6c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (const, 0xc3fad9c1, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01460c2c["FUN_01460c2c"]
    FUN_01460b1c_caller["FUN_01460b1c"]
    FUN_01460b1c_caller --> FUN_01460c2c
    _sprintf_callee["_sprintf"]
    FUN_01460c2c -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_01460c2c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01460b1c` | `—` | `0x1460b1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sprintf` | `—` | `0x1467f22` | `0x1460c4c` | No | No |  |
| `(const, 0xc3fad9c1, 4)` | `—` | `(const, 0xc3fad9c1, 4)` | `0x1460c58` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1460b90` | FUN_01460b1c | — | UNCONDITIONAL_CALL | Yes | Yes |
