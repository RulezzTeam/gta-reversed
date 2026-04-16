# Function: `FUN_006221d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6221d0` |
| **Signature** | `undefined FUN_006221d0(void)` |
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
    BB0["Block 0\n0x6221d0\n0x622226"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6221d0 | 0x622226 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 2 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_2` | local | 2 |
| `uStack_3` | local | 2 |
| `uStack_4` | local | 2 |
| `uStack_7` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x607a90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006221d0["FUN_006221d0"]
    FUN_00607a90_callee["FUN_00607a90"]
    FUN_006221d0 -->|"call"| FUN_00607a90_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00607a90` | `—` | `0x607a90` | `0x62221a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6293f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62949e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
