# Function: `FUN_01243da0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1243da0` |
| **Signature** | `undefined FUN_01243da0(void)` |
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
    BB0["Block 0\n0x1243da0\n0x1243e04"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1243da0 | 0x1243e04 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puVar2` | local | 1 |
| `puVar3` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12454b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1244c20, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x12434a0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1243f40, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01243da0["FUN_01243da0"]
    FUN_01243460_caller["FUN_01243460"]
    FUN_01243460_caller --> FUN_01243da0
    FUN_012454b0_callee["FUN_012454b0"]
    FUN_01243da0 -->|"call"| FUN_012454b0_callee
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_01243da0 -->|"call"| FUN_012446f0_callee
    FUN_01244c20_callee["FUN_01244c20"]
    FUN_01243da0 -->|"call"| FUN_01244c20_callee
    FUN_012434a0_callee["FUN_012434a0"]
    FUN_01243da0 -->|"call"| FUN_012434a0_callee
    FUN_01243f40_callee["FUN_01243f40"]
    FUN_01243da0 -->|"call"| FUN_01243f40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01243460` | `—` | `0x1243460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012454b0` | `—` | `0x12454b0` | `0x1243daa` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x1243dbc` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0x1243dca` | No | No |  |
| `FUN_012434a0` | `—` | `0x12434a0` | `0x1243dda` | No | No |  |
| `FUN_01243f40` | `—` | `0x1243f40` | `0x1243dea` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1243484` | FUN_01243460 | — | UNCONDITIONAL_CALL | Yes | Yes |
