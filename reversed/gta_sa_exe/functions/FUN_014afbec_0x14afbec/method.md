# Function: `FUN_014afbec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14afbec` |
| **Signature** | `undefined FUN_014afbec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x14afbec\n0x14afbf3"]
    BB1["Block 1\n0x14afbf9\n0x14afc0a"]
    BB2["Block 2\n0x14afc10\n0x14afc40"]
    BB3["Block 3\n0x14afc0c\n0x14afc0e"]
    BB4["Block 4\n0x14afbf5\n0x14afbf7"]
    BB5["Block 5\n0x14afc45\n0x14afc46"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14afbec | 0x14afbf3 | 0 | 2 |
| 1 | 0x14afbf9 | 0x14afc0a | 1 | 2 |
| 2 | 0x14afc10 | 0x14afc40 | 1 | 1 |
| 3 | 0x14afc0c | 0x14afc0e | 1 | 1 |
| 4 | 0x14afbf5 | 0x14afbf7 | 1 | 1 |
| 5 | 0x14afc45 | 0x14afc46 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14afb2c, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14b025c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014afbec["FUN_014afbec"]
    FUN_014afe2c_caller["FUN_014afe2c"]
    FUN_014afe2c_caller --> FUN_014afbec
    FUN_014afb2c_callee["FUN_014afb2c"]
    FUN_014afbec -->|"call"| FUN_014afb2c_callee
    _memset_callee["_memset"]
    FUN_014afbec -->|"call"| _memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014afe2c` | `—` | `0x14afe2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014afb2c` | `—` | `0x14afb2c` | `0x14afc00` | No | No |  |
| `_memset` | `—` | `0x14b025c` | `0x14afc2e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14afe3d` | FUN_014afe2c | — | UNCONDITIONAL_CALL | Yes | Yes |
