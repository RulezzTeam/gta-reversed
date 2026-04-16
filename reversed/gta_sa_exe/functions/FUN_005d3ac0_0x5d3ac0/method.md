# Function: `FUN_005d3ac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d3ac0` |
| **Signature** | `undefined FUN_005d3ac0(void)` |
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
    BB0["Block 0\n0x5d3ac0\n0x5d3af2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d3ac0 | 0x5d3af2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uStack_2c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d24b0, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d3ac0["FUN_005d3ac0"]
    FUN_005d24b0_callee["FUN_005d24b0"]
    FUN_005d3ac0 -->|"call"| FUN_005d24b0_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3ac0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3ac0 -->|"call"| FUN_005d1270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d24b0` | `—` | `0x5d24b0` | `0x5d3ad0` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3adc` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3ae8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1552` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
