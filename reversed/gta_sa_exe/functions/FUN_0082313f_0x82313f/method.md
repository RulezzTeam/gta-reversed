# Function: `FUN_0082313f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82313f` |
| **Signature** | `undefined FUN_0082313f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x82313f\n0x82314c"]
    BB1["Block 1\n0x82314e\n0x823169"]
    BB2["Block 2\n0x823170\n0x823175"]
    BB3["Block 3\n0x823177\n0x823178"]
    BB4["Block 4\n0x82316b\n0x82316e"]
    BB5["Block 5\n0x823182\n0x82318a"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82313f | 0x82314c | 0 | 2 |
| 1 | 0x82314e | 0x823169 | 1 | 2 |
| 2 | 0x823170 | 0x823175 | 1 | 2 |
| 3 | 0x823177 | 0x823178 | 1 | 0 |
| 4 | 0x82316b | 0x82316e | 1 | 1 |
| 5 | 0x823182 | 0x82318a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x823d26, 8) |
| call_arg | callee: (ram, 0x82af0d, 8) |
| call_arg | callee: (ram, 0x82ae72, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082313f["FUN_0082313f"]
    _fclose_caller["_fclose"]
    _fclose_caller --> FUN_0082313f
    __flush_callee["__flush"]
    FUN_0082313f -->|"call"| __flush_callee
    FUN_0082af0d_callee["FUN_0082af0d"]
    FUN_0082313f -->|"call"| FUN_0082af0d_callee
    __close_callee["__close"]
    FUN_0082313f -->|"call"| __close_callee
    _free_callee["_free"]
    FUN_0082313f -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fclose` | `—` | `0x82318b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__flush` | `—` | `0x823d26` | `0x82314f` | No | No |  |
| `FUN_0082af0d` | `—` | `0x82af0d` | `0x823157` | No | No |  |
| `__close` | `—` | `0x82ae72` | `0x82315f` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x823178` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8231bd` | _fclose | — | UNCONDITIONAL_CALL | Yes | Yes |
