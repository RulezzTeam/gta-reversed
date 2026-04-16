# Function: `FUN_0076ac4c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ac4c` |
| **Signature** | `undefined FUN_0076ac4c(void)` |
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
    BB0["Block 0\n0x76ac4c\n0x76ac82"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76ac4c | 0x76ac82 | 0 | 0 |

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
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x769043, 8) |
| call_arg | callee: (ram, 0x7681d2, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076ac4c["FUN_0076ac4c"]
    thunk_FUN_00769015_callee["thunk_FUN_00769015"]
    FUN_0076ac4c -->|"call"| thunk_FUN_00769015_callee
    thunk_FUN_007681c5_callee["thunk_FUN_007681c5"]
    FUN_0076ac4c -->|"call"| thunk_FUN_007681c5_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00769015` | `—` | `0x769043` | `0x76ac6d` | No | Yes | FUN_00769015 |
| `thunk_FUN_007681c5` | `—` | `0x7681d2` | `0x76ac79` | No | Yes | FUN_007681c5 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8d7650` | — | — | DATA | No | Yes |
