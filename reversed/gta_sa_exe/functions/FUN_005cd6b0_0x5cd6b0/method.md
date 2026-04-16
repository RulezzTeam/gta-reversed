# Function: `FUN_005cd6b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cd6b0` |
| **Signature** | `undefined FUN_005cd6b0(void)` |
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
    BB0["Block 0\n0x5cd6b0\n0x5cd6ff"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cd6b0 | 0x5cd6ff | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `piStack_8` | local | 7 |
| `piStack_c` | local | 8 |
| `uStack_10` | local | 5 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5c6b90, 8) |
| call_arg | callee: (ram, 0x823cae, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x823a30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005cd6b0["FUN_005cd6b0"]
    None_callee[""]
    FUN_005cd6b0 --->|"indirect"| None_callee
    FUN_005c6b90_callee["FUN_005c6b90"]
    FUN_005cd6b0 -->|"call"| FUN_005c6b90_callee
    FUN_00823cae_callee["FUN_00823cae"]
    FUN_005cd6b0 -->|"call"| FUN_00823cae_callee
    None_callee[""]
    FUN_005cd6b0 --->|"indirect"| None_callee
    _fwprintf_callee["_fwprintf"]
    FUN_005cd6b0 -->|"call"| _fwprintf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cd6b8` | Yes | No |  |
| `FUN_005c6b90` | `—` | `0x5c6b90` | `0x5cd6bc` | No | No |  |
| `FUN_00823cae` | `—` | `0x823cae` | `0x5cd6c6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cd6e2` | Yes | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x5cd6f4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cd816` | FUN_005cd810 | — | DATA | No | Yes |
