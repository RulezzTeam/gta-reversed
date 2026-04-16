# Function: `FUN_00769015`

| Property | Value |
| -------- | ----- |
| **Address** | `0x769015` |
| **Signature** | `undefined FUN_00769015(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x769015\n0x769040"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x769015 | 0x769040 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x781a87, 8) |
| call_arg | callee: (unique, 0x1000002a, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00769015["FUN_00769015"]
    FUN_00769015_caller["FUN_00769015"]
    FUN_00769015_caller --> FUN_00769015
    FUN_00781a87_callee["FUN_00781a87"]
    FUN_00769015 -->|"call"| FUN_00781a87_callee
    None_callee[""]
    FUN_00769015 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00769015` | `—` | `0x769015` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00781a87` | `—` | `0x781a87` | `0x769017` | No | No |  |
| `(unique, 0x1000002a, 4)` | `—` | `(unique, 0x1000002a, 4)` | `0x76903a` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x769043` | thunk_FUN_00769015 | — | COMPUTED_JUMP | No | Yes |
| `0x76903a` | FUN_00769015 | — | COMPUTED_CALL | Yes | Yes |
| `0x8d74f4` | — | — | DATA | No | Yes |
