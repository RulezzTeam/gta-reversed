# Function: `FUN_01088ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1088ee0` |
| **Signature** | `undefined FUN_01088ee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1088ee0\n0x1088f21"]
    BB1["Block 1\n0x1088f2a\n0x1088f34"]
    BB2["Block 2\n0x1088f36\n0x1088f39"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1088ee0 | 0x1088f21 | 0 | 2 |
| 1 | 0x1088f2a | 0x1088f34 | 1 | 1 |
| 2 | 0x1088f36 | 0x1088f39 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iStack_8` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x155765a, 4) |
| call_arg | callee: (ram, 0x1557632, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01088ee0["FUN_01088ee0"]
    FUN_010887d0_caller["FUN_010887d0"]
    FUN_010887d0_caller --> FUN_01088ee0
    _sprintf_callee["_sprintf"]
    FUN_01088ee0 -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_01088ee0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01088ee0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010887d0` | `—` | `0x10887d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sprintf` | `—` | `0x115affb` | `0x1088ef9` | No | No |  |
| `(ram, 0x155765a, 4)` | `—` | `(ram, 0x155765a, 4)` | `0x1088f14` | Yes | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x1088f2e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x108893b` | FUN_010887d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
