# Function: `FUN_00663500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x663500` |
| **Signature** | `undefined FUN_00663500(void)` |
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
    BB0["Block 0\n0x663500\n0x663534"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x663500 | 0x663534 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x667ca0, 8) |
| call_arg | callee: (ram, 0x5dec00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5dec00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00663500["FUN_00663500"]
    FUN_00667ca0_callee["FUN_00667ca0"]
    FUN_00663500 -->|"call"| FUN_00667ca0_callee
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_00663500 -->|"call"| FUN_005dec00_callee
    None_callee[""]
    FUN_00663500 --->|"indirect"| None_callee
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_00663500 -->|"call"| FUN_005dec00_callee
    None_callee[""]
    FUN_00663500 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00667ca0` | `—` | `0x667ca0` | `0x663509` | No | No |  |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x663512` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66351b` | Yes | No |  |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x663524` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66352d` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f97c` | — | — | DATA | No | Yes |
